// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vscalerv_core.h for the primary calling header

#include "Vscalerv_core__pch.h"
#include "Vscalerv_core___024root.h"

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__710(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__710\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011410_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2545) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359669___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[0U] 
                                                                 >> 3U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115816_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__711(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__711\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011644_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2522) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___358989___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[3U] 
                                                                 >> 0xeU) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115539_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__712(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__712\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011553_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2421) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359284___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[0U] 
                                                                 >> 0x13U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115539_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__713(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__713\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011396_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2387) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[3U] 
                                                            >> 0x14U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116063_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__714(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__714\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011059_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3170) 
                                                      & (~ 
                                                         ((~ 
                                                           (((~ (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___130044_)) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___130048_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___129991_)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___130064_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___374106___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__715(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__715\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013364_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net786) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___351886___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___110169_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___066094_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__716(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__716\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011551_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2419) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359288___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[0U] 
                                                                 >> 0x11U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115539_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__717(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__717\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011642_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2520) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___358997___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[3U] 
                                                                 >> 0xcU) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115539_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__718(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__718\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011543_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2410) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359307___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[0U] 
                                                                 >> 9U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115539_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__719(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__719\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011535_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2401) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359324___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[0U] 
                                                                 >> 1U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115539_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__720(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__720\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013764_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net16) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___001173_) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___108721_)) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___349899___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__721(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__721\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011545_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2412) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359303___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[0U] 
                                                                 >> 0xbU) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115539_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__722(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__722\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011636_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2514) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359015___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[3U] 
                                                                 >> 6U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115539_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__723(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__723\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011628_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2505) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359042___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[2U] 
                                                                 >> 0x1eU) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115539_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__724(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__724\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011537_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2404) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359320___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[0U] 
                                                                 >> 3U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115539_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__725(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__725\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011630_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2507) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359036___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & (vlSelfRef.dmem_rdata[3U] 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115539_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__726(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__726\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011622_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2498) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359063___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[2U] 
                                                                 >> 0x18U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115539_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__727(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__727\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011404_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2396) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[3U] 
                                                            >> 0x1cU) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116053_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__728(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__728\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014043_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net147) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__net3596)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__729(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__729\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001459_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2919) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
                                                           & ((IData)(vlSelfRef.scalerv_core__DOT___173237_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___173075_))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___247549___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__730(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__730\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001460_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2930) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
                                                           & ((IData)(vlSelfRef.scalerv_core__DOT___173237_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___173064_))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___247548___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__731(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__731\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001461_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2941) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
                                                           & ((IData)(vlSelfRef.scalerv_core__DOT___173237_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___173054_))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___247547___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__732(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__732\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001462_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2952) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
                                                           & ((IData)(vlSelfRef.scalerv_core__DOT___173237_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___173042_))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___247546___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__733(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__733\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001463_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2963) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
                                                           & ((IData)(vlSelfRef.scalerv_core__DOT___173237_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___173030_))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___247545___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__734(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__734\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001464_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2974) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
                                                           & ((IData)(vlSelfRef.scalerv_core__DOT___173237_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___173019_))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___247544___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__735(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__735\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001465_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2986) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
                                                           & ((IData)(vlSelfRef.scalerv_core__DOT___173237_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___173006_))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___247543___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__736(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__736\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001466_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2997) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
                                                           & ((IData)(vlSelfRef.scalerv_core__DOT___173237_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___172993_))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___247542___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__737(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__737\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001441_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3095) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
                                                           & ((IData)(vlSelfRef.scalerv_core__DOT___173237_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___173161_))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___247573___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__738(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__738\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001435_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2753) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
                                                           & ((IData)(vlSelfRef.scalerv_core__DOT___173237_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___173194_))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___247579___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__739(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__739\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001438_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3062) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
                                                           & ((IData)(vlSelfRef.scalerv_core__DOT___173237_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___173177_))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___247576___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__740(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__740\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001439_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3073) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
                                                           & ((IData)(vlSelfRef.scalerv_core__DOT___173237_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___173172_))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___247575___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__741(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__741\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001442_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3106) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
                                                           & ((IData)(vlSelfRef.scalerv_core__DOT___173237_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___173156_))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___247572___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__742(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__742\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011422_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2559) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359630___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[0U] 
                                                                 >> 0xfU) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115816_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__743(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__743\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011634_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2511) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359022___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[3U] 
                                                                 >> 4U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115539_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__744(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__744\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011626_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2503) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359048___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[2U] 
                                                                 >> 0x1cU) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115539_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__745(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__745\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011550_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2418) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359290___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[0U] 
                                                                 >> 0x10U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115539_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__746(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__746\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011414_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2550) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359657___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[0U] 
                                                                 >> 7U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115816_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__747(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__747\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011637_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2515) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359012___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[3U] 
                                                                 >> 7U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115539_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__748(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__748\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011645_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2523) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___358985___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[3U] 
                                                                 >> 0xfU) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115539_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__749(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__749\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011629_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2506) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359039___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[2U] 
                                                                 >> 0x1fU) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115539_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__750(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__750\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011653_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2532) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___358960___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[3U] 
                                                                 >> 0x17U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115539_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__751(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__751\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011555_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2423) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359280___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[0U] 
                                                                 >> 0x15U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115539_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__752(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__752\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011287_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2730) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[0U] 
                                                            >> 7U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116206_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__753(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__753\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011547_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2415) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359299___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[0U] 
                                                                 >> 0xdU) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115539_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__754(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__754\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011556_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2425) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359278___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[0U] 
                                                                 >> 0x16U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115539_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__755(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__755\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001104_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2541) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___249191___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[3U] 
                                                                 >> 0x1fU) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115539_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__756(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__756\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011542_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2409) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359309___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[0U] 
                                                                 >> 8U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115539_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__757(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__757\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011539_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2406) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359316___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[0U] 
                                                                 >> 5U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115539_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__758(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__758\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011534_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2400) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359326___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & (vlSelfRef.dmem_rdata[0U] 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115539_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__759(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__759\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011067_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3132) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___374076___DOT__int_fwire_0) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___115547_)) 
                                                             & (~ 
                                                                (((~ (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___374094___DOT__int_fwire_0)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___130015_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT___129967_))))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__760(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__760\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014044_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net146) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__net3595)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__761(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__761\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011548_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2416) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359296___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[0U] 
                                                                 >> 0xeU) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115539_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__762(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__762\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011540_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2407) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359313___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[0U] 
                                                                 >> 6U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115539_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__763(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__763\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011554_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2422) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359282___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[0U] 
                                                                 >> 0x14U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115539_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__764(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__764\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014038_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net129) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__net3578)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__765(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__765\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011546_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2414) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359301___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[0U] 
                                                                 >> 0xcU) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115539_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__766(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__766\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014045_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net145) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__net3594)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__767(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__767\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011538_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2405) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359318___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[0U] 
                                                                 >> 4U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115539_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__768(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__768\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011549_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2417) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359293___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[0U] 
                                                                 >> 0xfU) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115539_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__769(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__769\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011065_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3130) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___115547_) 
                                                            | ((IData)(vlSelfRef.scalerv_core__DOT___130048_) 
                                                               | (((IData)(vlSelfRef.scalerv_core__DOT___129974_) 
                                                                   & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_987)) 
                                                                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                                     & ((~ (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                                                        | (IData)(vlSelfRef.scalerv_core__DOT___374083___DOT__int_fwire_0))))))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___374086___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__770(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__770\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001715_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2953) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___115547_) 
                                                           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___171133_)) 
                                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                                                 & ((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT___170427_))))) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___171136_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__771(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__771\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001716_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2954) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___115547_) 
                                                           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___171122_)) 
                                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                                                 & ((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT___170422_))))) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___171125_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__772(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__772\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001717_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2955) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___115547_) 
                                                           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___171111_)) 
                                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                                                 & ((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT___170417_))))) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___171114_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__773(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__773\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001718_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2956) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___115547_) 
                                                           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___171099_)) 
                                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                                                 & ((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT___170412_))))) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___171102_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__774(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__774\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001719_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2957) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___115547_) 
                                                           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___171088_)) 
                                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                                                 & ((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT___170407_))))) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___171091_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__775(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__775\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001720_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2958) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___115547_) 
                                                           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___171076_)) 
                                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                                                 & ((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT___170402_))))) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___171079_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__776(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__776\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001721_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2959) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___115547_) 
                                                           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___171065_)) 
                                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                                                 & ((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT___170397_))))) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___171068_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__777(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__777\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001722_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2960) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___115547_) 
                                                           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085155_)) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___171051_)) 
                                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                                                 & ((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT___170390_))))) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___171055_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__778(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__778\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011056_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3140) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___085069_) 
                                                           & ((~ 
                                                               ((IData)(vlSelfRef.scalerv_core__DOT___000008_) 
                                                                & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_989))) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___130075_))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___374119___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__779(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__779\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012756_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1211) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___353119___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___110702_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___110831_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__780(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__780\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012725_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1243) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___353270___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___110702_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___110951_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__781(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__781\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001445_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2764) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___085069_) 
                                                           & ((IData)(vlSelfRef.scalerv_core__DOT___130075_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___173052_))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___247569___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__782(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__782\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001446_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2775) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___085069_) 
                                                           & ((IData)(vlSelfRef.scalerv_core__DOT___130075_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___173040_))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___247568___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__783(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__783\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001447_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2786) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___085069_) 
                                                           & ((IData)(vlSelfRef.scalerv_core__DOT___130075_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___173028_))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___247567___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__784(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__784\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001448_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2797) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___085069_) 
                                                           & ((IData)(vlSelfRef.scalerv_core__DOT___130075_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___173017_))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___247566___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__785(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__785\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001449_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2808) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___085069_) 
                                                           & ((IData)(vlSelfRef.scalerv_core__DOT___130075_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___173004_))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___247564___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__786(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__786\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001450_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2819) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___085069_) 
                                                           & ((IData)(vlSelfRef.scalerv_core__DOT___130075_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___172991_))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___247563___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__787(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__787\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001443_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3117) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___085069_) 
                                                           & ((IData)(vlSelfRef.scalerv_core__DOT___130075_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___173073_))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___247571___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__788(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__788\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001444_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3128) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___085069_) 
                                                           & ((IData)(vlSelfRef.scalerv_core__DOT___130075_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___173062_))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___247570___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__789(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__789\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001795_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3042) 
                                                      & (~ 
                                                         (((~ (IData)(vlSelfRef.scalerv_core__DOT___085069_)) 
                                                           & ((IData)(vlSelfRef.scalerv_core__DOT___170217_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___170327_))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___244272___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__790(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__790\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001796_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3043) 
                                                      & (~ 
                                                         (((~ (IData)(vlSelfRef.scalerv_core__DOT___085069_)) 
                                                           & ((IData)(vlSelfRef.scalerv_core__DOT___170217_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___170323_))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___244267___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__791(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__791\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001797_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3044) 
                                                      & (~ 
                                                         (((~ (IData)(vlSelfRef.scalerv_core__DOT___085069_)) 
                                                           & ((IData)(vlSelfRef.scalerv_core__DOT___170217_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___170319_))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___244262___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__792(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__792\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001798_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3045) 
                                                      & (~ 
                                                         (((~ (IData)(vlSelfRef.scalerv_core__DOT___085069_)) 
                                                           & ((IData)(vlSelfRef.scalerv_core__DOT___170217_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___170315_))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___244257___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__793(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__793\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001799_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3046) 
                                                      & (~ 
                                                         (((~ (IData)(vlSelfRef.scalerv_core__DOT___085069_)) 
                                                           & ((IData)(vlSelfRef.scalerv_core__DOT___170217_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___170311_))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___244252___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__794(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__794\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001800_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3047) 
                                                      & (~ 
                                                         (((~ (IData)(vlSelfRef.scalerv_core__DOT___085069_)) 
                                                           & ((IData)(vlSelfRef.scalerv_core__DOT___170217_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___170307_))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___244247___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__795(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__795\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001801_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3048) 
                                                      & (~ 
                                                         (((~ (IData)(vlSelfRef.scalerv_core__DOT___085069_)) 
                                                           & ((IData)(vlSelfRef.scalerv_core__DOT___170217_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___170303_))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___244242___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__796(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__796\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001802_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3049) 
                                                      & (~ 
                                                         (((~ (IData)(vlSelfRef.scalerv_core__DOT___085069_)) 
                                                           & ((IData)(vlSelfRef.scalerv_core__DOT___170217_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___170299_))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___244237___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__797(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__797\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001803_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3050) 
                                                      & (~ 
                                                         (((~ (IData)(vlSelfRef.scalerv_core__DOT___085069_)) 
                                                           & ((IData)(vlSelfRef.scalerv_core__DOT___170217_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___170232_))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___244169___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__798(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__798\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001804_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3051) 
                                                      & (~ 
                                                         (((~ (IData)(vlSelfRef.scalerv_core__DOT___085069_)) 
                                                           & ((IData)(vlSelfRef.scalerv_core__DOT___170217_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___170229_))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___244166___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__799(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__799\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001805_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3053) 
                                                      & (~ 
                                                         (((~ (IData)(vlSelfRef.scalerv_core__DOT___085069_)) 
                                                           & ((IData)(vlSelfRef.scalerv_core__DOT___170217_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___170227_))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___244162___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__800(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__800\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001806_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3054) 
                                                      & (~ 
                                                         (((~ (IData)(vlSelfRef.scalerv_core__DOT___085069_)) 
                                                           & ((IData)(vlSelfRef.scalerv_core__DOT___170217_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___170225_))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___244159___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__801(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__801\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001807_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3055) 
                                                      & (~ 
                                                         (((~ (IData)(vlSelfRef.scalerv_core__DOT___085069_)) 
                                                           & ((IData)(vlSelfRef.scalerv_core__DOT___170217_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___170222_))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___244155___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__802(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__802\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001808_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3056) 
                                                      & (~ 
                                                         (((~ (IData)(vlSelfRef.scalerv_core__DOT___085069_)) 
                                                           & ((IData)(vlSelfRef.scalerv_core__DOT___170217_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___170220_))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___244152___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__803(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__803\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001809_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3057) 
                                                      & (~ 
                                                         (((~ (IData)(vlSelfRef.scalerv_core__DOT___085069_)) 
                                                           & ((IData)(vlSelfRef.scalerv_core__DOT___170216_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___170217_))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___244148___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__804(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__804\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001045_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3058) 
                                                      & (~ 
                                                         (((~ (IData)(vlSelfRef.scalerv_core__DOT___085069_)) 
                                                           & ((IData)(vlSelfRef.scalerv_core__DOT___170217_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___170338_))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___253472___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__805(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__805\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014046_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net144) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__net3593)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__806(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__806\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011295_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2435) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[0U] 
                                                            >> 0xfU) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116196_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__807(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__807\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014050_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net139) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__net3588)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__808(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__808\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014047_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net143) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__net3592)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__809(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__809\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011303_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2524) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[0U] 
                                                            >> 0x17U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116186_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__810(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__810\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014048_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net142) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__net3591)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__811(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__811\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011064_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3175) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_988) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___000008_) 
                                                                & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_987)) 
                                                               | ((IData)(vlSelfRef.scalerv_core__DOT___374077___DOT__int_fwire_1) 
                                                                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___085069_)) 
                                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___085155_))))))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___374092___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__812(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__812\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011311_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2613) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[0U] 
                                                            >> 0x1fU) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116176_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__813(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__813\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011319_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2685) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[1U] 
                                                            >> 7U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116165_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__814(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__814\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014049_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net141) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__net3590)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__815(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__815\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014051_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net138) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__net3587)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__816(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__816\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011327_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2694) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[1U] 
                                                            >> 0xfU) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116153_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__817(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__817\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011335_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2703) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[1U] 
                                                            >> 0x17U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116143_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__818(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__818\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011343_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2712) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[1U] 
                                                            >> 0x1fU) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116133_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__819(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__819\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011541_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2408) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___359311___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.dmem_req) 
                                                             & ((vlSelfRef.dmem_rdata[0U] 
                                                                 >> 7U) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___115539_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__820(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__820\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014052_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net137) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__net3586)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__821(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__821\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011351_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2721) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[2U] 
                                                            >> 7U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116123_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__822(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__822\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011359_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2729) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[2U] 
                                                            >> 0xfU) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116112_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__823(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__823\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011367_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2738) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[2U] 
                                                            >> 0x17U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116101_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__824(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__824\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011375_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2747) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[2U] 
                                                            >> 0x1fU) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116091_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__825(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__825\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011383_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2373) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[3U] 
                                                            >> 7U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116081_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__826(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__826\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014067_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net140) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__net3589)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__827(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__827\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011391_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2382) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[3U] 
                                                            >> 0xfU) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116070_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__828(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__828\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011399_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2390) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[3U] 
                                                            >> 0x17U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116059_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__829(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__829\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001102_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2399) 
                                                      & (~ 
                                                         (((vlSelfRef.dmem_rdata[3U] 
                                                            >> 0x1fU) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT__net31635)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___174454_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__830(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__830\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011527_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2675) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[3U] 
                                                                 >> 0x18U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359350___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__831(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__831\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011528_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2676) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[3U] 
                                                                 >> 0x19U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359347___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__832(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__832\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011529_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2677) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[3U] 
                                                                 >> 0x1aU)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359345___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__833(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__833\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011530_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2678) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[3U] 
                                                                 >> 0x1bU)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359342___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__834(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__834\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011531_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2680) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[3U] 
                                                                 >> 0x1cU)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359340___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__835(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__835\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011532_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2681) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[3U] 
                                                                 >> 0x1dU)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359338___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__836(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__836\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011533_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2682) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[3U] 
                                                                 >> 0x1eU)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359336___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__837(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__837\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011491_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2636) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[2U] 
                                                                 >> 0x14U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359467___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__838(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__838\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011489_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2633) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[2U] 
                                                                 >> 0x12U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359471___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__839(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__839\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011493_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2638) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[2U] 
                                                                 >> 0x16U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359462___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__840(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__840\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011481_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2625) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[2U] 
                                                                 >> 0xaU)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359490___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__841(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__841\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011483_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2627) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[2U] 
                                                                 >> 0xcU)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359485___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__842(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__842\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011485_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2629) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[2U] 
                                                                 >> 0xeU)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359481___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__843(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__843\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011473_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2616) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[2U] 
                                                                 >> 2U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359508___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__844(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__844\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011475_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2618) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[2U] 
                                                                 >> 4U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359504___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__845(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__845\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011477_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2620) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[2U] 
                                                                 >> 6U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359499___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__846(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__846\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011467_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2609) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[1U] 
                                                                 >> 0x1cU)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359522___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__847(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__847\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011459_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2600) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[1U] 
                                                                 >> 0x14U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359540___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__848(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__848\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011487_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2631) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[2U] 
                                                                 >> 0x10U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359476___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__849(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__849\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011451_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2592) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[1U] 
                                                                 >> 0xcU)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359559___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__850(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__850\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011465_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2607) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[1U] 
                                                                 >> 0x1aU)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359527___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__851(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__851\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011479_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2622) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[2U] 
                                                                 >> 8U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359494___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__852(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__852\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011469_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2611) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[1U] 
                                                                 >> 0x1eU)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359517___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__853(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__853\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011443_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2582) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[1U] 
                                                                 >> 4U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359577___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__854(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__854\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011471_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2614) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                vlSelfRef.dmem_rdata[2U]) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359513___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__855(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__855\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011488_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2632) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[2U] 
                                                                 >> 0x11U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359473___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__856(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__856\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011463_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2605) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[1U] 
                                                                 >> 0x18U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359531___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__857(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__857\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011480_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2623) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[2U] 
                                                                 >> 9U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359492___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__858(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__858\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011435_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2573) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[0U] 
                                                                 >> 0x1cU)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359595___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__859(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__859\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011472_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2615) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[2U] 
                                                                 >> 1U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359510___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__860(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__860\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011455_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2596) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[1U] 
                                                                 >> 0x10U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359550___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__861(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__861\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011457_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2598) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[1U] 
                                                                 >> 0x12U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359545___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__862(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__862\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011447_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2586) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[1U] 
                                                                 >> 8U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359568___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__863(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__863\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011449_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2588) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[1U] 
                                                                 >> 0xaU)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359563___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__864(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__864\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011461_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2603) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[1U] 
                                                                 >> 0x16U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359536___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__865(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__865\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011439_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2577) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                vlSelfRef.dmem_rdata[1U]) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359586___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__866(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__866\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011441_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2580) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[1U] 
                                                                 >> 2U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359582___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__867(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__867\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011453_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2594) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[1U] 
                                                                 >> 0xeU)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359554___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__868(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__868\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011445_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2584) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[1U] 
                                                                 >> 6U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359573___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__869(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__869\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011431_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2569) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[0U] 
                                                                 >> 0x18U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359603___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__870(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__870\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011433_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2571) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[0U] 
                                                                 >> 0x1aU)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359599___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__871(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__871\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011584_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2455) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[1U] 
                                                                 >> 0x12U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359189___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__872(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__872\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011464_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2606) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[1U] 
                                                                 >> 0x19U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359529___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__873(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__873\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011576_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2447) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[1U] 
                                                                 >> 0xaU)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359215___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__874(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__874\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011568_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2438) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[1U] 
                                                                 >> 2U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359242___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__875(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__875\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011437_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2575) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[0U] 
                                                                 >> 0x1eU)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359590___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__876(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__876\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011560_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2429) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[0U] 
                                                                 >> 0x1aU)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359267___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__877(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__877\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011592_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2464) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[1U] 
                                                                 >> 0x1aU)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359162___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__878(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__878\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011656_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2536) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[3U] 
                                                                 >> 0x1aU)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___358949___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__879(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__879\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011615_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2490) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[2U] 
                                                                 >> 0x11U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359086___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__880(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__880\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011607_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2482) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[2U] 
                                                                 >> 9U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359113___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__881(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__881\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011456_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2597) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[1U] 
                                                                 >> 0x11U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359547___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__882(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__882\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011608_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2483) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[2U] 
                                                                 >> 0xaU)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359110___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__883(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__883\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011616_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2492) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[2U] 
                                                                 >> 0x12U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359083___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__884(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__884\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011600_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2473) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[2U] 
                                                                 >> 2U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359136___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__885(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__885\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011448_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2587) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[1U] 
                                                                 >> 9U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359565___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__886(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__886\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014053_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net136) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__net3585)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__887(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__887\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011440_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2578) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[1U] 
                                                                 >> 1U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359584___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__888(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__888\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011654_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2533) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[3U] 
                                                                 >> 0x18U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___358955___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__889(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__889\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011432_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2570) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[0U] 
                                                                 >> 0x19U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359601___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__890(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__890\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011492_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2637) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[2U] 
                                                                 >> 0x15U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359464___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__891(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__891\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011484_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2628) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[2U] 
                                                                 >> 0xdU)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359483___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__892(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__892\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011658_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2538) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[3U] 
                                                                 >> 0x1cU)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___358942___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__893(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__893\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011476_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2619) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[2U] 
                                                                 >> 5U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359501___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__894(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__894\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011494_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2639) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[2U] 
                                                                 >> 0x17U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359460___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__895(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__895\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011655_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2534) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[3U] 
                                                                 >> 0x19U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___358952___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__896(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__896\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011468_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2610) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[1U] 
                                                                 >> 0x1dU)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359519___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__897(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__897\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011460_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2601) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[1U] 
                                                                 >> 0x15U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359538___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__898(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__898\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011452_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2593) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[1U] 
                                                                 >> 0xdU)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359556___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__899(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__899\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011599_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2472) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[2U] 
                                                                 >> 1U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359139___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__900(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__900\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011660_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2540) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[3U] 
                                                                 >> 0x1eU)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___358936___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__901(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__901\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011444_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2583) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[1U] 
                                                                 >> 5U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359575___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__902(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__902\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011436_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2574) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[0U] 
                                                                 >> 0x1dU)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359592___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__903(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__903\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011617_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2493) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[2U] 
                                                                 >> 0x13U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359080___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__904(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__904\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011583_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2454) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[1U] 
                                                                 >> 0x11U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359192___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__905(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__905\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011575_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2445) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[1U] 
                                                                 >> 9U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359218___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__906(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__906\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011567_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2437) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[1U] 
                                                                 >> 1U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359245___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__907(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__907\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011490_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2634) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[2U] 
                                                                 >> 0x13U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359469___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__908(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__908\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011559_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2428) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[0U] 
                                                                 >> 0x19U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359270___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__909(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__909\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011591_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2463) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[1U] 
                                                                 >> 0x19U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359165___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__910(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__910\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011609_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2484) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[2U] 
                                                                 >> 0xbU)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359106___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__911(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__911\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011601_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2474) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[2U] 
                                                                 >> 3U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359132___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__912(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__912\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011593_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2465) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[1U] 
                                                                 >> 0x1bU)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359159___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__913(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__913\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011486_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2630) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[2U] 
                                                                 >> 0xfU)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359478___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__914(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__914\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011482_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2626) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[2U] 
                                                                 >> 0xbU)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359487___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__915(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__915\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011585_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2456) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[1U] 
                                                                 >> 0x13U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359185___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__916(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__916\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011478_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2621) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[2U] 
                                                                 >> 7U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359496___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__917(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__917\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011474_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2617) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[2U] 
                                                                 >> 3U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359506___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__918(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__918\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011577_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2448) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[1U] 
                                                                 >> 0xbU)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359212___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__919(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__919\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011569_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2439) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[1U] 
                                                                 >> 3U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359238___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__920(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__920\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011561_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2430) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[0U] 
                                                                 >> 0x1bU)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359263___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__921(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__921\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011466_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2608) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[1U] 
                                                                 >> 0x1bU)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359524___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__922(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__922\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011458_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2599) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[1U] 
                                                                 >> 0x13U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359542___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__923(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__923\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011619_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2495) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[2U] 
                                                                 >> 0x15U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359073___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__924(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__924\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011450_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2589) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[1U] 
                                                                 >> 0xbU)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359561___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__925(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__925\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011470_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2612) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[1U] 
                                                                 >> 0x1fU)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359515___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__926(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__926\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011442_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2581) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[1U] 
                                                                 >> 3U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359579___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__927(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__927\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011659_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2539) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[3U] 
                                                                 >> 0x1dU)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___358939___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__928(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__928\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011434_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2572) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[0U] 
                                                                 >> 0x1bU)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359597___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__929(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__929\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011657_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2537) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[3U] 
                                                                 >> 0x1bU)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___358945___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__930(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__930\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012724_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1232) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___353272___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___110702_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___110952_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__931(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__931\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011462_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2604) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[1U] 
                                                                 >> 0x17U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359533___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__932(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__932\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011611_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2486) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[2U] 
                                                                 >> 0xdU)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359099___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__933(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__933\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011620_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2496) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[2U] 
                                                                 >> 0x16U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359070___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__934(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__934\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011614_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2489) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[2U] 
                                                                 >> 0x10U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359090___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__935(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__935\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011606_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2481) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[2U] 
                                                                 >> 8U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359116___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__936(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__936\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014054_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net135) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__net3584)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__937(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__937\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011598_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2471) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                vlSelfRef.dmem_rdata[2U]) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359143___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__938(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__938\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011590_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2462) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[1U] 
                                                                 >> 0x18U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359169___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__939(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__939\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011582_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2453) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[1U] 
                                                                 >> 0x10U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359195___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__940(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__940\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011454_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2595) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[1U] 
                                                                 >> 0xfU)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359552___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__941(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__941\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011574_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2444) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[1U] 
                                                                 >> 8U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359222___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__942(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__942\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011566_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2436) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                vlSelfRef.dmem_rdata[1U]) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359248___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__943(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__943\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011558_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2427) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[0U] 
                                                                 >> 0x18U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359273___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__944(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__944\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011446_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2585) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[1U] 
                                                                 >> 7U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359570___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__945(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__945\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011603_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2476) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[2U] 
                                                                 >> 5U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359126___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__946(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__946\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011438_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2576) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[0U] 
                                                                 >> 0x1fU)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359588___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__947(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__947\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011612_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2487) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[2U] 
                                                                 >> 0xeU)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359096___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__948(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__948\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011430_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2567) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[0U] 
                                                                 >> 0x17U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115820_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359605___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__949(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__949\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011595_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2467) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[1U] 
                                                                 >> 0x1dU)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359152___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__950(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__950\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011587_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2459) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[1U] 
                                                                 >> 0x15U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359179___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__951(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__951\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011579_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2450) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[1U] 
                                                                 >> 0xdU)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359205___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__952(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__952\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011571_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2441) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[1U] 
                                                                 >> 5U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359231___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__953(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__953\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011563_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2432) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[0U] 
                                                                 >> 0x1dU)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359257___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__954(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__954\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011604_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2477) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[2U] 
                                                                 >> 6U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359123___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__955(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__955\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011618_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2494) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[2U] 
                                                                 >> 0x14U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359077___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__956(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__956\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011610_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2485) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[2U] 
                                                                 >> 0xcU)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359103___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__957(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__957\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011602_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2475) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[2U] 
                                                                 >> 4U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359129___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__958(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__958\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011594_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2466) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[1U] 
                                                                 >> 0x1cU)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359156___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__959(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__959\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011586_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2458) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[1U] 
                                                                 >> 0x14U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359182___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__960(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__960\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011621_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2497) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[2U] 
                                                                 >> 0x17U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359066___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__961(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__961\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011578_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2449) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[1U] 
                                                                 >> 0xcU)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359209___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__962(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__962\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011570_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2440) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[1U] 
                                                                 >> 4U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359235___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__963(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__963\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011596_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2469) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[1U] 
                                                                 >> 0x1eU)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359149___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__964(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__964\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011562_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2431) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[0U] 
                                                                 >> 0x1cU)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359260___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__965(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__965\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011061_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3172) 
                                                      & (~ 
                                                         ((~ 
                                                           (((~ (IData)(vlSelfRef.scalerv_core__DOT___085079_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___130031_)) 
                                                            | (((IData)(vlSelfRef.scalerv_core__DOT___130048_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___129986_)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___130064_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___374101___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__966(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__966\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014055_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net134) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__net3583)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__967(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__967\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011588_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2460) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[1U] 
                                                                 >> 0x16U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359176___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__968(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__968\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011580_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2451) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[1U] 
                                                                 >> 0xeU)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359202___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__969(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__969\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011572_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2442) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[1U] 
                                                                 >> 6U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359228___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__970(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__970\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011564_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2433) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[0U] 
                                                                 >> 0x1eU)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359254___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__971(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__971\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011613_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2488) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[2U] 
                                                                 >> 0xfU)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359093___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__972(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__972\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014056_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net133) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__net3582)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__973(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__973\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011565_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2434) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[0U] 
                                                                 >> 0x1fU)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359251___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__974(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__974\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011573_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2443) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[1U] 
                                                                 >> 7U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359225___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__975(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__975\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011581_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2452) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[1U] 
                                                                 >> 0xfU)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359198___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__976(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__976\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011605_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2478) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[2U] 
                                                                 >> 7U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359119___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__977(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__977\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011589_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2461) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[1U] 
                                                                 >> 0x17U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359172___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__978(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__978\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014057_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net132) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__net3581)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__979(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__979\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011597_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2470) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[1U] 
                                                                 >> 0x1fU)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359146___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__980(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__980\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011557_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2426) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___001017_) 
                                                            | ((~ 
                                                                (vlSelfRef.dmem_rdata[0U] 
                                                                 >> 0x17U)) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___115548_)))) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___359276___DOT__int_fwire_0))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__981(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__981\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011069_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3134) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___374061___DOT__int_fwire_0) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___115547_)) 
                                                             & (~ 
                                                                (((~ (IData)(vlSelfRef.scalerv_core__DOT___085079_)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___374064___DOT__int_fwire_0)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___130015_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT___130003_))))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__982(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__982\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014058_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net131) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__net3580)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__983(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__983\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014059_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net130) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__net3579)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__984(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__984\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014060_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net160) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__net3609)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__985(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__985\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014061_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net159) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__net3608)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__986(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__986\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014062_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net158) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__net3607)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__987(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__987\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___000002_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2359) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT__c_len__05b0__05d) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115547_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___116260_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__988(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__988\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014063_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net157) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__net3606)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__989(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__989\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014064_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net156) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__net3605)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__990(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__990\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014065_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net155) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__net3604)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__991(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__991\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014066_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net154) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__net3603)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__992(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__992\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___000668_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net151) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__net3600)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__993(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__993\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001505_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net3096) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___247484___DOT__int_fwire_1) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___173237_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___172912_)) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___085056_) 
                                                                & ((IData)(vlSelfRef.scalerv_core__DOT___085069_) 
                                                                   & ((IData)(vlSelfRef.scalerv_core__DOT___085079_) 
                                                                      & ((IData)(vlSelfRef.scalerv_core__DOT___170498_) 
                                                                         & (IData)(vlSelfRef.scalerv_core__DOT___173002_)))))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__994(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__994\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___000003_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2360) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___360029___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT__c_len__05b1__05d) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___115538_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__995(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__995\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012723_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1221) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___353274___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___110702_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___110953_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__996(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__996\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___000004_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2361) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___051575_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__997(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__997\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012710_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2293) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___353849___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014078_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___111514_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__998(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__998\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012701_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2315) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___353889___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014078_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___111545_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__999(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__999\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012709_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2292) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___353855___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014078_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___111519_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1000(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1000\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012714_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2298) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___353830___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014078_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___111499_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1001(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1001\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012694_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2306) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___353912___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014078_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___111561_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1002(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1002\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012698_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2312) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___353899___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014078_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___111552_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1003(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1003\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012702_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2285) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___353886___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014078_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___111543_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1004(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1004\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012696_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2310) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___353906___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014078_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___111557_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1005(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1005\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012712_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2296) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___353839___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014078_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___111506_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1006(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1006\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012692_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2284) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___353920___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014078_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___111567_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1007(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1007\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012697_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2311) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___353902___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014078_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___111554_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1008(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1008\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012705_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2288) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___353876___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014078_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___111536_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1009(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1009\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012717_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2301) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.scalerv_core__DOT___353815___DOT__int_fwire_1) 
                                                            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014078_)) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___111487_)))) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___111468_)) 
                                                             & (~ 
                                                                (((IData)(vlSelfRef.scalerv_core__DOT___111325_) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___111458_)) 
                                                                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___111325_)) 
                                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___111458_)))))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1010(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1010\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012703_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2286) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___353883___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014078_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___111541_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1011(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1011\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012693_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2295) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___353916___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014078_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___111564_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1012(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1012\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012706_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2289) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___353873___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014078_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___111534_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1013(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1013\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012713_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2297) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___353834___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014078_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___111502_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1014(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1014\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012704_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2287) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___353880___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014078_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___111539_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1015(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1015\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012700_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2314) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___353892___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014078_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___111547_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1016(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1016\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012695_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2309) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___353909___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014078_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___111559_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1017(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1017\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012711_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2294) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___353845___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014078_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___111511_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1018(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1018\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012699_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2313) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___353895___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014078_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___111549_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1019(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1019\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012707_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2290) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___353869___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014078_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___111531_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1020(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1020\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012715_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2299) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___353826___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014078_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___111496_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1021(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1021\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012722_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2307) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___353787___DOT__int_fwire_1) 
                                                          | ((~ 
                                                              (((~ (IData)(vlSelfRef.scalerv_core__DOT___111333_)) 
                                                                | (IData)(vlSelfRef.scalerv_core__DOT___111458_)) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___353785___DOT____VdfgRegularize_h7e4a0fdf_0_0))) 
                                                             & (~ 
                                                                (((~ (IData)(vlSelfRef.scalerv_core__DOT___001180_)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___013858_)) 
                                                                 | (IData)(vlSelfRef.scalerv_core__DOT___014078_)))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1022(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1022\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___000005_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2362) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___360024___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT__c_len__05b3__05d) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___115538_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1023(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1023\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___000006_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2363) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___360019___DOT__int_fwire_0) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___115547_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___116219_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1024(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1024\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___000007_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2364) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___249202___DOT__int_fwire_0) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___115547_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___129963_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1025(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1025\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012755_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1200) 
                                                      & (~ 
                                                         (((~ (IData)(vlSelfRef.scalerv_core__DOT___018572_)) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___110702_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___110832_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1026(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1026\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013713_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net39) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___350129___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___108860_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___108898_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1027(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1027\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011276_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2365) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___360058___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___115538_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___116282_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1028(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1028\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012754_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1189) 
                                                      & (~ 
                                                         (((~ (IData)(vlSelfRef.scalerv_core__DOT___000583_)) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___110702_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___110833_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1029(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1029\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___038066_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2355) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___051572_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1030(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1030\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___038067_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2356) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___061815_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1031(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1031\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011277_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2366) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___360049___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___115538_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___116274_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1032(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1032\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001161_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1188) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___061751_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1033(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1033\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014079_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2326) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___061904_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1034(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1034\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001160_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net48) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___248852___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___108860_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___174172_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1035(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1035\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013718_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net47) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___350092___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___108860_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___108866_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1036(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1036\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013717_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net46) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___350095___DOT__int_fwire_1) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___108860_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___108868_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1037(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1037\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001100_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2368) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___249203___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___115538_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___130064_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1038(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1038\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011120_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2340) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___373782___DOT__int_fwire_1) 
                                                          | ((((IData)(vlSelfRef.scalerv_core__DOT___085053_) 
                                                               & (((~ (IData)(vlSelfRef.scalerv_core__DOT___012746_)) 
                                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001154_)) 
                                                                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001154_)) 
                                                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___012777_))))) 
                                                              | (((~ 
                                                                   (((IData)(vlSelfRef.scalerv_core__DOT___373779___DOT____VdfgRegularize_h4a015510_0_3) 
                                                                     & (IData)(vlSelfRef.scalerv_core__DOT___129718_)) 
                                                                    | (((IData)(vlSelfRef.scalerv_core__DOT___373779___DOT____VdfgRegularize_h4a015510_0_3) 
                                                                        & (IData)(vlSelfRef.scalerv_core__DOT___084997_)) 
                                                                       | (((IData)(vlSelfRef.scalerv_core__DOT___373779___DOT____VdfgRegularize_h4a015510_0_2) 
                                                                           & (IData)(vlSelfRef.scalerv_core__DOT___129718_)) 
                                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___373779___DOT____VdfgRegularize_h4a015510_0_2) 
                                                                              & (IData)(vlSelfRef.scalerv_core__DOT___084997_)) 
                                                                             | (((IData)(vlSelfRef.scalerv_core__DOT___373736___DOT____VdfgRegularize_h4a015510_0_1) 
                                                                                & (IData)(vlSelfRef.scalerv_core__DOT___129718_)) 
                                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___373736___DOT__int_fwire_2) 
                                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___373779___DOT____VdfgRegularize_h4a015510_0_0) 
                                                                                & ((IData)(vlSelfRef.scalerv_core__DOT___129718_) 
                                                                                | (IData)(vlSelfRef.scalerv_core__DOT___084997_)))))))))) 
                                                                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___085061_)) 
                                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___106975_)))) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___085037_))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___001017_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1039(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1039\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011106_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2354) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___373913___DOT__int_fwire_1) 
                                                          | ((((IData)(vlSelfRef.scalerv_core__DOT___085053_) 
                                                               & (((~ (IData)(vlSelfRef.scalerv_core__DOT___012732_)) 
                                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001154_)) 
                                                                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001154_)) 
                                                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___012763_))))) 
                                                              | (((~ 
                                                                   (((IData)(vlSelfRef.scalerv_core__DOT___373910___DOT____VdfgRegularize_h4a015510_0_3) 
                                                                     & (IData)(vlSelfRef.scalerv_core__DOT___129664_)) 
                                                                    | (((IData)(vlSelfRef.scalerv_core__DOT___373910___DOT____VdfgRegularize_h4a015510_0_3) 
                                                                        & (IData)(vlSelfRef.scalerv_core__DOT___084997_)) 
                                                                       | (((IData)(vlSelfRef.scalerv_core__DOT___373910___DOT____VdfgRegularize_h4a015510_0_2) 
                                                                           & (IData)(vlSelfRef.scalerv_core__DOT___129664_)) 
                                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___373910___DOT____VdfgRegularize_h4a015510_0_2) 
                                                                              & (IData)(vlSelfRef.scalerv_core__DOT___084997_)) 
                                                                             | (((IData)(vlSelfRef.scalerv_core__DOT___373736___DOT____VdfgRegularize_h4a015510_0_1) 
                                                                                & (IData)(vlSelfRef.scalerv_core__DOT___129664_)) 
                                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___373736___DOT__int_fwire_2) 
                                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___373910___DOT____VdfgRegularize_h4a015510_0_0) 
                                                                                & ((IData)(vlSelfRef.scalerv_core__DOT___129664_) 
                                                                                | (IData)(vlSelfRef.scalerv_core__DOT___084997_)))))))))) 
                                                                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___085061_)) 
                                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___107109_)))) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___085037_))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___001017_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1040(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1040\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011104_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2352) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___373929___DOT__int_fwire_1) 
                                                          | ((((IData)(vlSelfRef.scalerv_core__DOT___085053_) 
                                                               & (((~ (IData)(vlSelfRef.scalerv_core__DOT___012730_)) 
                                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001154_)) 
                                                                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001154_)) 
                                                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___012761_))))) 
                                                              | (((~ 
                                                                   (((IData)(vlSelfRef.scalerv_core__DOT___373926___DOT____VdfgRegularize_h4a015510_0_3) 
                                                                     & (IData)(vlSelfRef.scalerv_core__DOT___129659_)) 
                                                                    | (((IData)(vlSelfRef.scalerv_core__DOT___373926___DOT____VdfgRegularize_h4a015510_0_3) 
                                                                        & (IData)(vlSelfRef.scalerv_core__DOT___084997_)) 
                                                                       | (((IData)(vlSelfRef.scalerv_core__DOT___373926___DOT____VdfgRegularize_h4a015510_0_2) 
                                                                           & (IData)(vlSelfRef.scalerv_core__DOT___129659_)) 
                                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___373926___DOT____VdfgRegularize_h4a015510_0_2) 
                                                                              & (IData)(vlSelfRef.scalerv_core__DOT___084997_)) 
                                                                             | (((IData)(vlSelfRef.scalerv_core__DOT___373736___DOT____VdfgRegularize_h4a015510_0_1) 
                                                                                & (IData)(vlSelfRef.scalerv_core__DOT___129659_)) 
                                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___373736___DOT__int_fwire_2) 
                                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___373926___DOT____VdfgRegularize_h4a015510_0_0) 
                                                                                & ((IData)(vlSelfRef.scalerv_core__DOT___129659_) 
                                                                                | (IData)(vlSelfRef.scalerv_core__DOT___084997_)))))))))) 
                                                                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___085061_)) 
                                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___107127_)))) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___085037_))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___001017_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1041(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1041\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011103_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2351) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___373937___DOT__int_fwire_1) 
                                                          | ((((IData)(vlSelfRef.scalerv_core__DOT___085053_) 
                                                               & (((~ (IData)(vlSelfRef.scalerv_core__DOT___012729_)) 
                                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001154_)) 
                                                                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001154_)) 
                                                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___012760_))))) 
                                                              | (((~ 
                                                                   (((IData)(vlSelfRef.scalerv_core__DOT___373934___DOT____VdfgRegularize_h4a015510_0_3) 
                                                                     & (IData)(vlSelfRef.scalerv_core__DOT___129660_)) 
                                                                    | (((IData)(vlSelfRef.scalerv_core__DOT___373934___DOT____VdfgRegularize_h4a015510_0_3) 
                                                                        & (IData)(vlSelfRef.scalerv_core__DOT___084997_)) 
                                                                       | (((IData)(vlSelfRef.scalerv_core__DOT___373934___DOT____VdfgRegularize_h4a015510_0_2) 
                                                                           & (IData)(vlSelfRef.scalerv_core__DOT___129660_)) 
                                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___373934___DOT____VdfgRegularize_h4a015510_0_2) 
                                                                              & (IData)(vlSelfRef.scalerv_core__DOT___084997_)) 
                                                                             | (((IData)(vlSelfRef.scalerv_core__DOT___373736___DOT____VdfgRegularize_h4a015510_0_1) 
                                                                                & (IData)(vlSelfRef.scalerv_core__DOT___129660_)) 
                                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___373736___DOT__int_fwire_2) 
                                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___373934___DOT____VdfgRegularize_h4a015510_0_0) 
                                                                                & ((IData)(vlSelfRef.scalerv_core__DOT___129660_) 
                                                                                | (IData)(vlSelfRef.scalerv_core__DOT___084997_)))))))))) 
                                                                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___085061_)) 
                                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___107136_)))) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___085037_))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___001017_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1042(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1042\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011102_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2350) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___373944___DOT__int_fwire_1) 
                                                          | ((((IData)(vlSelfRef.scalerv_core__DOT___085053_) 
                                                               & (((~ (IData)(vlSelfRef.scalerv_core__DOT___012728_)) 
                                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001154_)) 
                                                                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001154_)) 
                                                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___012759_))))) 
                                                              | (((~ 
                                                                   (((IData)(vlSelfRef.scalerv_core__DOT___373941___DOT____VdfgRegularize_h4a015510_0_3) 
                                                                     & (IData)(vlSelfRef.scalerv_core__DOT___129654_)) 
                                                                    | (((IData)(vlSelfRef.scalerv_core__DOT___373941___DOT____VdfgRegularize_h4a015510_0_3) 
                                                                        & (IData)(vlSelfRef.scalerv_core__DOT___084997_)) 
                                                                       | (((IData)(vlSelfRef.scalerv_core__DOT___373941___DOT____VdfgRegularize_h4a015510_0_2) 
                                                                           & (IData)(vlSelfRef.scalerv_core__DOT___129654_)) 
                                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___373941___DOT____VdfgRegularize_h4a015510_0_2) 
                                                                              & (IData)(vlSelfRef.scalerv_core__DOT___084997_)) 
                                                                             | (((IData)(vlSelfRef.scalerv_core__DOT___373736___DOT____VdfgRegularize_h4a015510_0_1) 
                                                                                & (IData)(vlSelfRef.scalerv_core__DOT___129654_)) 
                                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___373736___DOT__int_fwire_2) 
                                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___373941___DOT____VdfgRegularize_h4a015510_0_0) 
                                                                                & ((IData)(vlSelfRef.scalerv_core__DOT___129654_) 
                                                                                | (IData)(vlSelfRef.scalerv_core__DOT___084997_)))))))))) 
                                                                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___085061_)) 
                                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___107143_)))) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___085037_))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___001017_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1043(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1043\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011123_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2343) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___373753___DOT__int_fwire_1) 
                                                          | ((((IData)(vlSelfRef.scalerv_core__DOT___085053_) 
                                                               & (((~ (IData)(vlSelfRef.scalerv_core__DOT___012749_)) 
                                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001154_)) 
                                                                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001154_)) 
                                                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___012780_))))) 
                                                              | (((~ 
                                                                   (((IData)(vlSelfRef.scalerv_core__DOT___373749___DOT____VdfgRegularize_h4a015510_0_3) 
                                                                     & (IData)(vlSelfRef.scalerv_core__DOT___129712_)) 
                                                                    | (((IData)(vlSelfRef.scalerv_core__DOT___373749___DOT____VdfgRegularize_h4a015510_0_3) 
                                                                        & (IData)(vlSelfRef.scalerv_core__DOT___084997_)) 
                                                                       | (((IData)(vlSelfRef.scalerv_core__DOT___373749___DOT____VdfgRegularize_h4a015510_0_2) 
                                                                           & (IData)(vlSelfRef.scalerv_core__DOT___129712_)) 
                                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___373749___DOT____VdfgRegularize_h4a015510_0_2) 
                                                                              & (IData)(vlSelfRef.scalerv_core__DOT___084997_)) 
                                                                             | (((IData)(vlSelfRef.scalerv_core__DOT___373726___DOT____VdfgRegularize_h4a015510_0_1) 
                                                                                & (IData)(vlSelfRef.scalerv_core__DOT___129712_)) 
                                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___373726___DOT__int_fwire_2) 
                                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___373749___DOT____VdfgRegularize_h4a015510_0_0) 
                                                                                & ((IData)(vlSelfRef.scalerv_core__DOT___129712_) 
                                                                                | (IData)(vlSelfRef.scalerv_core__DOT___084997_)))))))))) 
                                                                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___085013_)) 
                                                                     & (~ 
                                                                        (((IData)(vlSelfRef.scalerv_core__DOT___129712_) 
                                                                          & (IData)(vlSelfRef.scalerv_core__DOT___129773_)) 
                                                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___129712_)) 
                                                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___129773_))))))) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___085037_))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___001017_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1044(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1044\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011119_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2339) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___373790___DOT__int_fwire_1) 
                                                          | ((((IData)(vlSelfRef.scalerv_core__DOT___085053_) 
                                                               & (((~ (IData)(vlSelfRef.scalerv_core__DOT___012745_)) 
                                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001154_)) 
                                                                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001154_)) 
                                                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___012776_))))) 
                                                              | (((~ 
                                                                   (((IData)(vlSelfRef.scalerv_core__DOT___373787___DOT____VdfgRegularize_h4a015510_0_3) 
                                                                     & (IData)(vlSelfRef.scalerv_core__DOT___129717_)) 
                                                                    | (((IData)(vlSelfRef.scalerv_core__DOT___373787___DOT____VdfgRegularize_h4a015510_0_3) 
                                                                        & (IData)(vlSelfRef.scalerv_core__DOT___084997_)) 
                                                                       | (((IData)(vlSelfRef.scalerv_core__DOT___373787___DOT____VdfgRegularize_h4a015510_0_2) 
                                                                           & (IData)(vlSelfRef.scalerv_core__DOT___129717_)) 
                                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___373787___DOT____VdfgRegularize_h4a015510_0_2) 
                                                                              & (IData)(vlSelfRef.scalerv_core__DOT___084997_)) 
                                                                             | (((IData)(vlSelfRef.scalerv_core__DOT___373726___DOT____VdfgRegularize_h4a015510_0_1) 
                                                                                & (IData)(vlSelfRef.scalerv_core__DOT___129717_)) 
                                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___373726___DOT__int_fwire_2) 
                                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___373787___DOT____VdfgRegularize_h4a015510_0_0) 
                                                                                & ((IData)(vlSelfRef.scalerv_core__DOT___129717_) 
                                                                                | (IData)(vlSelfRef.scalerv_core__DOT___084997_)))))))))) 
                                                                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___085013_)) 
                                                                     & (~ 
                                                                        (((IData)(vlSelfRef.scalerv_core__DOT___129696_) 
                                                                          & (IData)(vlSelfRef.scalerv_core__DOT___129717_)) 
                                                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___129696_)) 
                                                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___129717_))))))) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___085037_))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___001017_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1045(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1045\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011117_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2337) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___373807___DOT__int_fwire_1) 
                                                          | ((((IData)(vlSelfRef.scalerv_core__DOT___085053_) 
                                                               & (((~ (IData)(vlSelfRef.scalerv_core__DOT___012743_)) 
                                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001154_)) 
                                                                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001154_)) 
                                                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___012774_))))) 
                                                              | (((~ 
                                                                   (((IData)(vlSelfRef.scalerv_core__DOT___373804___DOT____VdfgRegularize_h4a015510_0_3) 
                                                                     & (IData)(vlSelfRef.scalerv_core__DOT___129692_)) 
                                                                    | (((IData)(vlSelfRef.scalerv_core__DOT___373804___DOT____VdfgRegularize_h4a015510_0_3) 
                                                                        & (IData)(vlSelfRef.scalerv_core__DOT___084997_)) 
                                                                       | (((IData)(vlSelfRef.scalerv_core__DOT___373726___DOT____VdfgRegularize_h4a015510_0_1) 
                                                                           & (IData)(vlSelfRef.scalerv_core__DOT___129692_)) 
                                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___373726___DOT__int_fwire_2) 
                                                                             | (((IData)(vlSelfRef.scalerv_core__DOT___373804___DOT____VdfgRegularize_h4a015510_0_1) 
                                                                                & (IData)(vlSelfRef.scalerv_core__DOT___129692_)) 
                                                                                | (((IData)(vlSelfRef.scalerv_core__DOT___373804___DOT____VdfgRegularize_h4a015510_0_1) 
                                                                                & (IData)(vlSelfRef.scalerv_core__DOT___084997_)) 
                                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___373804___DOT____VdfgRegularize_h4a015510_0_0) 
                                                                                & ((IData)(vlSelfRef.scalerv_core__DOT___129692_) 
                                                                                | (IData)(vlSelfRef.scalerv_core__DOT___084997_)))))))))) 
                                                                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___085013_)) 
                                                                     & (~ 
                                                                        (((IData)(vlSelfRef.scalerv_core__DOT___129691_) 
                                                                          & (IData)(vlSelfRef.scalerv_core__DOT___129692_)) 
                                                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___129691_)) 
                                                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___129692_))))))) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___085037_))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___001017_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1046(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1046\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011116_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2336) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___373817___DOT__int_fwire_1) 
                                                          | ((((IData)(vlSelfRef.scalerv_core__DOT___085053_) 
                                                               & (((~ (IData)(vlSelfRef.scalerv_core__DOT___012742_)) 
                                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001154_)) 
                                                                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001154_)) 
                                                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___012773_))))) 
                                                              | (((~ 
                                                                   (((IData)(vlSelfRef.scalerv_core__DOT___373814___DOT____VdfgRegularize_h4a015510_0_3) 
                                                                     & (IData)(vlSelfRef.scalerv_core__DOT___129678_)) 
                                                                    | (((IData)(vlSelfRef.scalerv_core__DOT___373814___DOT____VdfgRegularize_h4a015510_0_3) 
                                                                        & (IData)(vlSelfRef.scalerv_core__DOT___084997_)) 
                                                                       | (((IData)(vlSelfRef.scalerv_core__DOT___373726___DOT____VdfgRegularize_h4a015510_0_1) 
                                                                           & (IData)(vlSelfRef.scalerv_core__DOT___129678_)) 
                                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___373726___DOT__int_fwire_2) 
                                                                             | (((IData)(vlSelfRef.scalerv_core__DOT___373814___DOT____VdfgRegularize_h4a015510_0_1) 
                                                                                & (IData)(vlSelfRef.scalerv_core__DOT___129678_)) 
                                                                                | (((IData)(vlSelfRef.scalerv_core__DOT___373814___DOT____VdfgRegularize_h4a015510_0_1) 
                                                                                & (IData)(vlSelfRef.scalerv_core__DOT___084997_)) 
                                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___373814___DOT____VdfgRegularize_h4a015510_0_0) 
                                                                                & ((IData)(vlSelfRef.scalerv_core__DOT___129678_) 
                                                                                | (IData)(vlSelfRef.scalerv_core__DOT___084997_)))))))))) 
                                                                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___085013_)) 
                                                                     & (~ 
                                                                        (((IData)(vlSelfRef.scalerv_core__DOT___129678_) 
                                                                          & (IData)(vlSelfRef.scalerv_core__DOT___129832_)) 
                                                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___129678_)) 
                                                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___129832_))))))) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___085037_))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___001017_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1047(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1047\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011115_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2335) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___373826___DOT__int_fwire_1) 
                                                          | ((((IData)(vlSelfRef.scalerv_core__DOT___085053_) 
                                                               & (((~ (IData)(vlSelfRef.scalerv_core__DOT___012741_)) 
                                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001154_)) 
                                                                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001154_)) 
                                                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___012772_))))) 
                                                              | (((~ 
                                                                   (((IData)(vlSelfRef.scalerv_core__DOT___373823___DOT____VdfgRegularize_h4a015510_0_3) 
                                                                     & (IData)(vlSelfRef.scalerv_core__DOT___129679_)) 
                                                                    | (((IData)(vlSelfRef.scalerv_core__DOT___373823___DOT____VdfgRegularize_h4a015510_0_3) 
                                                                        & (IData)(vlSelfRef.scalerv_core__DOT___084997_)) 
                                                                       | (((IData)(vlSelfRef.scalerv_core__DOT___373823___DOT____VdfgRegularize_h4a015510_0_2) 
                                                                           & (IData)(vlSelfRef.scalerv_core__DOT___129679_)) 
                                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___373823___DOT____VdfgRegularize_h4a015510_0_2) 
                                                                              & (IData)(vlSelfRef.scalerv_core__DOT___084997_)) 
                                                                             | (((IData)(vlSelfRef.scalerv_core__DOT___373726___DOT____VdfgRegularize_h4a015510_0_1) 
                                                                                & (IData)(vlSelfRef.scalerv_core__DOT___129679_)) 
                                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___373726___DOT__int_fwire_2) 
                                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___373823___DOT____VdfgRegularize_h4a015510_0_0) 
                                                                                & ((IData)(vlSelfRef.scalerv_core__DOT___129679_) 
                                                                                | (IData)(vlSelfRef.scalerv_core__DOT___084997_)))))))))) 
                                                                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___085013_)) 
                                                                     & (~ 
                                                                        (((IData)(vlSelfRef.scalerv_core__DOT___129679_) 
                                                                          & (IData)(vlSelfRef.scalerv_core__DOT___129840_)) 
                                                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___129679_)) 
                                                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___129840_))))))) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___085037_))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___001017_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1048(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1048\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011114_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2334) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___373837___DOT__int_fwire_1) 
                                                          | ((((IData)(vlSelfRef.scalerv_core__DOT___085053_) 
                                                               & (((~ (IData)(vlSelfRef.scalerv_core__DOT___012740_)) 
                                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001154_)) 
                                                                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001154_)) 
                                                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___012771_))))) 
                                                              | (((~ 
                                                                   (((IData)(vlSelfRef.scalerv_core__DOT___373834___DOT____VdfgRegularize_h4a015510_0_3) 
                                                                     & (IData)(vlSelfRef.scalerv_core__DOT___129680_)) 
                                                                    | (((IData)(vlSelfRef.scalerv_core__DOT___373834___DOT____VdfgRegularize_h4a015510_0_3) 
                                                                        & (IData)(vlSelfRef.scalerv_core__DOT___084997_)) 
                                                                       | (((IData)(vlSelfRef.scalerv_core__DOT___373834___DOT____VdfgRegularize_h4a015510_0_2) 
                                                                           & (IData)(vlSelfRef.scalerv_core__DOT___129680_)) 
                                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___373834___DOT____VdfgRegularize_h4a015510_0_2) 
                                                                              & (IData)(vlSelfRef.scalerv_core__DOT___084997_)) 
                                                                             | (((IData)(vlSelfRef.scalerv_core__DOT___373726___DOT____VdfgRegularize_h4a015510_0_1) 
                                                                                & (IData)(vlSelfRef.scalerv_core__DOT___129680_)) 
                                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___373726___DOT__int_fwire_2) 
                                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___373834___DOT____VdfgRegularize_h4a015510_0_0) 
                                                                                & ((IData)(vlSelfRef.scalerv_core__DOT___129680_) 
                                                                                | (IData)(vlSelfRef.scalerv_core__DOT___084997_)))))))))) 
                                                                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___085013_)) 
                                                                     & (~ 
                                                                        (((IData)(vlSelfRef.scalerv_core__DOT___129680_) 
                                                                          & (IData)(vlSelfRef.scalerv_core__DOT___129849_)) 
                                                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___129680_)) 
                                                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___129849_))))))) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___085037_))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___001017_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1049(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1049\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011113_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2333) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___373847___DOT__int_fwire_1) 
                                                          | ((((IData)(vlSelfRef.scalerv_core__DOT___085053_) 
                                                               & (((~ (IData)(vlSelfRef.scalerv_core__DOT___012739_)) 
                                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001154_)) 
                                                                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001154_)) 
                                                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___012770_))))) 
                                                              | (((~ 
                                                                   (((IData)(vlSelfRef.scalerv_core__DOT___373843___DOT____VdfgRegularize_h4a015510_0_3) 
                                                                     & (IData)(vlSelfRef.scalerv_core__DOT___129681_)) 
                                                                    | (((IData)(vlSelfRef.scalerv_core__DOT___373843___DOT____VdfgRegularize_h4a015510_0_3) 
                                                                        & (IData)(vlSelfRef.scalerv_core__DOT___084997_)) 
                                                                       | (((IData)(vlSelfRef.scalerv_core__DOT___373726___DOT____VdfgRegularize_h4a015510_0_1) 
                                                                           & (IData)(vlSelfRef.scalerv_core__DOT___129681_)) 
                                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___373726___DOT__int_fwire_2) 
                                                                             | (((IData)(vlSelfRef.scalerv_core__DOT___373843___DOT____VdfgRegularize_h4a015510_0_1) 
                                                                                & (IData)(vlSelfRef.scalerv_core__DOT___129681_)) 
                                                                                | (((IData)(vlSelfRef.scalerv_core__DOT___373843___DOT____VdfgRegularize_h4a015510_0_1) 
                                                                                & (IData)(vlSelfRef.scalerv_core__DOT___084997_)) 
                                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___373843___DOT____VdfgRegularize_h4a015510_0_0) 
                                                                                & ((IData)(vlSelfRef.scalerv_core__DOT___129681_) 
                                                                                | (IData)(vlSelfRef.scalerv_core__DOT___084997_)))))))))) 
                                                                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___085013_)) 
                                                                     & (~ 
                                                                        (((IData)(vlSelfRef.scalerv_core__DOT___129681_) 
                                                                          & (IData)(vlSelfRef.scalerv_core__DOT___129858_)) 
                                                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___129681_)) 
                                                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___129858_))))))) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___085037_))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___001017_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1050(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1050\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011112_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2332) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___373857___DOT__int_fwire_1) 
                                                          | ((((IData)(vlSelfRef.scalerv_core__DOT___085053_) 
                                                               & (((~ (IData)(vlSelfRef.scalerv_core__DOT___012738_)) 
                                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001154_)) 
                                                                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001154_)) 
                                                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___012769_))))) 
                                                              | (((~ 
                                                                   (((IData)(vlSelfRef.scalerv_core__DOT___373854___DOT____VdfgRegularize_h4a015510_0_3) 
                                                                     & (IData)(vlSelfRef.scalerv_core__DOT___129682_)) 
                                                                    | (((IData)(vlSelfRef.scalerv_core__DOT___373854___DOT____VdfgRegularize_h4a015510_0_3) 
                                                                        & (IData)(vlSelfRef.scalerv_core__DOT___084997_)) 
                                                                       | (((IData)(vlSelfRef.scalerv_core__DOT___373854___DOT____VdfgRegularize_h4a015510_0_2) 
                                                                           & (IData)(vlSelfRef.scalerv_core__DOT___129682_)) 
                                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___373854___DOT____VdfgRegularize_h4a015510_0_2) 
                                                                              & (IData)(vlSelfRef.scalerv_core__DOT___084997_)) 
                                                                             | (((IData)(vlSelfRef.scalerv_core__DOT___373726___DOT____VdfgRegularize_h4a015510_0_1) 
                                                                                & (IData)(vlSelfRef.scalerv_core__DOT___129682_)) 
                                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___373726___DOT__int_fwire_2) 
                                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___373854___DOT____VdfgRegularize_h4a015510_0_0) 
                                                                                & ((IData)(vlSelfRef.scalerv_core__DOT___129682_) 
                                                                                | (IData)(vlSelfRef.scalerv_core__DOT___084997_)))))))))) 
                                                                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___085013_)) 
                                                                     & (~ 
                                                                        (((IData)(vlSelfRef.scalerv_core__DOT___129682_) 
                                                                          & (IData)(vlSelfRef.scalerv_core__DOT___129868_)) 
                                                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___129682_)) 
                                                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___129868_))))))) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___085037_))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___001017_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1051(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1051\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011111_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2331) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___373867___DOT__int_fwire_1) 
                                                          | ((((IData)(vlSelfRef.scalerv_core__DOT___085053_) 
                                                               & (((~ (IData)(vlSelfRef.scalerv_core__DOT___012737_)) 
                                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001154_)) 
                                                                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001154_)) 
                                                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___012768_))))) 
                                                              | (((~ 
                                                                   (((IData)(vlSelfRef.scalerv_core__DOT___373863___DOT____VdfgRegularize_h4a015510_0_3) 
                                                                     & (IData)(vlSelfRef.scalerv_core__DOT___129683_)) 
                                                                    | (((IData)(vlSelfRef.scalerv_core__DOT___373863___DOT____VdfgRegularize_h4a015510_0_3) 
                                                                        & (IData)(vlSelfRef.scalerv_core__DOT___084997_)) 
                                                                       | (((IData)(vlSelfRef.scalerv_core__DOT___373863___DOT____VdfgRegularize_h4a015510_0_2) 
                                                                           & (IData)(vlSelfRef.scalerv_core__DOT___129683_)) 
                                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___373863___DOT____VdfgRegularize_h4a015510_0_2) 
                                                                              & (IData)(vlSelfRef.scalerv_core__DOT___084997_)) 
                                                                             | (((IData)(vlSelfRef.scalerv_core__DOT___373726___DOT____VdfgRegularize_h4a015510_0_1) 
                                                                                & (IData)(vlSelfRef.scalerv_core__DOT___129683_)) 
                                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___373726___DOT__int_fwire_2) 
                                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___373863___DOT____VdfgRegularize_h4a015510_0_0) 
                                                                                & ((IData)(vlSelfRef.scalerv_core__DOT___129683_) 
                                                                                | (IData)(vlSelfRef.scalerv_core__DOT___084997_)))))))))) 
                                                                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___085013_)) 
                                                                     & (~ 
                                                                        (((IData)(vlSelfRef.scalerv_core__DOT___129683_) 
                                                                          & (IData)(vlSelfRef.scalerv_core__DOT___129876_)) 
                                                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___129683_)) 
                                                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___129876_))))))) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___085037_))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___001017_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1052(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1052\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011110_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2330) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___373876___DOT__int_fwire_1) 
                                                          | ((((IData)(vlSelfRef.scalerv_core__DOT___085053_) 
                                                               & (((~ (IData)(vlSelfRef.scalerv_core__DOT___012736_)) 
                                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001154_)) 
                                                                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001154_)) 
                                                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___012767_))))) 
                                                              | (((~ 
                                                                   (((IData)(vlSelfRef.scalerv_core__DOT___373873___DOT____VdfgRegularize_h4a015510_0_3) 
                                                                     & (IData)(vlSelfRef.scalerv_core__DOT___129684_)) 
                                                                    | (((IData)(vlSelfRef.scalerv_core__DOT___373873___DOT____VdfgRegularize_h4a015510_0_3) 
                                                                        & (IData)(vlSelfRef.scalerv_core__DOT___084997_)) 
                                                                       | (((IData)(vlSelfRef.scalerv_core__DOT___373873___DOT____VdfgRegularize_h4a015510_0_2) 
                                                                           & (IData)(vlSelfRef.scalerv_core__DOT___129684_)) 
                                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___373873___DOT____VdfgRegularize_h4a015510_0_2) 
                                                                              & (IData)(vlSelfRef.scalerv_core__DOT___084997_)) 
                                                                             | (((IData)(vlSelfRef.scalerv_core__DOT___373726___DOT____VdfgRegularize_h4a015510_0_1) 
                                                                                & (IData)(vlSelfRef.scalerv_core__DOT___129684_)) 
                                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___373726___DOT__int_fwire_2) 
                                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___373873___DOT____VdfgRegularize_h4a015510_0_0) 
                                                                                & ((IData)(vlSelfRef.scalerv_core__DOT___129684_) 
                                                                                | (IData)(vlSelfRef.scalerv_core__DOT___084997_)))))))))) 
                                                                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___085013_)) 
                                                                     & (~ 
                                                                        (((IData)(vlSelfRef.scalerv_core__DOT___129684_) 
                                                                          & (IData)(vlSelfRef.scalerv_core__DOT___129885_)) 
                                                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___129684_)) 
                                                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___129885_))))))) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___085037_))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___001017_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1053(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1053\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011109_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2329) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___373885___DOT__int_fwire_1) 
                                                          | ((((IData)(vlSelfRef.scalerv_core__DOT___085053_) 
                                                               & (((~ (IData)(vlSelfRef.scalerv_core__DOT___012735_)) 
                                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001154_)) 
                                                                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001154_)) 
                                                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___012766_))))) 
                                                              | (((~ 
                                                                   (((IData)(vlSelfRef.scalerv_core__DOT___373882___DOT____VdfgRegularize_h4a015510_0_3) 
                                                                     & (IData)(vlSelfRef.scalerv_core__DOT___129685_)) 
                                                                    | (((IData)(vlSelfRef.scalerv_core__DOT___373882___DOT____VdfgRegularize_h4a015510_0_3) 
                                                                        & (IData)(vlSelfRef.scalerv_core__DOT___084997_)) 
                                                                       | (((IData)(vlSelfRef.scalerv_core__DOT___373882___DOT____VdfgRegularize_h4a015510_0_2) 
                                                                           & (IData)(vlSelfRef.scalerv_core__DOT___129685_)) 
                                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___373882___DOT____VdfgRegularize_h4a015510_0_2) 
                                                                              & (IData)(vlSelfRef.scalerv_core__DOT___084997_)) 
                                                                             | (((IData)(vlSelfRef.scalerv_core__DOT___373726___DOT____VdfgRegularize_h4a015510_0_1) 
                                                                                & (IData)(vlSelfRef.scalerv_core__DOT___129685_)) 
                                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___373726___DOT__int_fwire_2) 
                                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___373882___DOT____VdfgRegularize_h4a015510_0_0) 
                                                                                & ((IData)(vlSelfRef.scalerv_core__DOT___129685_) 
                                                                                | (IData)(vlSelfRef.scalerv_core__DOT___084997_)))))))))) 
                                                                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___085013_)) 
                                                                     & (~ 
                                                                        (((IData)(vlSelfRef.scalerv_core__DOT___129685_) 
                                                                          & (IData)(vlSelfRef.scalerv_core__DOT___129893_)) 
                                                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___129685_)) 
                                                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___129893_))))))) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___085037_))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___001017_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1054(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1054\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001172_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net49) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.error) 
                                                          | (~ 
                                                             (((~ (IData)(vlSelfRef.scalerv_core__DOT___085005_)) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___085012_)) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___174153_))))))));
    vlSelfRef.error = (1U & (~ (IData)(vlSelfRef.scalerv_core__DOT___001172_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1055(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1055\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011278_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2367) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___360042___DOT__int_fwire_1) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___115538_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___116268_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1056(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1056\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001051_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net38) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___061867_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1057(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1057\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014070_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2283) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___014078_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1058(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1058\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013714_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net40) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___065488_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___108860_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___108895_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1059(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1059\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013715_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net44) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___084954_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___108860_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___108889_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1060(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1060\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013716_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net45) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___084801_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___108860_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___108885_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1061(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1061\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013736_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net116) 
                                                      & (~ 
                                                         (((vlSelfRef.imem_rdata 
                                                            >> 7U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___108782_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___108813_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1062(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1062\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013737_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net117) 
                                                      & (~ 
                                                         (((vlSelfRef.imem_rdata 
                                                            >> 8U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___108782_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___108812_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1063(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1063\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012529_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1421) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050321_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1064(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1064\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012405_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1563) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050445_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1065(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1065\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012281_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1705) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050569_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1066(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1066\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012157_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1847) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050693_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1067(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1067\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011754_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1893) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___051096_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1068(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1068\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012033_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1989) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050817_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1069(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1069\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011971_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2061) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050879_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1070(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1070\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011847_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2202) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___051003_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1071(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1071\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012653_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2248) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050197_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1072(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1072\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011785_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2273) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___051065_)))));
    vlSelfRef.scalerv_core__DOT___051065_ = (1U & (~ (IData)(vlSelfRef.scalerv_core__DOT___011785_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1073(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1073\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012560_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1385) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050290_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1074(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1074\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012436_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1528) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050414_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1075(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1075\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012312_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1669) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050538_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1076(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1076\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012188_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1811) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050662_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1077(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1077\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012064_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1954) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050786_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1078(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1078\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012002_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2024) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050848_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1079(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1079\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011878_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2166) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050972_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1080(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1080\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011723_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1259) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___051127_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1081(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1081\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012591_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1350) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050259_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1082(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1082\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012467_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1491) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050383_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1083(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1083\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011692_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1538) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___051158_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1084(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1084\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012343_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1634) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050507_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1085(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1085\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012219_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1776) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050631_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1086(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1086\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012095_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1918) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050755_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1087(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1087\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011909_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2131) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050941_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1088(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1088\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012622_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1314) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050228_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1089(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1089\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012498_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1456) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050352_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1090(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1090\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012374_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1598) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050476_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1091(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1091\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012250_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1741) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050600_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1092(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1092\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012126_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1883) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050724_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1093(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1093\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011940_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2096) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050910_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1094(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1094\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011816_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2238) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___051034_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1095(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1095\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011101_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2349) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___373954___DOT__int_fwire_1) 
                                                          | ((((IData)(vlSelfRef.scalerv_core__DOT___085053_) 
                                                               & (((~ (IData)(vlSelfRef.scalerv_core__DOT___012727_)) 
                                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001154_)) 
                                                                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001154_)) 
                                                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___012758_))))) 
                                                              | ((((IData)(vlSelfRef.scalerv_core__DOT___085043_) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT___107148_)) 
                                                                  | (((~ (IData)(vlSelfRef.scalerv_core__DOT___129655_)) 
                                                                      & (((IData)(vlSelfRef.scalerv_core__DOT___085039_) 
                                                                          & (IData)(vlSelfRef.scalerv_core__DOT___129651_)) 
                                                                         | (IData)(vlSelfRef.scalerv_core__DOT___085041_))) 
                                                                     | (((IData)(vlSelfRef.scalerv_core__DOT___085039_) 
                                                                         & ((~ (IData)(vlSelfRef.scalerv_core__DOT___129651_)) 
                                                                            & (IData)(vlSelfRef.scalerv_core__DOT___129655_))) 
                                                                        | ((~ (IData)(vlSelfRef.scalerv_core__DOT___085006_)) 
                                                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___084170_)))))) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___085037_))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___001017_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1096(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1096\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011121_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2341) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___373772___DOT__int_fwire_1) 
                                                          | ((((IData)(vlSelfRef.scalerv_core__DOT___085037_) 
                                                               & (((IData)(vlSelfRef.scalerv_core__DOT___085039_) 
                                                                   & (((IData)(vlSelfRef.scalerv_core__DOT___129789_) 
                                                                       & (IData)(vlSelfRef.scalerv_core__DOT___129790_)) 
                                                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___129789_)) 
                                                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___129790_))))) 
                                                                  | (((~ (IData)(vlSelfRef.scalerv_core__DOT___070430_)) 
                                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___085006_))) 
                                                                     | (((~ (IData)(vlSelfRef.scalerv_core__DOT___106960_)) 
                                                                         & (IData)(vlSelfRef.scalerv_core__DOT___085043_)) 
                                                                        | ((IData)(vlSelfRef.scalerv_core__DOT___129789_) 
                                                                           & (IData)(vlSelfRef.scalerv_core__DOT___085041_)))))) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001154_)) 
                                                                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___012778_))) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___373770___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___001017_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1097(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1097\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011118_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2338) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___373800___DOT__int_fwire_0) 
                                                          | (((((((~ (IData)(vlSelfRef.scalerv_core__DOT___193366_)) 
                                                                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___085006_))) 
                                                                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___085061_)) 
                                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___106999_)))) 
                                                                | (((IData)(vlSelfRef.scalerv_core__DOT___129695_) 
                                                                    | (((IData)(vlSelfRef.scalerv_core__DOT___085039_) 
                                                                        & (IData)(vlSelfRef.scalerv_core__DOT___129741_)) 
                                                                       | (IData)(vlSelfRef.scalerv_core__DOT___085041_))) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT___129816_))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___085037_)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001154_)) 
                                                                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___012775_))) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___373798___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___001017_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1098(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1098\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011786_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2274) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___051064_)))));
    vlSelfRef.scalerv_core__DOT___051064_ = (1U & (~ (IData)(vlSelfRef.scalerv_core__DOT___011786_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1099(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1099\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012530_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1422) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___114008_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114227_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114265_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1100(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1100\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012406_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1564) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___114008_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114396_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114434_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1101(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1101\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012282_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1706) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___114008_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114601_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114639_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1102(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1102\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012158_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1848) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___114008_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114771_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114815_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1103(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1103\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011755_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1904) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___114008_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115318_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115356_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1104(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1104\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012034_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1990) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___114008_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114948_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114987_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1105(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1105\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011910_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2132) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___114008_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115151_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115189_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1106(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1106\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011848_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2203) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___114008_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115238_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115276_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1107(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1107\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012654_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2259) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___111604_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114008_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114009_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1108(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1108\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012561_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1386) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___114008_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114187_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114225_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1109(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1109\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012437_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1529) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___114008_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114356_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114394_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1110(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1110\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012313_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1670) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___114008_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114530_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114597_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1111(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1111\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012189_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1812) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___114008_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114731_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114769_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1112(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1112\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012065_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1955) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___114008_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114908_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114946_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1113(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1113\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011941_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2097) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___114008_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115111_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115149_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1114(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1114\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011879_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2167) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___114008_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115192_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115236_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1115(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1115\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012592_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1351) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___114008_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114145_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114183_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1116(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1116\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011724_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1394) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___114008_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115358_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115396_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1117(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1117\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012468_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1492) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___114008_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114316_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114354_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1118(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1118\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011693_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1549) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___114008_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115399_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115437_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1119(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1119\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012344_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1635) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___114008_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114487_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114526_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1120(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1120\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012220_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1777) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___114008_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114691_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114729_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1121(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1121\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012096_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1919) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___114008_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114867_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114905_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1122(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1122\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011972_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2062) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___114008_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115071_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115109_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1123(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1123\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012623_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1315) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___114008_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114062_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114140_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1124(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1124\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012499_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1457) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___114008_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114269_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114314_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1125(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1125\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012375_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1599) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___114008_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114438_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114483_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1126(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1126\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012251_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1742) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___114008_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114644_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114689_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1127(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1127\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012127_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1884) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___114008_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114820_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114865_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1128(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1128\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012003_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2025) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___114008_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114993_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115067_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1129(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1129\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011817_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2239) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___114008_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115278_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115316_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1130(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1130\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011105_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2353) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___373921___DOT__int_fwire_1) 
                                                          | ((((IData)(vlSelfRef.scalerv_core__DOT___085053_) 
                                                               & (((~ (IData)(vlSelfRef.scalerv_core__DOT___012731_)) 
                                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001154_)) 
                                                                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001154_)) 
                                                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___012762_))))) 
                                                              | ((((IData)(vlSelfRef.scalerv_core__DOT___085043_) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT___107116_)) 
                                                                  | (((((~ (IData)(vlSelfRef.scalerv_core__DOT___129665_)) 
                                                                        & (IData)(vlSelfRef.scalerv_core__DOT___129661_)) 
                                                                       | ((~ (IData)(vlSelfRef.scalerv_core__DOT___129661_)) 
                                                                          & (IData)(vlSelfRef.scalerv_core__DOT___129665_))) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT___085039_)) 
                                                                     | (((~ (IData)(vlSelfRef.scalerv_core__DOT___084978_)) 
                                                                         & ((~ (IData)(vlSelfRef.scalerv_core__DOT___084996_)) 
                                                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___129665_)))) 
                                                                        | ((~ (IData)(vlSelfRef.scalerv_core__DOT___085006_)) 
                                                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___066808_)))))) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___085037_))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___001017_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1131(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1131\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011107_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2327) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___373904___DOT__int_fwire_1) 
                                                          | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___085068_)) 
                                                               & (~ 
                                                                  (((~ (IData)(vlSelfRef.scalerv_core__DOT___001154_)) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT___012733_)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___001154_) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT___012764_))))) 
                                                              | ((~ 
                                                                  (((IData)(vlSelfRef.scalerv_core__DOT___066692_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT___373902___DOT____VdfgRegularize_he7099521_0_0)) 
                                                                   | (((IData)(vlSelfRef.scalerv_core__DOT___066692_) 
                                                                       & (IData)(vlSelfRef.scalerv_core__DOT___373902___DOT____VdfgRegularize_he7099521_0_1)) 
                                                                      | ((IData)(vlSelfRef.scalerv_core__DOT___085006_) 
                                                                         & ((IData)(vlSelfRef.scalerv_core__DOT___373902___DOT____VdfgRegularize_he7099521_0_0) 
                                                                            | (IData)(vlSelfRef.scalerv_core__DOT___373902___DOT____VdfgRegularize_he7099521_0_1)))))) 
                                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___085060_)))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___001017_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1132(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1132\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011108_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2328) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___373895___DOT__int_fwire_0) 
                                                          | (((((((~ (IData)(vlSelfRef.scalerv_core__DOT___066632_)) 
                                                                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___085006_))) 
                                                                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___085061_)) 
                                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___107093_)))) 
                                                                | (((IData)(vlSelfRef.scalerv_core__DOT___129686_) 
                                                                    | (((IData)(vlSelfRef.scalerv_core__DOT___085039_) 
                                                                        & (IData)(vlSelfRef.scalerv_core__DOT___129740_)) 
                                                                       | (IData)(vlSelfRef.scalerv_core__DOT___085041_))) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT___129901_))) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___085037_)) 
                                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001154_)) 
                                                                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___012765_))) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___373893___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___001017_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1133(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1133\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013727_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net52) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___068589_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___108821_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___108824_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1134(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1134\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001166_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net53) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___088524_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___108821_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___174159_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1135(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1135\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013740_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net89) 
                                                      & (~ 
                                                         (((vlSelfRef.imem_rdata 
                                                            >> 0xbU) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___108782_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___108808_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1136(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1136\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012681_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1310) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050169_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1137(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1137\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012557_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1452) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050293_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1138(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1138\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012433_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1594) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050417_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1139(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1139\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012309_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1736) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050541_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1140(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1140\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012185_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1878) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050665_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1141(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1141\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012061_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2020) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050789_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1142(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1142\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011937_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2162) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050913_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1143(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1143\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011782_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2204) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___051068_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1144(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1144\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011875_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2233) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050975_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1145(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1145\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011813_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1282) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___051037_)))));
    vlSelfRef.scalerv_core__DOT___051037_ = (1U & (~ (IData)(vlSelfRef.scalerv_core__DOT___011813_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1146(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1146\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012588_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1417) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050262_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1147(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1147\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012464_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1558) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050386_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1148(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1148\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012340_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1700) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050510_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1149(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1149\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012216_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1843) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050634_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1150(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1150\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012092_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1985) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050758_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1151(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1151\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011968_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2127) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050882_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1152(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1152\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011906_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2198) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050944_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1153(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1153\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012619_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1380) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050231_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1154(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1154\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011751_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1493) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___051099_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1155(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1155\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012495_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1523) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050355_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1156(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1156\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012371_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1665) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050479_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1157(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1157\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012247_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1807) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050603_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1158(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1158\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011720_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1849) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___051130_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1159(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1159\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012123_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1950) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050727_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1160(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1160\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011999_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2091) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050851_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1161(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1161\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012650_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1345) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050200_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1162(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1162\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012526_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1487) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050324_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1163(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1163\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012402_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1630) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050448_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1164(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1164\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012278_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1772) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050572_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1165(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1165\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012154_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1913) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050696_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1166(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1166\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012030_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2055) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050820_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1167(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1167\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011844_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2268) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___051006_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1168(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1168\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011815_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1284) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___051035_)))));
    vlSelfRef.scalerv_core__DOT___051035_ = (1U & (~ (IData)(vlSelfRef.scalerv_core__DOT___011815_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1169(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1169\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012683_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1312) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___111604_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___112165_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___112167_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1170(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1170\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012559_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1454) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___112165_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114227_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114231_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1171(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1171\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012435_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1596) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___112165_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114396_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114400_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1172(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1172\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012311_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1739) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___112165_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114601_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114605_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1173(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1173\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012187_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1880) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___112165_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114771_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114775_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1174(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1174\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012063_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2022) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___112165_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114948_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114952_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1175(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1175\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011939_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2164) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___112165_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115151_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115155_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1176(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1176\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011784_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2226) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___112165_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115318_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115322_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1177(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1177\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011877_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2235) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___112165_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115238_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115242_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1178(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1178\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012590_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1419) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___112165_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114187_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114191_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1179(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1179\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012466_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1561) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___112165_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114356_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114360_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1180(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1180\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012342_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1702) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___112165_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114530_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114534_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1181(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1181\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012218_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1845) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___112165_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114731_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114735_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1182(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1182\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012094_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1987) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___112165_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114908_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114912_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1183(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1183\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011970_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2129) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___112165_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115111_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115115_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1184(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1184\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011908_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2200) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___112165_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115192_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115196_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1185(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1185\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012621_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1383) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___112165_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114145_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114149_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1186(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1186\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011753_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1516) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___112165_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115358_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115362_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1187(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1187\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012497_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1525) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___112165_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114316_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114320_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1188(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1188\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012373_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1667) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___112165_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114487_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114491_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1189(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1189\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012249_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1809) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___112165_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114691_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114695_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1190(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1190\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011722_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1871) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___112165_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115399_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115403_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1191(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1191\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012125_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1952) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___112165_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114867_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114871_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1192(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1192\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012001_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2094) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___112165_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115071_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115075_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1193(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1193\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012652_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1347) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___112165_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114062_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114066_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1194(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1194\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012528_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1489) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___112165_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114269_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114273_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1195(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1195\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012404_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1632) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___112165_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114438_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114442_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1196(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1196\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012280_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1774) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___112165_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114644_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114648_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1197(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1197\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012156_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1916) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___112165_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114820_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114824_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1198(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1198\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012032_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2057) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___112165_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114993_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114997_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1199(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1199\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011846_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2271) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___112165_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115278_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115282_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1200(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1200\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012678_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1307) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050172_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1201(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1201\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012554_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1448) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050296_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1202(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1202\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012430_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1590) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050420_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1203(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1203\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012306_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1733) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050544_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1204(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1204\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012182_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1875) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050668_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1205(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1205\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012058_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2017) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050792_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1206(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1206\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011934_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2158) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050916_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1207(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1207\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011779_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2170) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___051071_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1208(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1208\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011872_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2230) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050978_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1209(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1209\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011810_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1278) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___051040_)))));
    vlSelfRef.scalerv_core__DOT___051040_ = (1U & (~ (IData)(vlSelfRef.scalerv_core__DOT___011810_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1210(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1210\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012585_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1413) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050265_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1211(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1211\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012461_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1555) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050389_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1212(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1212\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012337_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1697) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050513_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1213(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1213\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012213_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1840) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050637_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1214(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1214\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012089_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1981) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050761_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1215(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1215\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011965_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2123) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050885_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1216(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1216\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011903_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2195) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050947_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1217(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1217\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012616_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1377) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050234_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1218(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1218\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011748_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1460) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___051102_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1219(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1219\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012492_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1520) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050358_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1220(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1220\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012368_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1662) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050482_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1221(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1221\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012244_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1803) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050606_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1222(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1222\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011717_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1815) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___051133_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1223(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1223\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012120_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1945) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050730_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1224(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1224\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011996_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2088) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050854_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1225(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1225\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012647_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1342) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050203_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1226(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1226\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012523_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1484) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050327_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1227(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1227\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012399_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1626) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050451_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1228(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1228\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012275_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1768) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050575_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1229(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1229\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012151_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1910) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050699_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1230(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1230\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012027_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2052) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050823_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1231(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1231\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011841_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2265) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___051009_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1232(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1232\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012682_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1311) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050168_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1233(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1233\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012558_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1453) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050292_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1234(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1234\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012434_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1595) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050416_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1235(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1235\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012310_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1737) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050540_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1236(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1236\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012186_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1879) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050664_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1237(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1237\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012062_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2021) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050788_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1238(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1238\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011938_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2163) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050912_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1239(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1239\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011783_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2215) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___051067_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1240(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1240\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011876_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2234) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050974_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1241(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1241\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011814_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1283) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___051036_)))));
    vlSelfRef.scalerv_core__DOT___051036_ = (1U & (~ (IData)(vlSelfRef.scalerv_core__DOT___011814_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1242(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1242\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012589_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1418) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050261_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1243(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1243\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012465_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1559) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050385_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1244(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1244\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012341_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1701) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050509_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1245(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1245\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012217_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1844) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050633_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1246(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1246\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012093_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1986) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050757_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1247(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1247\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011969_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2128) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050881_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1248(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1248\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011907_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2199) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050943_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1249(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1249\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012620_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1381) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050230_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1250(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1250\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011752_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1504) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___051098_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1251(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1251\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012496_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1524) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050354_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1252(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1252\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012372_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1666) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050478_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1253(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1253\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012248_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1808) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050602_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1254(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1254\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011721_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1860) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___051129_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1255(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1255\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012124_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1951) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050726_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1256(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1256\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012000_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2092) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050850_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1257(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1257\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012651_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1346) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050199_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1258(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1258\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012527_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1488) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050323_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1259(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1259\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012403_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1631) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050447_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1260(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1260\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012279_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1773) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050571_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1261(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1261\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012155_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1914) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050695_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1262(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1262\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012031_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2056) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050819_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1263(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1263\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011845_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2269) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___051005_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1264(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1264\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011812_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1280) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___051038_)))));
    vlSelfRef.scalerv_core__DOT___051038_ = (1U & (~ (IData)(vlSelfRef.scalerv_core__DOT___011812_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1265(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1265\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012680_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1309) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___111604_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___112700_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___112701_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1266(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1266\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012556_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1451) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___112700_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114227_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114237_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1267(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1267\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012432_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1592) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___112700_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114396_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114406_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1268(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1268\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012308_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1735) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___112700_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114601_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114611_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1269(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1269\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012184_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1877) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___112700_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114771_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114787_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1270(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1270\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012060_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2019) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___112700_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114948_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114959_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1271(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1271\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011936_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2161) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___112700_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115151_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115161_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1272(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1272\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011781_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2193) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___112700_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115318_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115328_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1273(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1273\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011874_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2232) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___112700_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115238_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115248_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1274(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1274\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012587_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1415) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___112700_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114187_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114197_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1275(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1275\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012463_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1557) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___112700_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114356_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114366_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1276(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1276\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012339_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1699) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___112700_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114530_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114543_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1277(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1277\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012215_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1842) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___112700_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114731_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114741_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1278(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1278\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012091_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1984) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___112700_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114908_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114918_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1279(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1279\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011967_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2125) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___112700_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115111_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115121_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1280(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1280\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011905_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2197) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___112700_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115192_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115208_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1281(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1281\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012618_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1379) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___112700_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114145_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114155_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1282(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1282\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011750_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1482) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___112700_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115358_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115368_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1283(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1283\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012494_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1522) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___112700_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114316_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114326_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1284(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1284\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012370_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1664) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___112700_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114487_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114498_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1285(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1285\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012246_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1806) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___112700_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114691_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114701_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1286(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1286\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011719_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1837) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___112700_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115399_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115409_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1287(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1287\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012122_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1947) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___112700_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114867_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114877_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1288(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1288\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011998_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2090) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___112700_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115071_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115081_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1289(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1289\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012649_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1344) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___112700_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114062_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114086_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1290(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1290\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012525_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1486) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___112700_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114269_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114286_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1291(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1291\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012401_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1629) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___112700_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114438_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114455_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1292(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1292\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012277_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1770) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___112700_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114644_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114661_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1293(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1293\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012153_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1912) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___112700_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114820_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114837_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1294(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1294\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012029_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2054) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___112700_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114993_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115013_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1295(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1295\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011843_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2267) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___112700_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115278_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115288_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1296(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1296\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013738_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net118) 
                                                      & (~ 
                                                         (((vlSelfRef.imem_rdata 
                                                            >> 9U) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___108782_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___108811_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1297(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1297\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___013739_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net88) 
                                                      & (~ 
                                                         (((vlSelfRef.imem_rdata 
                                                            >> 0xaU) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___108782_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___108810_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1298(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1298\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012679_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1308) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050171_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1299(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1299\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012555_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1450) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050295_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1300(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1300\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012431_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1591) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050419_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1301(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1301\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012307_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1734) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050543_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1302(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1302\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012183_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1876) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050667_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1303(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1303\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012059_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2018) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050791_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1304(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1304\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011935_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2160) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050915_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1305(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1305\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011780_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2182) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___051070_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1306(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1306\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011873_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2231) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050977_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1307(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1307\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011811_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1279) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___051039_)))));
    vlSelfRef.scalerv_core__DOT___051039_ = (1U & (~ (IData)(vlSelfRef.scalerv_core__DOT___011811_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1308(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1308\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012586_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1414) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050264_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1309(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1309\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012462_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1556) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050388_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1310(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1310\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012338_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1698) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050512_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1311(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1311\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012214_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1841) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050636_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1312(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1312\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012090_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1983) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050760_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1313(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1313\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011966_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2124) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050884_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1314(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1314\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011904_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2196) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050946_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1315(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1315\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012617_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1378) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050233_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1316(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1316\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011749_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1471) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___051101_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1317(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1317\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012493_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1521) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050357_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1318(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1318\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012369_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1663) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050481_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1319(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1319\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012245_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1805) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050605_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1320(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1320\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011718_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1826) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___051132_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1321(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1321\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012121_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1946) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050729_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1322(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1322\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011997_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2089) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050853_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1323(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1323\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012648_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1343) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050202_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1324(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1324\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012524_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1485) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050326_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1325(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1325\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012400_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1628) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050450_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1326(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1326\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012276_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1769) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050574_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1327(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1327\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012152_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1911) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050698_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1328(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1328\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012028_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2053) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050822_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1329(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1329\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011842_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2266) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___051008_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1330(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1330\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011789_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2277) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___051061_)))));
    vlSelfRef.scalerv_core__DOT___051061_ = (1U & (~ (IData)(vlSelfRef.scalerv_core__DOT___011789_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1331(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1331\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012657_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1270) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___111604_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___113898_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___113899_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1332(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1332\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012533_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1425) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113898_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114227_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114262_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1333(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1333\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012409_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1567) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113898_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114396_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114431_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1334(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1334\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012285_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1709) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113898_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114601_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114636_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1335(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1335\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012161_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1852) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113898_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114771_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114812_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1336(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1336\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011758_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1937) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113898_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115318_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115353_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1337(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1337\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012037_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1994) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113898_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114948_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114984_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1338(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1338\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011913_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2135) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113898_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115151_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115186_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1339(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1339\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011851_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2207) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113898_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115238_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115273_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1340(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1340\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012564_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1389) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113898_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114187_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114222_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1341(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1341\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012440_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1532) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113898_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114356_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114391_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1342(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1342\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012316_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1674) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113898_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114530_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114591_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1343(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1343\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012192_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1816) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113898_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114731_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114766_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1344(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1344\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012068_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1958) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113898_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114908_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114943_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1345(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1345\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011944_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2100) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113898_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115111_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115146_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1346(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1346\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011882_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2172) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113898_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115192_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115233_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1347(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1347\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012595_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1354) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113898_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114145_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114180_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1348(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1348\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012471_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1496) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113898_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114316_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114351_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1349(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1349\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011696_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1582) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113898_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115399_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115434_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1350(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1350\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012347_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1639) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113898_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114487_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114523_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1351(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1351\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011727_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1727) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113898_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115358_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115393_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1352(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1352\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012223_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1780) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113898_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114691_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114726_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1353(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1353\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012099_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1922) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113898_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114867_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114902_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1354(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1354\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011975_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2065) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113898_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115071_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115106_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1355(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1355\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012626_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1319) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113898_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114062_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114134_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1356(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1356\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012502_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1461) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113898_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114269_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114311_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1357(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1357\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012378_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1602) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113898_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114438_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114480_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1358(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1358\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012254_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1745) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113898_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114644_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114686_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1359(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1359\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012130_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1887) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113898_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114820_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114862_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1360(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1360\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012006_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2029) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113898_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114993_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115061_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1361(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1361\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011820_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2242) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113898_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115278_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115313_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1362(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1362\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012675_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1303) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050175_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1363(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1363\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012551_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1445) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050299_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1364(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1364\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012427_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1587) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050423_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1365(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1365\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012303_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1730) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050547_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1366(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1366\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012179_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1872) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050671_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1367(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1367\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012055_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2013) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050795_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1368(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1368\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011962_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2120) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050888_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1369(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1369\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011869_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2227) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050981_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1370(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1370\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011807_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1275) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___051043_)))));
    vlSelfRef.scalerv_core__DOT___051043_ = (1U & (~ (IData)(vlSelfRef.scalerv_core__DOT___011807_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1371(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1371\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012582_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1410) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050268_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1372(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1372\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012458_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1552) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050392_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1373(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1373\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012334_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1694) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050516_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1374(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1374\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012210_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1835) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050640_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1375(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1375\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012086_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1978) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050764_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1376(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1376\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011776_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2137) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___051074_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1377(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1377\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011931_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2155) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050919_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1378(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1378\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011900_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2191) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050950_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1379(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1379\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012613_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1374) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050237_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1380(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1380\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012489_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1517) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050361_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1381(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1381\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012365_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1658) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050485_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1382(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1382\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011714_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1782) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___051136_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1383(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1383\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012241_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1800) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050609_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1384(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1384\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012117_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1942) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050733_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1385(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1385\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012024_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2049) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050826_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1386(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1386\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012644_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1339) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050206_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1387(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1387\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011745_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1427) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___051105_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1388(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1388\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012520_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1480) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050330_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1389(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1389\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012396_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1623) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050454_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1390(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1390\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012272_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1765) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050578_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1391(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1391\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012148_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1907) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050702_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1392(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1392\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011993_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2085) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050857_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1393(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1393\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011838_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2262) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___051012_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1394(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1394\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___001164_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___078901_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___108821_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___174161_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1395(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1395\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012677_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1306) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050173_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1396(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1396\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012553_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1447) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050297_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1397(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1397\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012429_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1589) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050421_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1398(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1398\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012305_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1732) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050545_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1399(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1399\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012181_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1874) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050669_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1400(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1400\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012057_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2016) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050793_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1401(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1401\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011933_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2157) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050917_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1402(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1402\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011778_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2159) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___051072_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1403(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1403\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011871_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2229) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050979_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1404(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1404\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011809_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1277) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___051041_)))));
    vlSelfRef.scalerv_core__DOT___051041_ = (1U & (~ (IData)(vlSelfRef.scalerv_core__DOT___011809_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1405(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1405\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012584_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1412) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050266_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1406(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1406\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012460_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1554) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050390_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1407(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1407\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012336_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1696) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050514_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1408(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1408\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012212_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1839) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050638_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1409(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1409\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012088_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1980) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050762_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1410(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1410\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011964_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2122) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050886_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1411(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1411\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011902_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2194) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050948_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1412(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1412\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012615_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1376) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050235_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1413(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1413\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011747_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1449) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___051103_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1414(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1414\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012491_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1519) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050359_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1415(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1415\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012367_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1661) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050483_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1416(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1416\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012243_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1802) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050607_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1417(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1417\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011716_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1804) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___051134_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1418(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1418\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012119_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1944) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050731_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1419(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1419\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011995_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2087) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050855_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1420(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1420\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012646_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1341) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050204_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1421(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1421\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012522_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1483) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050328_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1422(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1422\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012398_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1625) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050452_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1423(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1423\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012274_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1767) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050576_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1424(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1424\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012150_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1909) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050700_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1425(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1425\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012026_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2051) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___050824_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1426(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1426\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011840_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2264) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___051010_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1427(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1427\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011804_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1272) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___051046_)))));
    vlSelfRef.scalerv_core__DOT___051046_ = (1U & (~ (IData)(vlSelfRef.scalerv_core__DOT___011804_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1428(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1428\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012672_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1300) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___111604_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___113249_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___113250_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1429(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1429\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012548_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1442) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113249_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114227_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114245_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1430(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1430\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012424_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1584) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113249_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114396_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114414_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1431(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1431\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012300_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1725) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113249_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114601_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114619_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1432(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1432\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012176_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1868) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113249_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114771_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114795_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1433(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1433\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012052_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2010) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113249_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114948_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114967_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1434(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1434\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011773_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2104) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113249_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115318_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115336_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1435(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1435\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011928_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2152) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113249_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115151_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115169_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1436(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1436\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011866_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2223) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113249_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115238_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115256_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1437(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1437\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012579_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1407) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113249_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114187_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114205_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1438(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1438\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012455_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1548) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113249_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114356_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114374_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1439(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1439\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012331_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1690) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113249_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114530_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114559_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1440(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1440\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012207_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1832) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113249_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114731_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114749_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1441(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1441\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012083_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1975) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113249_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114908_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114926_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1442(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1442\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011959_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2117) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113249_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115111_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115129_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1443(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1443\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011897_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2188) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113249_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115192_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115216_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1444(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1444\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012610_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1370) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113249_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114145_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114163_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1445(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1445\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011742_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1393) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113249_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115358_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115376_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1446(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1446\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012486_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1513) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113249_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114316_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114334_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1447(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1447\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012362_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1655) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113249_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114487_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114506_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1448(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1448\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011711_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1749) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113249_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115399_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115417_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1449(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1449\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012238_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1797) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113249_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114691_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114709_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1450(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1450\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012114_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1939) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113249_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114867_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114885_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1451(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1451\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011990_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2081) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113249_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115071_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115089_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1452(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1452\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012641_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1335) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113249_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114062_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114102_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1453(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1453\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012517_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1477) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113249_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114269_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114294_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1454(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1454\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012393_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1620) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113249_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114438_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114463_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1455(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1455\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012269_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1762) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113249_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114644_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114669_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1456(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1456\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012145_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1903) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113249_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114820_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114845_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1457(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1457\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012021_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2045) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113249_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114993_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115029_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1458(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1458\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011835_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2258) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113249_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115278_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115296_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1459(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1459\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011808_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1276) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___051042_)))));
    vlSelfRef.scalerv_core__DOT___051042_ = (1U & (~ (IData)(vlSelfRef.scalerv_core__DOT___011808_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1460(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1460\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012676_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1304) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___111604_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___113013_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___113014_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1461(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1461\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012552_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1446) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113013_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114227_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114241_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1462(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1462\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012428_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1588) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113013_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114396_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114410_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1463(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1463\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012304_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1731) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113013_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114601_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114615_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1464(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1464\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012180_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1873) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113013_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114771_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114791_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1465(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1465\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012056_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2014) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113013_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114948_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114963_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1466(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1466\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011777_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2148) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113013_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115318_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115332_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1467(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1467\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011932_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2156) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113013_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115151_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115165_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1468(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1468\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011870_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2228) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113013_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115238_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115252_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1469(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1469\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012583_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1411) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113013_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114187_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114201_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1470(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1470\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012459_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1553) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113013_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114356_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114370_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1471(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1471\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012335_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1695) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113013_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114530_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114551_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1472(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1472\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012211_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1836) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113013_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114731_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114745_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1473(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1473\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012087_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1979) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113013_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114908_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114922_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1474(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1474\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011963_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2121) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113013_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115111_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115125_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1475(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1475\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011901_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2192) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113013_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115192_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115212_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1476(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1476\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012614_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1375) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113013_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114145_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114159_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1477(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1477\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011746_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1438) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113013_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115358_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115372_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1478(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1478\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012490_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1518) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113013_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114316_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114330_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1479(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1479\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012366_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1659) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113013_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114487_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114502_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1480(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1480\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011715_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1793) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113013_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115399_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115413_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1481(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1481\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012242_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1801) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113013_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114691_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114705_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1482(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1482\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012118_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1943) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113013_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114867_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114881_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1483(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1483\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011994_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2086) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113013_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115071_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115085_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1484(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1484\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012645_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1340) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113013_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114062_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114094_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1485(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1485\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012521_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1481) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113013_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114269_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114290_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1486(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1486\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012397_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1624) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113013_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114438_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114459_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1487(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1487\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012273_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1766) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113013_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114644_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114665_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1488(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1488\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012149_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1908) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113013_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114820_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114841_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1489(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1489\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012025_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2050) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113013_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114993_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115021_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1490(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1490\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011839_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2263) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113013_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115278_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115292_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1491(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1491\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011787_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2275) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___051063_)))));
    vlSelfRef.scalerv_core__DOT___051063_ = (1U & (~ (IData)(vlSelfRef.scalerv_core__DOT___011787_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1492(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1492\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012531_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1423) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113976_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114227_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114264_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1493(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1493\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012407_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1565) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113976_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114396_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114433_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1494(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1494\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012283_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1707) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113976_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114601_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114638_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1495(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1495\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012159_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1850) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113976_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114771_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114814_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1496(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1496\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011756_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1915) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113976_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115318_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115355_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1497(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1497\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012035_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1991) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113976_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114948_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114986_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1498(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1498\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011911_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2133) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113976_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115151_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115188_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1499(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1499\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011849_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2205) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113976_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115238_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115275_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1500(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1500\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012655_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2270) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___111604_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___113976_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___113977_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1501(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1501\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012562_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1387) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113976_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114187_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114224_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1502(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1502\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012438_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1530) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113976_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114356_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114393_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1503(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1503\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012314_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1672) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113976_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114530_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114595_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1504(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1504\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012190_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1813) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113976_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114731_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114768_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1505(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1505\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012066_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1956) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113976_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114908_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114945_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1506(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1506\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011942_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2098) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113976_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115111_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115148_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1507(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1507\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011880_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2168) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113976_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115192_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115235_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1508(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1508\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012593_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1352) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113976_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114145_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114182_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1509(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1509\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012469_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1494) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113976_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114316_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114353_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1510(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1510\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011725_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1505) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113976_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115358_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115395_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1511(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1511\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011694_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1560) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113976_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115399_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115436_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1512(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1512\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012345_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1636) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113976_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114487_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114525_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1513(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1513\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012221_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1778) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113976_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114691_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114728_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1514(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1514\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012097_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1920) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113976_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114867_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114904_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1515(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1515\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011973_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2063) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113976_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115071_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115108_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1516(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1516\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012624_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1317) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113976_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114062_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114138_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1517(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1517\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012500_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1458) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113976_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114269_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114313_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1518(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1518\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012376_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1600) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113976_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114438_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114482_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1519(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1519\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012252_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1743) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113976_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114644_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114688_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1520(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1520\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012128_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1885) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113976_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114820_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114864_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1521(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1521\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012004_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2027) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113976_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114993_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115065_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1522(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1522\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011818_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2240) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113976_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115278_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115315_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1523(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1523\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011788_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2276) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___051062_)))));
    vlSelfRef.scalerv_core__DOT___051062_ = (1U & (~ (IData)(vlSelfRef.scalerv_core__DOT___011788_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1524(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1524\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012532_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1424) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113941_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114227_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114263_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1525(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1525\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012408_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1566) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113941_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114396_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114432_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1526(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1526\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012284_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1708) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113941_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114601_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114637_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1527(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1527\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012160_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1851) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113941_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114771_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114813_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1528(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1528\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011757_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1926) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113941_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115318_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115354_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1529(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1529\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012036_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1992) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113941_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114948_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114985_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1530(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1530\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011912_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2134) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113941_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115151_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115187_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1531(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1531\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011850_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2206) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113941_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115238_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115274_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1532(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1532\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012656_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2281) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___111604_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___113941_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___113942_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1533(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1533\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012563_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1388) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113941_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114187_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114223_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1534(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1534\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012439_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1531) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113941_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114356_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114392_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1535(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1535\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012315_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1673) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113941_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114530_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114593_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1536(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1536\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012191_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1814) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113941_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114731_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114767_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1537(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1537\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012067_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1957) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113941_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114908_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114944_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1538(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1538\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011943_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2099) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113941_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115111_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115147_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1539(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1539\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011881_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2169) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113941_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115192_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115234_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1540(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1540\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012594_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1353) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113941_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114145_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114181_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1541(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1541\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012470_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1495) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113941_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114316_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114352_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1542(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1542\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011695_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1571) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113941_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115399_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115435_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1543(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1543\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011726_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1616) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113941_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115358_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115394_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1544(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1544\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012346_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1637) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113941_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114487_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114524_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1545(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1545\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012222_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1779) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113941_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114691_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114727_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1546(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1546\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012098_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1921) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113941_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114867_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114903_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1547(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1547\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011974_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2064) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113941_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115071_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115107_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1548(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1548\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012625_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1318) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113941_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114062_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114136_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1549(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1549\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012501_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1459) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113941_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114269_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114312_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1550(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1550\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012377_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1601) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113941_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114438_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114481_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1551(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1551\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012253_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1744) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113941_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114644_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114687_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1552(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1552\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012129_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1886) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113941_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114820_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114863_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1553(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1553\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012005_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2028) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113941_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114993_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115063_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1554(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1554\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011819_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2241) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113941_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115278_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115314_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1555(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1555\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011806_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1274) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___051044_)))));
    vlSelfRef.scalerv_core__DOT___051044_ = (1U & (~ (IData)(vlSelfRef.scalerv_core__DOT___011806_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1556(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1556\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012612_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1373) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113127_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114145_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114161_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1557(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1557\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011744_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1416) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113127_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115358_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115374_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1558(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1558\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012550_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1444) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113127_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114227_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114243_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1559(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1559\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011713_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1771) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113127_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115399_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115415_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1560(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1560\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012178_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1870) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113127_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114771_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114793_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1561(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1561\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012054_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2012) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113127_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114948_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114965_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1562(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1562\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011930_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2154) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113127_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115151_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115167_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1563(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1563\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011868_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2225) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113127_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115238_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115254_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1564(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1564\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012643_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1337) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113127_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114062_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114098_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1565(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1565\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012581_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1409) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113127_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114187_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114203_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1566(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1566\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012209_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1834) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113127_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114731_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114747_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1567(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1567\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012085_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1977) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113127_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114908_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114924_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1568(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1568\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011961_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2119) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113127_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115111_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115127_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1569(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1569\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___011899_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net2190) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113127_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___115192_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___115214_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1570(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1570\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012674_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1302) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___111604_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___113127_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___113128_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1571(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1571\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012240_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1799) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113127_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114691_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114707_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1572(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1572\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___012116_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net1941) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___113127_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___114867_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___114883_))))));
}
