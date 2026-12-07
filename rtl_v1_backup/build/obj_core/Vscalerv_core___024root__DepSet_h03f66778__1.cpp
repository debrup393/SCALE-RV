// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vscalerv_core.h for the primary calling header

#include "Vscalerv_core__pch.h"
#include "Vscalerv_core___024root.h"

extern const VlWide<8>/*255:0*/ Vscalerv_core__ConstPool__CONST_h9e67c271_0;

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__2(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__2\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlWide<8>/*255:0*/ scalerv_core__DOT__q_packed;
    VL_ZERO_W(256, scalerv_core__DOT__q_packed);
    CData/*7:0*/ scalerv_core__DOT__q_scale;
    scalerv_core__DOT__q_scale = 0;
    CData/*5:0*/ scalerv_core__DOT__rec_b;
    scalerv_core__DOT__rec_b = 0;
    IData/*31:0*/ scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk;
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk = 0;
    IData/*31:0*/ scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X = 0;
    IData/*31:0*/ scalerv_core__DOT__u_vec__DOT__u_quant__DOT__Xb;
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__Xb = 0;
    IData/*30:0*/ scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax;
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax = 0;
    IData/*30:0*/ scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0;
    CData/*7:0*/ scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code;
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code = 0;
    CData/*0:0*/ scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8 = 0;
    // Body
    vlSelfRef.scalerv_core__DOT__v_we = 0U;
    vlSelfRef.scalerv_core__DOT__v_wmask = 0xffU;
    vlSelfRef.scalerv_core__DOT__v_wa = (0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                                  >> 7U));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_valid 
        = ((IData)(vlSelfRef.rst_n) && (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_valid));
    if (vlSelfRef.rst_n) {
        vlSelfRef.scalerv_core__DOT__kcode = vlSelfRef.scalerv_core__DOT__kcode_n;
        vlSelfRef.scalerv_core__DOT__fmt_b = vlSelfRef.scalerv_core__DOT__fmt_b_n;
        vlSelfRef.scalerv_core__DOT__fmt_a = vlSelfRef.scalerv_core__DOT__fmt_a_n;
    } else {
        vlSelfRef.scalerv_core__DOT__kcode = 2U;
        vlSelfRef.scalerv_core__DOT__fmt_b = 0U;
        vlSelfRef.scalerv_core__DOT__fmt_a = 0U;
    }
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_valid 
        = ((IData)(vlSelfRef.rst_n) && (IData)(vlSelfRef.scalerv_core__DOT__d_valid));
    vlSelfRef.scalerv_core__DOT__kcode_n = vlSelfRef.scalerv_core__DOT__kcode;
    vlSelfRef.scalerv_core__DOT__state_n = vlSelfRef.scalerv_core__DOT__state;
    if ((0x10U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
        vlSelfRef.scalerv_core__DOT__state_n = 0x10U;
    } else if ((8U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
        if ((4U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
            if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                    if (vlSelfRef.scalerv_core__DOT__d_done) {
                        vlSelfRef.scalerv_core__DOT__state_n = 0U;
                    }
                } else {
                    vlSelfRef.scalerv_core__DOT__state_n = 0U;
                }
            } else if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                if (((7U & ((IData)(1U) + (IData)(vlSelfRef.scalerv_core__DOT__q_cnt))) 
                     == ((0U == (IData)(vlSelfRef.scalerv_core__DOT__kcode))
                          ? 1U : ((1U == (IData)(vlSelfRef.scalerv_core__DOT__kcode))
                                   ? 2U : 4U)))) {
                    vlSelfRef.scalerv_core__DOT__state_n = 0xeU;
                }
            } else if (vlSelfRef.scalerv_core__DOT__l_done) {
                vlSelfRef.scalerv_core__DOT__state_n = 0U;
            }
        } else if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
            if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                if (vlSelfRef.scalerv_core__DOT__l_done) {
                    vlSelfRef.scalerv_core__DOT__state_n = 0U;
                }
            } else if (vlSelfRef.scalerv_core__DOT__l_done) {
                vlSelfRef.scalerv_core__DOT__state_n = 0U;
            }
        } else if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
            if (vlSelfRef.scalerv_core__DOT__l_done) {
                vlSelfRef.scalerv_core__DOT__state_n = 0U;
            }
        } else {
            vlSelfRef.scalerv_core__DOT__state_n = 
                ((IData)(vlSelfRef.scalerv_core__DOT__sl_bank)
                  ? 0U : 4U);
        }
    } else if ((4U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
        if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
            if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                if (vlSelfRef.scalerv_core__DOT__l_done) {
                    vlSelfRef.scalerv_core__DOT__state_n = 6U;
                }
            } else if ((((IData)(vlSelfRef.scalerv_core__DOT__s_pf_ok) 
                         & ((IData)(vlSelfRef.scalerv_core__DOT__pf_i) 
                            <= (IData)(vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__depth))) 
                        & (0U != (IData)(vlSelfRef.scalerv_core__DOT__pf_i)))) {
                if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__s_lk_hit_raw)))) {
                    vlSelfRef.scalerv_core__DOT__state_n = 7U;
                }
            } else {
                vlSelfRef.scalerv_core__DOT__state_n = 8U;
            }
        } else if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
            if (vlSelfRef.scalerv_core__DOT__l_done) {
                vlSelfRef.scalerv_core__DOT__state_n = 6U;
            }
        } else {
            vlSelfRef.scalerv_core__DOT__state_n = 
                ((IData)(vlSelfRef.scalerv_core__DOT__s_lk_hit_raw)
                  ? 6U : 5U);
        }
    } else if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
        if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
            if (vlSelfRef.scalerv_core__DOT__l_done) {
                vlSelfRef.scalerv_core__DOT__state_n = 0U;
            }
        } else {
            vlSelfRef.scalerv_core__DOT__state_n = 
                ((0x10U & (IData)(vlSelfRef.scalerv_core__DOT__uop))
                  ? ((8U & (IData)(vlSelfRef.scalerv_core__DOT__uop))
                      ? 0x10U : ((4U & (IData)(vlSelfRef.scalerv_core__DOT__uop))
                                  ? ((2U & (IData)(vlSelfRef.scalerv_core__DOT__uop))
                                      ? 0x10U : ((1U 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__uop))
                                                  ? 0x10U
                                                  : 
                                                 ((1U 
                                                   & ((~ 
                                                       (vlSelfRef.scalerv_core__DOT__ir 
                                                        >> 0x1fU)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__bc_valid))))
                                                   ? 0x10U
                                                   : 0xfU)))
                                  : ((2U & (IData)(vlSelfRef.scalerv_core__DOT__uop))
                                      ? ((1U & (IData)(vlSelfRef.scalerv_core__DOT__uop))
                                          ? 0xdU : 0xbU)
                                      : ((1U & (IData)(vlSelfRef.scalerv_core__DOT__uop))
                                          ? 0xcU : 0xbU))))
                  : ((8U & (IData)(vlSelfRef.scalerv_core__DOT__uop))
                      ? ((4U & (IData)(vlSelfRef.scalerv_core__DOT__uop))
                          ? ((2U & (IData)(vlSelfRef.scalerv_core__DOT__uop))
                              ? 0xaU : ((1U & (IData)(vlSelfRef.scalerv_core__DOT__uop))
                                         ? 0U : ((1U 
                                                  & (IData)(
                                                            ((0U 
                                                              != 
                                                              (0xaU 
                                                               & vlSelfRef.scalerv_core__DOT__imm)) 
                                                             | (3U 
                                                                == 
                                                                (3U 
                                                                 & (vlSelfRef.scalerv_core__DOT__imm 
                                                                    >> 4U))))))
                                                  ? 0x10U
                                                  : 0U)))
                          : ((2U & (IData)(vlSelfRef.scalerv_core__DOT__uop))
                              ? ((1U & (IData)(vlSelfRef.scalerv_core__DOT__uop))
                                  ? 0U : 9U) : ((1U 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__uop))
                                                 ? 4U
                                                 : 0x10U)))
                      : ((4U & (IData)(vlSelfRef.scalerv_core__DOT__uop))
                          ? ((2U & (IData)(vlSelfRef.scalerv_core__DOT__uop))
                              ? 3U : 0U) : 0U)));
        }
    } else {
        vlSelfRef.scalerv_core__DOT__state_n = ((1U 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__state))
                                                 ? 2U
                                                 : 1U);
    }
    scalerv_core__DOT__rec_b = (0x3fU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                          ? ((IData)(1U) 
                                             + VL_SHIFTR_III(6,6,32, 
                                                             (0x3fU 
                                                              & ((IData)(8U) 
                                                                 << (IData)(vlSelfRef.scalerv_core__DOT__kcode))), 1U))
                                          : ((IData)(1U) 
                                             + ((IData)(8U) 
                                                << (IData)(vlSelfRef.scalerv_core__DOT__kcode)))));
    vlSelfRef.scalerv_core__DOT__fmt_b_n = vlSelfRef.scalerv_core__DOT__fmt_b;
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk 
        = ((0U == (IData)(vlSelfRef.scalerv_core__DOT__kcode))
            ? 8U : ((1U == (IData)(vlSelfRef.scalerv_core__DOT__kcode))
                     ? 0x10U : 0x20U));
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8 
        = (1U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a));
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax = 0U;
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[0U]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 0U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (0U < scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[1U]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 1U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
            > scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[2U]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 2U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
            > scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[3U]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 3U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
            > scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[4U]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 4U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
            > scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[5U]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 5U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
            > scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[6U]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 6U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
            > scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[7U]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 7U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
            > scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[8U]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 8U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
            > scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[9U]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 9U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
            > scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[0xaU]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 0xaU, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
            > scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[0xbU]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 0xbU, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
            > scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[0xcU]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 0xcU, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
            > scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[0xdU]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 0xdU, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
            > scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[0xeU]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 0xeU, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
            > scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[0xfU]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 0xfU, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
            > scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[0x10U]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 0x10U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
            > scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[0x11U]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 0x11U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
            > scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[0x12U]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 0x12U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
            > scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[0x13U]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 0x13U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
            > scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[0x14U]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 0x14U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
            > scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[0x15U]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 0x15U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
            > scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[0x16U]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 0x16U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
            > scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[0x17U]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 0x17U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
            > scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[0x18U]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 0x18U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
            > scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[0x19U]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 0x19U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
            > scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[0x1aU]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 0x1aU, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
            > scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[0x1bU]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 0x1bU, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
            > scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[0x1cU]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 0x1cU, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
            > scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[0x1dU]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 0x1dU, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
            > scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[0x1eU]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 0x1eU, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
            > scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[0x1fU]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 0x1fU, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
            > scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X 
        = ((0U == scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax)
            ? 0xffffff81U : (((0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
                                        >> 0x17U)) 
                              - (IData)(0x7fU)) - ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8)
                                                    ? 8U
                                                    : 2U)));
    if (VL_GTS_III(32, 0xffffff81U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X)) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X = 0xffffff81U;
    }
    if (VL_LTS_III(32, 0x7fU, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X)) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X = 0x7fU;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__Xb 
        = ((IData)(0x7fU) + scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X);
    scalerv_core__DOT__q_scale = (0xffU & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__Xb);
    scalerv_core__DOT__q_packed[0U] = Vscalerv_core__ConstPool__CONST_h9e67c271_0[0U];
    scalerv_core__DOT__q_packed[1U] = Vscalerv_core__ConstPool__CONST_h9e67c271_0[1U];
    scalerv_core__DOT__q_packed[2U] = Vscalerv_core__ConstPool__CONST_h9e67c271_0[2U];
    scalerv_core__DOT__q_packed[3U] = Vscalerv_core__ConstPool__CONST_h9e67c271_0[3U];
    scalerv_core__DOT__q_packed[4U] = Vscalerv_core__ConstPool__CONST_h9e67c271_0[4U];
    scalerv_core__DOT__q_packed[5U] = Vscalerv_core__ConstPool__CONST_h9e67c271_0[5U];
    scalerv_core__DOT__q_packed[6U] = Vscalerv_core__ConstPool__CONST_h9e67c271_0[6U];
    scalerv_core__DOT__q_packed[7U] = Vscalerv_core__ConstPool__CONST_h9e67c271_0[7U];
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code = 0U;
    if (VL_LTS_III(32, 0U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[0U];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        scalerv_core__DOT__q_packed[0U] = ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8)
                                            ? ((0xffffff00U 
                                                & scalerv_core__DOT__q_packed[0U]) 
                                               | (IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code))
                                            : ((0xfffffff0U 
                                                & scalerv_core__DOT__q_packed[0U]) 
                                               | (0xfU 
                                                  & (IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code))));
    }
    if (VL_LTS_III(32, 1U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[1U];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        scalerv_core__DOT__q_packed[0U] = ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8)
                                            ? ((0xffff00ffU 
                                                & scalerv_core__DOT__q_packed[0U]) 
                                               | ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                  << 8U))
                                            : ((0xffffff0fU 
                                                & scalerv_core__DOT__q_packed[0U]) 
                                               | (0xf0U 
                                                  & ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                     << 4U))));
    }
    if (VL_LTS_III(32, 2U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[2U];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        scalerv_core__DOT__q_packed[0U] = ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8)
                                            ? ((0xff00ffffU 
                                                & scalerv_core__DOT__q_packed[0U]) 
                                               | ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                  << 0x10U))
                                            : ((0xfffff0ffU 
                                                & scalerv_core__DOT__q_packed[0U]) 
                                               | (0xf00U 
                                                  & ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                     << 8U))));
    }
    if (VL_LTS_III(32, 3U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[3U];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        scalerv_core__DOT__q_packed[0U] = ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8)
                                            ? ((0xffffffU 
                                                & scalerv_core__DOT__q_packed[0U]) 
                                               | ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                  << 0x18U))
                                            : ((0xffff0fffU 
                                                & scalerv_core__DOT__q_packed[0U]) 
                                               | (0xf000U 
                                                  & ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                     << 0xcU))));
    }
    if (VL_LTS_III(32, 4U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[4U];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        if (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8) {
            scalerv_core__DOT__q_packed[1U] = ((0xffffff00U 
                                                & scalerv_core__DOT__q_packed[1U]) 
                                               | (IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code));
        } else {
            scalerv_core__DOT__q_packed[0U] = ((0xfff0ffffU 
                                                & scalerv_core__DOT__q_packed[0U]) 
                                               | (0xf0000U 
                                                  & ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                     << 0x10U)));
        }
    }
    if (VL_LTS_III(32, 5U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[5U];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        if (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8) {
            scalerv_core__DOT__q_packed[1U] = ((0xffff00ffU 
                                                & scalerv_core__DOT__q_packed[1U]) 
                                               | ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                  << 8U));
        } else {
            scalerv_core__DOT__q_packed[0U] = ((0xff0fffffU 
                                                & scalerv_core__DOT__q_packed[0U]) 
                                               | (0xf00000U 
                                                  & ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                     << 0x14U)));
        }
    }
    if (VL_LTS_III(32, 6U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[6U];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        if (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8) {
            scalerv_core__DOT__q_packed[1U] = ((0xff00ffffU 
                                                & scalerv_core__DOT__q_packed[1U]) 
                                               | ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                  << 0x10U));
        } else {
            scalerv_core__DOT__q_packed[0U] = ((0xf0ffffffU 
                                                & scalerv_core__DOT__q_packed[0U]) 
                                               | (0xf000000U 
                                                  & ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                     << 0x18U)));
        }
    }
    if (VL_LTS_III(32, 7U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[7U];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        if (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8) {
            scalerv_core__DOT__q_packed[1U] = ((0xffffffU 
                                                & scalerv_core__DOT__q_packed[1U]) 
                                               | ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                  << 0x18U));
        } else {
            scalerv_core__DOT__q_packed[0U] = ((0xfffffffU 
                                                & scalerv_core__DOT__q_packed[0U]) 
                                               | ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                  << 0x1cU));
        }
    }
    if (VL_LTS_III(32, 8U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[8U];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        if (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8) {
            scalerv_core__DOT__q_packed[2U] = ((0xffffff00U 
                                                & scalerv_core__DOT__q_packed[2U]) 
                                               | (IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code));
        } else {
            scalerv_core__DOT__q_packed[1U] = ((0xfffffff0U 
                                                & scalerv_core__DOT__q_packed[1U]) 
                                               | (0xfU 
                                                  & (IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code)));
        }
    }
    if (VL_LTS_III(32, 9U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[9U];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        if (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8) {
            scalerv_core__DOT__q_packed[2U] = ((0xffff00ffU 
                                                & scalerv_core__DOT__q_packed[2U]) 
                                               | ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                  << 8U));
        } else {
            scalerv_core__DOT__q_packed[1U] = ((0xffffff0fU 
                                                & scalerv_core__DOT__q_packed[1U]) 
                                               | (0xf0U 
                                                  & ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                     << 4U)));
        }
    }
    if (VL_LTS_III(32, 0xaU, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[0xaU];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        if (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8) {
            scalerv_core__DOT__q_packed[2U] = ((0xff00ffffU 
                                                & scalerv_core__DOT__q_packed[2U]) 
                                               | ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                  << 0x10U));
        } else {
            scalerv_core__DOT__q_packed[1U] = ((0xfffff0ffU 
                                                & scalerv_core__DOT__q_packed[1U]) 
                                               | (0xf00U 
                                                  & ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                     << 8U)));
        }
    }
    if (VL_LTS_III(32, 0xbU, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[0xbU];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        if (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8) {
            scalerv_core__DOT__q_packed[2U] = ((0xffffffU 
                                                & scalerv_core__DOT__q_packed[2U]) 
                                               | ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                  << 0x18U));
        } else {
            scalerv_core__DOT__q_packed[1U] = ((0xffff0fffU 
                                                & scalerv_core__DOT__q_packed[1U]) 
                                               | (0xf000U 
                                                  & ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                     << 0xcU)));
        }
    }
    if (VL_LTS_III(32, 0xcU, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[0xcU];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        if (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8) {
            scalerv_core__DOT__q_packed[3U] = ((0xffffff00U 
                                                & scalerv_core__DOT__q_packed[3U]) 
                                               | (IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code));
        } else {
            scalerv_core__DOT__q_packed[1U] = ((0xfff0ffffU 
                                                & scalerv_core__DOT__q_packed[1U]) 
                                               | (0xf0000U 
                                                  & ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                     << 0x10U)));
        }
    }
    if (VL_LTS_III(32, 0xdU, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[0xdU];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        if (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8) {
            scalerv_core__DOT__q_packed[3U] = ((0xffff00ffU 
                                                & scalerv_core__DOT__q_packed[3U]) 
                                               | ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                  << 8U));
        } else {
            scalerv_core__DOT__q_packed[1U] = ((0xff0fffffU 
                                                & scalerv_core__DOT__q_packed[1U]) 
                                               | (0xf00000U 
                                                  & ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                     << 0x14U)));
        }
    }
    if (VL_LTS_III(32, 0xeU, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[0xeU];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        if (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8) {
            scalerv_core__DOT__q_packed[3U] = ((0xff00ffffU 
                                                & scalerv_core__DOT__q_packed[3U]) 
                                               | ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                  << 0x10U));
        } else {
            scalerv_core__DOT__q_packed[1U] = ((0xf0ffffffU 
                                                & scalerv_core__DOT__q_packed[1U]) 
                                               | (0xf000000U 
                                                  & ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                     << 0x18U)));
        }
    }
    if (VL_LTS_III(32, 0xfU, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[0xfU];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        if (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8) {
            scalerv_core__DOT__q_packed[3U] = ((0xffffffU 
                                                & scalerv_core__DOT__q_packed[3U]) 
                                               | ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                  << 0x18U));
        } else {
            scalerv_core__DOT__q_packed[1U] = ((0xfffffffU 
                                                & scalerv_core__DOT__q_packed[1U]) 
                                               | ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                  << 0x1cU));
        }
    }
    if (VL_LTS_III(32, 0x10U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[0x10U];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        if (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8) {
            scalerv_core__DOT__q_packed[4U] = ((0xffffff00U 
                                                & scalerv_core__DOT__q_packed[4U]) 
                                               | (IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code));
        } else {
            scalerv_core__DOT__q_packed[2U] = ((0xfffffff0U 
                                                & scalerv_core__DOT__q_packed[2U]) 
                                               | (0xfU 
                                                  & (IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code)));
        }
    }
    if (VL_LTS_III(32, 0x11U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[0x11U];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        if (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8) {
            scalerv_core__DOT__q_packed[4U] = ((0xffff00ffU 
                                                & scalerv_core__DOT__q_packed[4U]) 
                                               | ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                  << 8U));
        } else {
            scalerv_core__DOT__q_packed[2U] = ((0xffffff0fU 
                                                & scalerv_core__DOT__q_packed[2U]) 
                                               | (0xf0U 
                                                  & ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                     << 4U)));
        }
    }
    if (VL_LTS_III(32, 0x12U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[0x12U];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        if (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8) {
            scalerv_core__DOT__q_packed[4U] = ((0xff00ffffU 
                                                & scalerv_core__DOT__q_packed[4U]) 
                                               | ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                  << 0x10U));
        } else {
            scalerv_core__DOT__q_packed[2U] = ((0xfffff0ffU 
                                                & scalerv_core__DOT__q_packed[2U]) 
                                               | (0xf00U 
                                                  & ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                     << 8U)));
        }
    }
    if (VL_LTS_III(32, 0x13U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[0x13U];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        if (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8) {
            scalerv_core__DOT__q_packed[4U] = ((0xffffffU 
                                                & scalerv_core__DOT__q_packed[4U]) 
                                               | ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                  << 0x18U));
        } else {
            scalerv_core__DOT__q_packed[2U] = ((0xffff0fffU 
                                                & scalerv_core__DOT__q_packed[2U]) 
                                               | (0xf000U 
                                                  & ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                     << 0xcU)));
        }
    }
    if (VL_LTS_III(32, 0x14U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[0x14U];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        if (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8) {
            scalerv_core__DOT__q_packed[5U] = ((0xffffff00U 
                                                & scalerv_core__DOT__q_packed[5U]) 
                                               | (IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code));
        } else {
            scalerv_core__DOT__q_packed[2U] = ((0xfff0ffffU 
                                                & scalerv_core__DOT__q_packed[2U]) 
                                               | (0xf0000U 
                                                  & ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                     << 0x10U)));
        }
    }
    if (VL_LTS_III(32, 0x15U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[0x15U];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        if (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8) {
            scalerv_core__DOT__q_packed[5U] = ((0xffff00ffU 
                                                & scalerv_core__DOT__q_packed[5U]) 
                                               | ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                  << 8U));
        } else {
            scalerv_core__DOT__q_packed[2U] = ((0xff0fffffU 
                                                & scalerv_core__DOT__q_packed[2U]) 
                                               | (0xf00000U 
                                                  & ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                     << 0x14U)));
        }
    }
    if (VL_LTS_III(32, 0x16U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[0x16U];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        if (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8) {
            scalerv_core__DOT__q_packed[5U] = ((0xff00ffffU 
                                                & scalerv_core__DOT__q_packed[5U]) 
                                               | ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                  << 0x10U));
        } else {
            scalerv_core__DOT__q_packed[2U] = ((0xf0ffffffU 
                                                & scalerv_core__DOT__q_packed[2U]) 
                                               | (0xf000000U 
                                                  & ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                     << 0x18U)));
        }
    }
    if (VL_LTS_III(32, 0x17U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[0x17U];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        if (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8) {
            scalerv_core__DOT__q_packed[5U] = ((0xffffffU 
                                                & scalerv_core__DOT__q_packed[5U]) 
                                               | ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                  << 0x18U));
        } else {
            scalerv_core__DOT__q_packed[2U] = ((0xfffffffU 
                                                & scalerv_core__DOT__q_packed[2U]) 
                                               | ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                  << 0x1cU));
        }
    }
    if (VL_LTS_III(32, 0x18U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[0x18U];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        if (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8) {
            scalerv_core__DOT__q_packed[6U] = ((0xffffff00U 
                                                & scalerv_core__DOT__q_packed[6U]) 
                                               | (IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code));
        } else {
            scalerv_core__DOT__q_packed[3U] = ((0xfffffff0U 
                                                & scalerv_core__DOT__q_packed[3U]) 
                                               | (0xfU 
                                                  & (IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code)));
        }
    }
    if (VL_LTS_III(32, 0x19U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[0x19U];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        if (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8) {
            scalerv_core__DOT__q_packed[6U] = ((0xffff00ffU 
                                                & scalerv_core__DOT__q_packed[6U]) 
                                               | ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                  << 8U));
        } else {
            scalerv_core__DOT__q_packed[3U] = ((0xffffff0fU 
                                                & scalerv_core__DOT__q_packed[3U]) 
                                               | (0xf0U 
                                                  & ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                     << 4U)));
        }
    }
    if (VL_LTS_III(32, 0x1aU, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[0x1aU];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        if (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8) {
            scalerv_core__DOT__q_packed[6U] = ((0xff00ffffU 
                                                & scalerv_core__DOT__q_packed[6U]) 
                                               | ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                  << 0x10U));
        } else {
            scalerv_core__DOT__q_packed[3U] = ((0xfffff0ffU 
                                                & scalerv_core__DOT__q_packed[3U]) 
                                               | (0xf00U 
                                                  & ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                     << 8U)));
        }
    }
    if (VL_LTS_III(32, 0x1bU, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[0x1bU];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        if (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8) {
            scalerv_core__DOT__q_packed[6U] = ((0xffffffU 
                                                & scalerv_core__DOT__q_packed[6U]) 
                                               | ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                  << 0x18U));
        } else {
            scalerv_core__DOT__q_packed[3U] = ((0xffff0fffU 
                                                & scalerv_core__DOT__q_packed[3U]) 
                                               | (0xf000U 
                                                  & ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                     << 0xcU)));
        }
    }
    if (VL_LTS_III(32, 0x1cU, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[0x1cU];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        if (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8) {
            scalerv_core__DOT__q_packed[7U] = ((0xffffff00U 
                                                & scalerv_core__DOT__q_packed[7U]) 
                                               | (IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code));
        } else {
            scalerv_core__DOT__q_packed[3U] = ((0xfff0ffffU 
                                                & scalerv_core__DOT__q_packed[3U]) 
                                               | (0xf0000U 
                                                  & ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                     << 0x10U)));
        }
    }
    if (VL_LTS_III(32, 0x1dU, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[0x1dU];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        if (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8) {
            scalerv_core__DOT__q_packed[7U] = ((0xffff00ffU 
                                                & scalerv_core__DOT__q_packed[7U]) 
                                               | ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                  << 8U));
        } else {
            scalerv_core__DOT__q_packed[3U] = ((0xff0fffffU 
                                                & scalerv_core__DOT__q_packed[3U]) 
                                               | (0xf00000U 
                                                  & ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                     << 0x14U)));
        }
    }
    if (VL_LTS_III(32, 0x1eU, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[0x1eU];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        if (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8) {
            scalerv_core__DOT__q_packed[7U] = ((0xff00ffffU 
                                                & scalerv_core__DOT__q_packed[7U]) 
                                               | ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                  << 0x10U));
        } else {
            scalerv_core__DOT__q_packed[3U] = ((0xf0ffffffU 
                                                & scalerv_core__DOT__q_packed[3U]) 
                                               | (0xf000000U 
                                                  & ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                     << 0x18U)));
        }
    }
    if (VL_LTS_III(32, 0x1fU, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[0x1fU];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        if (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8) {
            scalerv_core__DOT__q_packed[7U] = ((0xffffffU 
                                                & scalerv_core__DOT__q_packed[7U]) 
                                               | ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                  << 0x18U));
        } else {
            scalerv_core__DOT__q_packed[3U] = ((0xfffffffU 
                                                & scalerv_core__DOT__q_packed[3U]) 
                                               | ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                  << 0x1cU));
        }
    }
    vlSelfRef.scalerv_core__DOT__rec_a = (0x3fU & (
                                                   (0U 
                                                    == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                                    ? 
                                                   ((IData)(1U) 
                                                    + 
                                                    VL_SHIFTR_III(6,6,32, 
                                                                  (0x3fU 
                                                                   & ((IData)(8U) 
                                                                      << (IData)(vlSelfRef.scalerv_core__DOT__kcode))), 1U))
                                                    : 
                                                   ((IData)(1U) 
                                                    + 
                                                    ((IData)(8U) 
                                                     << (IData)(vlSelfRef.scalerv_core__DOT__kcode)))));
    vlSelfRef.scalerv_core__DOT__fmt_a_n = vlSelfRef.scalerv_core__DOT__fmt_a;
    vlSelfRef.scalerv_core__DOT__d_valid = 0U;
    vlSelfRef.scalerv_core__DOT__sl_addr_b_n = vlSelfRef.scalerv_core__DOT__sl_addr_b;
    vlSelfRef.scalerv_core__DOT__oscale_n = vlSelfRef.scalerv_core__DOT__oscale;
    vlSelfRef.scalerv_core__DOT__v_wd[0U] = Vscalerv_core__ConstPool__CONST_h9e67c271_0[0U];
    vlSelfRef.scalerv_core__DOT__v_wd[1U] = Vscalerv_core__ConstPool__CONST_h9e67c271_0[1U];
    vlSelfRef.scalerv_core__DOT__v_wd[2U] = Vscalerv_core__ConstPool__CONST_h9e67c271_0[2U];
    vlSelfRef.scalerv_core__DOT__v_wd[3U] = Vscalerv_core__ConstPool__CONST_h9e67c271_0[3U];
    vlSelfRef.scalerv_core__DOT__v_wd[4U] = Vscalerv_core__ConstPool__CONST_h9e67c271_0[4U];
    vlSelfRef.scalerv_core__DOT__v_wd[5U] = Vscalerv_core__ConstPool__CONST_h9e67c271_0[5U];
    vlSelfRef.scalerv_core__DOT__v_wd[6U] = Vscalerv_core__ConstPool__CONST_h9e67c271_0[6U];
    vlSelfRef.scalerv_core__DOT__v_wd[7U] = Vscalerv_core__ConstPool__CONST_h9e67c271_0[7U];
    vlSelfRef.scalerv_core__DOT__sl_addr_a_n = vlSelfRef.scalerv_core__DOT__sl_addr_a;
    vlSelfRef.scalerv_core__DOT__rec_sel = ((0xfU == (IData)(vlSelfRef.scalerv_core__DOT__uop))
                                             ? (IData)(scalerv_core__DOT__rec_b)
                                             : (IData)(vlSelfRef.scalerv_core__DOT__rec_a));
    vlSelfRef.scalerv_core__DOT__rec_addr = (vlSelfRef.scalerv_core__DOT__x1 
                                             + (vlSelfRef.scalerv_core__DOT__imm 
                                                * (IData)(vlSelfRef.scalerv_core__DOT__rec_sel)));
    vlSelfRef.scalerv_core__DOT__c_len = 1U;
    vlSelfRef.scalerv_core__DOT__s_inv_lo = 0U;
    vlSelfRef.scalerv_core__DOT__ls_addr_n = vlSelfRef.scalerv_core__DOT__ls_addr;
    vlSelfRef.scalerv_core__DOT__s_inv_hi = 0U;
    vlSelfRef.scalerv_core__DOT__c_addr = 0U;
    if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__state) 
                  >> 4U)))) {
        if ((8U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
            if ((4U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                    if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                        if (vlSelfRef.scalerv_core__DOT__d_done) {
                            vlSelfRef.scalerv_core__DOT__v_we = 1U;
                            vlSelfRef.scalerv_core__DOT__v_wmask 
                                = (0xffU & ((IData)(1U) 
                                            << (7U 
                                                & (vlSelfRef.scalerv_core__DOT__ir 
                                                   >> 0xcU))));
                            vlSelfRef.scalerv_core__DOT__v_wa 
                                = (0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                            >> 7U));
                            vlSelfRef.scalerv_core__DOT__v_wd[0U] 
                                = vlSelfRef.scalerv_core__DOT__d_result;
                            vlSelfRef.scalerv_core__DOT__v_wd[1U] 
                                = vlSelfRef.scalerv_core__DOT__d_result;
                            vlSelfRef.scalerv_core__DOT__v_wd[2U] 
                                = vlSelfRef.scalerv_core__DOT__d_result;
                            vlSelfRef.scalerv_core__DOT__v_wd[3U] 
                                = vlSelfRef.scalerv_core__DOT__d_result;
                            vlSelfRef.scalerv_core__DOT__v_wd[4U] 
                                = vlSelfRef.scalerv_core__DOT__d_result;
                            vlSelfRef.scalerv_core__DOT__v_wd[5U] 
                                = vlSelfRef.scalerv_core__DOT__d_result;
                            vlSelfRef.scalerv_core__DOT__v_wd[6U] 
                                = vlSelfRef.scalerv_core__DOT__d_result;
                            vlSelfRef.scalerv_core__DOT__v_wd[7U] 
                                = vlSelfRef.scalerv_core__DOT__d_result;
                        }
                    } else {
                        vlSelfRef.scalerv_core__DOT__v_we = 1U;
                        vlSelfRef.scalerv_core__DOT__v_wd[0U] 
                            = scalerv_core__DOT__q_packed[0U];
                        vlSelfRef.scalerv_core__DOT__v_wd[1U] 
                            = scalerv_core__DOT__q_packed[1U];
                        vlSelfRef.scalerv_core__DOT__v_wd[2U] 
                            = scalerv_core__DOT__q_packed[2U];
                        vlSelfRef.scalerv_core__DOT__v_wd[3U] 
                            = scalerv_core__DOT__q_packed[3U];
                        vlSelfRef.scalerv_core__DOT__v_wd[4U] 
                            = scalerv_core__DOT__q_packed[4U];
                        vlSelfRef.scalerv_core__DOT__v_wd[5U] 
                            = scalerv_core__DOT__q_packed[5U];
                        vlSelfRef.scalerv_core__DOT__v_wd[6U] 
                            = scalerv_core__DOT__q_packed[6U];
                        vlSelfRef.scalerv_core__DOT__v_wd[7U] 
                            = scalerv_core__DOT__q_packed[7U];
                    }
                    if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__state)))) {
                        vlSelfRef.scalerv_core__DOT__oscale_n 
                            = scalerv_core__DOT__q_scale;
                    }
                } else if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__state)))) {
                    if (vlSelfRef.scalerv_core__DOT__l_done) {
                        vlSelfRef.scalerv_core__DOT__v_we = 1U;
                        vlSelfRef.scalerv_core__DOT__v_wd[0U] 
                            = vlSelfRef.scalerv_core__DOT__l_rdata[0U];
                        vlSelfRef.scalerv_core__DOT__v_wd[1U] 
                            = vlSelfRef.scalerv_core__DOT__l_rdata[1U];
                        vlSelfRef.scalerv_core__DOT__v_wd[2U] 
                            = vlSelfRef.scalerv_core__DOT__l_rdata[2U];
                        vlSelfRef.scalerv_core__DOT__v_wd[3U] 
                            = vlSelfRef.scalerv_core__DOT__l_rdata[3U];
                        vlSelfRef.scalerv_core__DOT__v_wd[4U] 
                            = vlSelfRef.scalerv_core__DOT__l_rdata[4U];
                        vlSelfRef.scalerv_core__DOT__v_wd[5U] 
                            = vlSelfRef.scalerv_core__DOT__l_rdata[5U];
                        vlSelfRef.scalerv_core__DOT__v_wd[6U] 
                            = vlSelfRef.scalerv_core__DOT__l_rdata[6U];
                        vlSelfRef.scalerv_core__DOT__v_wd[7U] 
                            = vlSelfRef.scalerv_core__DOT__l_rdata[7U];
                    }
                }
            } else if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__state)))) {
                    if (vlSelfRef.scalerv_core__DOT__l_done) {
                        vlSelfRef.scalerv_core__DOT__v_we = 1U;
                        vlSelfRef.scalerv_core__DOT__v_wd[0U] 
                            = ((vlSelfRef.scalerv_core__DOT__l_rdata[1U] 
                                << 0x18U) | (vlSelfRef.scalerv_core__DOT__l_rdata[0U] 
                                             >> 8U));
                        vlSelfRef.scalerv_core__DOT__v_wd[1U] 
                            = ((vlSelfRef.scalerv_core__DOT__l_rdata[2U] 
                                << 0x18U) | (vlSelfRef.scalerv_core__DOT__l_rdata[1U] 
                                             >> 8U));
                        vlSelfRef.scalerv_core__DOT__v_wd[2U] 
                            = ((vlSelfRef.scalerv_core__DOT__l_rdata[3U] 
                                << 0x18U) | (vlSelfRef.scalerv_core__DOT__l_rdata[2U] 
                                             >> 8U));
                        vlSelfRef.scalerv_core__DOT__v_wd[3U] 
                            = ((vlSelfRef.scalerv_core__DOT__l_rdata[4U] 
                                << 0x18U) | (vlSelfRef.scalerv_core__DOT__l_rdata[3U] 
                                             >> 8U));
                        vlSelfRef.scalerv_core__DOT__v_wd[4U] 
                            = ((vlSelfRef.scalerv_core__DOT__l_rdata[5U] 
                                << 0x18U) | (vlSelfRef.scalerv_core__DOT__l_rdata[4U] 
                                             >> 8U));
                        vlSelfRef.scalerv_core__DOT__v_wd[5U] 
                            = ((vlSelfRef.scalerv_core__DOT__l_rdata[6U] 
                                << 0x18U) | (vlSelfRef.scalerv_core__DOT__l_rdata[5U] 
                                             >> 8U));
                        vlSelfRef.scalerv_core__DOT__v_wd[6U] 
                            = ((vlSelfRef.scalerv_core__DOT__l_rdata[7U] 
                                << 0x18U) | (vlSelfRef.scalerv_core__DOT__l_rdata[6U] 
                                             >> 8U));
                        vlSelfRef.scalerv_core__DOT__v_wd[7U] 
                            = ((vlSelfRef.scalerv_core__DOT__l_rdata[8U] 
                                << 0x18U) | (vlSelfRef.scalerv_core__DOT__l_rdata[7U] 
                                             >> 8U));
                    }
                }
            }
        }
        if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__state) 
                      >> 3U)))) {
            if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__state) 
                          >> 2U)))) {
                if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                    if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__state)))) {
                        if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__uop) 
                                      >> 4U)))) {
                            if ((8U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                if ((4U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                    if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__uop) 
                                                  >> 1U)))) {
                                        if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__uop)))) {
                                            vlSelfRef.scalerv_core__DOT__kcode_n 
                                                = (3U 
                                                   & (vlSelfRef.scalerv_core__DOT__imm 
                                                      >> 4U));
                                            vlSelfRef.scalerv_core__DOT__fmt_b_n 
                                                = (3U 
                                                   & (vlSelfRef.scalerv_core__DOT__imm 
                                                      >> 2U));
                                            vlSelfRef.scalerv_core__DOT__fmt_a_n 
                                                = (3U 
                                                   & vlSelfRef.scalerv_core__DOT__imm);
                                        }
                                    }
                                    if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                        vlSelfRef.scalerv_core__DOT__ls_addr_n 
                                            = vlSelfRef.scalerv_core__DOT__rec_addr;
                                    }
                                } else if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                    if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__uop)))) {
                                        vlSelfRef.scalerv_core__DOT__ls_addr_n 
                                            = vlSelfRef.scalerv_core__DOT__x1;
                                    }
                                }
                                if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__uop) 
                                              >> 2U)))) {
                                    if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__uop) 
                                                  >> 1U)))) {
                                        if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                            vlSelfRef.scalerv_core__DOT__sl_addr_b_n 
                                                = (vlSelfRef.scalerv_core__DOT__x2 
                                                   + 
                                                   (vlSelfRef.scalerv_core__DOT__imm 
                                                    * (IData)(scalerv_core__DOT__rec_b)));
                                            vlSelfRef.scalerv_core__DOT__sl_addr_a_n 
                                                = (vlSelfRef.scalerv_core__DOT__x1 
                                                   + 
                                                   (vlSelfRef.scalerv_core__DOT__imm 
                                                    * (IData)(vlSelfRef.scalerv_core__DOT__rec_a)));
                                        }
                                    }
                                }
                            }
                        }
                        if ((0x10U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                            if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__uop) 
                                          >> 3U)))) {
                                if ((4U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                    if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__uop) 
                                                  >> 1U)))) {
                                        if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__uop)))) {
                                            if ((1U 
                                                 & (~ 
                                                    ((~ 
                                                      (vlSelfRef.scalerv_core__DOT__ir 
                                                       >> 0x1fU)) 
                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT__bc_valid)))))) {
                                                vlSelfRef.scalerv_core__DOT__d_valid = 1U;
                                            }
                                        }
                                    }
                                }
                                if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__uop) 
                                              >> 2U)))) {
                                    if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                        if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__uop)))) {
                                            vlSelfRef.scalerv_core__DOT__s_inv_lo 
                                                = vlSelfRef.scalerv_core__DOT__ls_ea;
                                            vlSelfRef.scalerv_core__DOT__s_inv_hi 
                                                = ((IData)(0x20U) 
                                                   + vlSelfRef.scalerv_core__DOT__ls_ea);
                                        }
                                    } else if ((1U 
                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT__uop)))) {
                                        vlSelfRef.scalerv_core__DOT__s_inv_lo 
                                            = ((IData)(1U) 
                                               + vlSelfRef.scalerv_core__DOT__rec_addr);
                                        vlSelfRef.scalerv_core__DOT__s_inv_hi 
                                            = (vlSelfRef.scalerv_core__DOT__rec_addr 
                                               + (IData)(vlSelfRef.scalerv_core__DOT__rec_a));
                                    }
                                }
                            }
                        } else if ((8U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                            if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__uop) 
                                          >> 2U)))) {
                                if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                    if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__uop)))) {
                                        vlSelfRef.scalerv_core__DOT__s_inv_lo 
                                            = vlSelfRef.scalerv_core__DOT__x1;
                                        vlSelfRef.scalerv_core__DOT__s_inv_hi 
                                            = ((IData)(1U) 
                                               + vlSelfRef.scalerv_core__DOT__x1);
                                    }
                                }
                            }
                        } else if ((4U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                            if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                    vlSelfRef.scalerv_core__DOT__s_inv_lo 
                                        = vlSelfRef.scalerv_core__DOT__ls_ea;
                                    vlSelfRef.scalerv_core__DOT__s_inv_hi 
                                        = (vlSelfRef.scalerv_core__DOT__ls_ea 
                                           + (IData)(vlSelfRef.scalerv_core__DOT__ls_len));
                                }
                            }
                        }
                    }
                }
            }
            if ((4U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                    if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__state)))) {
                        if ((((IData)(vlSelfRef.scalerv_core__DOT__s_pf_ok) 
                              & ((IData)(vlSelfRef.scalerv_core__DOT__pf_i) 
                                 <= (IData)(vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__depth))) 
                             & (0U != (IData)(vlSelfRef.scalerv_core__DOT__pf_i)))) {
                            if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__s_lk_hit_raw)))) {
                                vlSelfRef.scalerv_core__DOT__c_len = 1U;
                                vlSelfRef.scalerv_core__DOT__c_addr 
                                    = vlSelfRef.scalerv_core__DOT__s_pf_addr;
                            }
                        }
                    }
                } else if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__state)))) {
                    if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__s_lk_hit_raw)))) {
                        vlSelfRef.scalerv_core__DOT__c_len = 1U;
                        vlSelfRef.scalerv_core__DOT__c_addr 
                            = vlSelfRef.scalerv_core__DOT__cur_sl;
                    }
                }
            } else if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__state)))) {
                    if ((0x10U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                        if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__uop) 
                                      >> 3U)))) {
                            if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__uop) 
                                          >> 2U)))) {
                                if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                    if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__uop)))) {
                                        vlSelfRef.scalerv_core__DOT__c_len = 0x20U;
                                        vlSelfRef.scalerv_core__DOT__c_addr 
                                            = vlSelfRef.scalerv_core__DOT__ls_ea;
                                    }
                                } else if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                    vlSelfRef.scalerv_core__DOT__c_len = 0x20U;
                                    vlSelfRef.scalerv_core__DOT__c_addr 
                                        = vlSelfRef.scalerv_core__DOT__ls_ea;
                                } else {
                                    vlSelfRef.scalerv_core__DOT__c_len 
                                        = (0x3fU & 
                                           ((IData)(vlSelfRef.scalerv_core__DOT__rec_a) 
                                            - (IData)(1U)));
                                    vlSelfRef.scalerv_core__DOT__c_addr 
                                        = ((IData)(1U) 
                                           + vlSelfRef.scalerv_core__DOT__rec_addr);
                                }
                            }
                        }
                    } else if ((8U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                        if ((4U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                            if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                vlSelfRef.scalerv_core__DOT__c_len 
                                    = vlSelfRef.scalerv_core__DOT__rec_sel;
                                vlSelfRef.scalerv_core__DOT__c_addr 
                                    = vlSelfRef.scalerv_core__DOT__rec_addr;
                            }
                        } else if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                            if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__uop)))) {
                                vlSelfRef.scalerv_core__DOT__c_len = 1U;
                                vlSelfRef.scalerv_core__DOT__c_addr 
                                    = vlSelfRef.scalerv_core__DOT__x1;
                            }
                        }
                    } else if ((4U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                        if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                            vlSelfRef.scalerv_core__DOT__c_len 
                                = vlSelfRef.scalerv_core__DOT__ls_len;
                            vlSelfRef.scalerv_core__DOT__c_addr 
                                = vlSelfRef.scalerv_core__DOT__ls_ea;
                        }
                    }
                }
            }
        }
    }
}

extern const VlWide<9>/*287:0*/ Vscalerv_core__ConstPool__CONST_h2a0d1dfa_0;

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__0(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlWide<8>/*255:0*/ scalerv_core__DOT__v_rd3;
    VL_ZERO_W(256, scalerv_core__DOT__v_rd3);
    // Body
    scalerv_core__DOT__v_rd3[0U] = vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
        [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                   >> 7U))][0U];
    scalerv_core__DOT__v_rd3[1U] = vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
        [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                   >> 7U))][1U];
    scalerv_core__DOT__v_rd3[2U] = vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
        [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                   >> 7U))][2U];
    scalerv_core__DOT__v_rd3[3U] = vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
        [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                   >> 7U))][3U];
    scalerv_core__DOT__v_rd3[4U] = vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
        [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                   >> 7U))][4U];
    scalerv_core__DOT__v_rd3[5U] = vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
        [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                   >> 7U))][5U];
    scalerv_core__DOT__v_rd3[6U] = vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
        [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                   >> 7U))][6U];
    scalerv_core__DOT__v_rd3[7U] = vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
        [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                   >> 7U))][7U];
    vlSelfRef.scalerv_core__DOT__qbuf_n[0U] = vlSelfRef.scalerv_core__DOT__qbuf[0U];
    vlSelfRef.scalerv_core__DOT__qbuf_n[1U] = vlSelfRef.scalerv_core__DOT__qbuf[1U];
    vlSelfRef.scalerv_core__DOT__qbuf_n[2U] = vlSelfRef.scalerv_core__DOT__qbuf[2U];
    vlSelfRef.scalerv_core__DOT__qbuf_n[3U] = vlSelfRef.scalerv_core__DOT__qbuf[3U];
    vlSelfRef.scalerv_core__DOT__qbuf_n[4U] = vlSelfRef.scalerv_core__DOT__qbuf[4U];
    vlSelfRef.scalerv_core__DOT__qbuf_n[5U] = vlSelfRef.scalerv_core__DOT__qbuf[5U];
    vlSelfRef.scalerv_core__DOT__qbuf_n[6U] = vlSelfRef.scalerv_core__DOT__qbuf[6U];
    vlSelfRef.scalerv_core__DOT__qbuf_n[7U] = vlSelfRef.scalerv_core__DOT__qbuf[7U];
    vlSelfRef.scalerv_core__DOT__qbuf_n[8U] = vlSelfRef.scalerv_core__DOT__qbuf[8U];
    vlSelfRef.scalerv_core__DOT__qbuf_n[9U] = vlSelfRef.scalerv_core__DOT__qbuf[9U];
    vlSelfRef.scalerv_core__DOT__qbuf_n[0xaU] = vlSelfRef.scalerv_core__DOT__qbuf[0xaU];
    vlSelfRef.scalerv_core__DOT__qbuf_n[0xbU] = vlSelfRef.scalerv_core__DOT__qbuf[0xbU];
    vlSelfRef.scalerv_core__DOT__qbuf_n[0xcU] = vlSelfRef.scalerv_core__DOT__qbuf[0xcU];
    vlSelfRef.scalerv_core__DOT__qbuf_n[0xdU] = vlSelfRef.scalerv_core__DOT__qbuf[0xdU];
    vlSelfRef.scalerv_core__DOT__qbuf_n[0xeU] = vlSelfRef.scalerv_core__DOT__qbuf[0xeU];
    vlSelfRef.scalerv_core__DOT__qbuf_n[0xfU] = vlSelfRef.scalerv_core__DOT__qbuf[0xfU];
    vlSelfRef.scalerv_core__DOT__qbuf_n[0x10U] = vlSelfRef.scalerv_core__DOT__qbuf[0x10U];
    vlSelfRef.scalerv_core__DOT__qbuf_n[0x11U] = vlSelfRef.scalerv_core__DOT__qbuf[0x11U];
    vlSelfRef.scalerv_core__DOT__qbuf_n[0x12U] = vlSelfRef.scalerv_core__DOT__qbuf[0x12U];
    vlSelfRef.scalerv_core__DOT__qbuf_n[0x13U] = vlSelfRef.scalerv_core__DOT__qbuf[0x13U];
    vlSelfRef.scalerv_core__DOT__qbuf_n[0x14U] = vlSelfRef.scalerv_core__DOT__qbuf[0x14U];
    vlSelfRef.scalerv_core__DOT__qbuf_n[0x15U] = vlSelfRef.scalerv_core__DOT__qbuf[0x15U];
    vlSelfRef.scalerv_core__DOT__qbuf_n[0x16U] = vlSelfRef.scalerv_core__DOT__qbuf[0x16U];
    vlSelfRef.scalerv_core__DOT__qbuf_n[0x17U] = vlSelfRef.scalerv_core__DOT__qbuf[0x17U];
    vlSelfRef.scalerv_core__DOT__qbuf_n[0x18U] = vlSelfRef.scalerv_core__DOT__qbuf[0x18U];
    vlSelfRef.scalerv_core__DOT__qbuf_n[0x19U] = vlSelfRef.scalerv_core__DOT__qbuf[0x19U];
    vlSelfRef.scalerv_core__DOT__qbuf_n[0x1aU] = vlSelfRef.scalerv_core__DOT__qbuf[0x1aU];
    vlSelfRef.scalerv_core__DOT__qbuf_n[0x1bU] = vlSelfRef.scalerv_core__DOT__qbuf[0x1bU];
    vlSelfRef.scalerv_core__DOT__qbuf_n[0x1cU] = vlSelfRef.scalerv_core__DOT__qbuf[0x1cU];
    vlSelfRef.scalerv_core__DOT__qbuf_n[0x1dU] = vlSelfRef.scalerv_core__DOT__qbuf[0x1dU];
    vlSelfRef.scalerv_core__DOT__qbuf_n[0x1eU] = vlSelfRef.scalerv_core__DOT__qbuf[0x1eU];
    vlSelfRef.scalerv_core__DOT__qbuf_n[0x1fU] = vlSelfRef.scalerv_core__DOT__qbuf[0x1fU];
    if ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__0__KET____DOT__cb 
            = (0xffU & (0xfU & vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                        [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                   >> 0x19U))][0U]));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__31__KET____DOT__cb 
            = (0xffU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                        [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                   >> 0x19U))][3U] 
                        >> 0x1cU));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__30__KET____DOT__cb 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                           >> 0x19U))][3U] 
                                >> 0x18U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__29__KET____DOT__cb 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                           >> 0x19U))][3U] 
                                >> 0x14U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__28__KET____DOT__cb 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                           >> 0x19U))][3U] 
                                >> 0x10U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__27__KET____DOT__cb 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                           >> 0x19U))][3U] 
                                >> 0xcU)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__26__KET____DOT__cb 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                           >> 0x19U))][3U] 
                                >> 8U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__25__KET____DOT__cb 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                           >> 0x19U))][3U] 
                                >> 4U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__24__KET____DOT__cb 
            = (0xffU & (0xfU & vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                        [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                   >> 0x19U))][3U]));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__23__KET____DOT__cb 
            = (0xffU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                        [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                   >> 0x19U))][2U] 
                        >> 0x1cU));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__22__KET____DOT__cb 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                           >> 0x19U))][2U] 
                                >> 0x18U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__21__KET____DOT__cb 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                           >> 0x19U))][2U] 
                                >> 0x14U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__20__KET____DOT__cb 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                           >> 0x19U))][2U] 
                                >> 0x10U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__19__KET____DOT__cb 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                           >> 0x19U))][2U] 
                                >> 0xcU)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__18__KET____DOT__cb 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                           >> 0x19U))][2U] 
                                >> 8U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__17__KET____DOT__cb 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                           >> 0x19U))][2U] 
                                >> 4U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__16__KET____DOT__cb 
            = (0xffU & (0xfU & vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                        [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                   >> 0x19U))][2U]));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__15__KET____DOT__cb 
            = (0xffU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                        [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                   >> 0x19U))][1U] 
                        >> 0x1cU));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__14__KET____DOT__cb 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                           >> 0x19U))][1U] 
                                >> 0x18U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__13__KET____DOT__cb 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                           >> 0x19U))][1U] 
                                >> 0x14U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__12__KET____DOT__cb 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                           >> 0x19U))][1U] 
                                >> 0x10U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__11__KET____DOT__cb 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                           >> 0x19U))][1U] 
                                >> 0xcU)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__10__KET____DOT__cb 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                           >> 0x19U))][1U] 
                                >> 8U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__9__KET____DOT__cb 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                           >> 0x19U))][1U] 
                                >> 4U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__8__KET____DOT__cb 
            = (0xffU & (0xfU & vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                        [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                   >> 0x19U))][1U]));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__7__KET____DOT__cb 
            = (0xffU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                        [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                   >> 0x19U))][0U] 
                        >> 0x1cU));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__6__KET____DOT__cb 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                           >> 0x19U))][0U] 
                                >> 0x18U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__5__KET____DOT__cb 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                           >> 0x19U))][0U] 
                                >> 0x14U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__4__KET____DOT__cb 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                           >> 0x19U))][0U] 
                                >> 0x10U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__3__KET____DOT__cb 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                           >> 0x19U))][0U] 
                                >> 0xcU)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__2__KET____DOT__cb 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                           >> 0x19U))][0U] 
                                >> 8U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__1__KET____DOT__cb 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                           >> 0x19U))][0U] 
                                >> 4U)));
    } else {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__0__KET____DOT__cb 
            = (0xffU & vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
               [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                          >> 0x19U))][0U]);
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__31__KET____DOT__cb 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                    >> 0x19U))][7U] 
                         << 8U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                   [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                              >> 0x19U))][7U] 
                                   >> 0x18U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__30__KET____DOT__cb 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                    >> 0x19U))][7U] 
                         << 0x10U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                                 >> 0x19U))][7U] 
                                      >> 0x10U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__29__KET____DOT__cb 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                    >> 0x19U))][7U] 
                         << 0x18U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                                 >> 0x19U))][7U] 
                                      >> 8U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__28__KET____DOT__cb 
            = (0xffU & vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
               [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                          >> 0x19U))][7U]);
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__27__KET____DOT__cb 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                    >> 0x19U))][6U] 
                         << 8U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                   [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                              >> 0x19U))][6U] 
                                   >> 0x18U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__26__KET____DOT__cb 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                    >> 0x19U))][6U] 
                         << 0x10U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                                 >> 0x19U))][6U] 
                                      >> 0x10U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__25__KET____DOT__cb 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                    >> 0x19U))][6U] 
                         << 0x18U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                                 >> 0x19U))][6U] 
                                      >> 8U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__24__KET____DOT__cb 
            = (0xffU & vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
               [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                          >> 0x19U))][6U]);
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__23__KET____DOT__cb 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                    >> 0x19U))][5U] 
                         << 8U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                   [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                              >> 0x19U))][5U] 
                                   >> 0x18U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__22__KET____DOT__cb 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                    >> 0x19U))][5U] 
                         << 0x10U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                                 >> 0x19U))][5U] 
                                      >> 0x10U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__21__KET____DOT__cb 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                    >> 0x19U))][5U] 
                         << 0x18U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                                 >> 0x19U))][5U] 
                                      >> 8U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__20__KET____DOT__cb 
            = (0xffU & vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
               [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                          >> 0x19U))][5U]);
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__19__KET____DOT__cb 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                    >> 0x19U))][4U] 
                         << 8U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                   [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                              >> 0x19U))][4U] 
                                   >> 0x18U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__18__KET____DOT__cb 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                    >> 0x19U))][4U] 
                         << 0x10U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                                 >> 0x19U))][4U] 
                                      >> 0x10U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__17__KET____DOT__cb 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                    >> 0x19U))][4U] 
                         << 0x18U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                                 >> 0x19U))][4U] 
                                      >> 8U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__16__KET____DOT__cb 
            = (0xffU & vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
               [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                          >> 0x19U))][4U]);
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__15__KET____DOT__cb 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                    >> 0x19U))][3U] 
                         << 8U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                   [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                              >> 0x19U))][3U] 
                                   >> 0x18U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__14__KET____DOT__cb 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                    >> 0x19U))][3U] 
                         << 0x10U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                                 >> 0x19U))][3U] 
                                      >> 0x10U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__13__KET____DOT__cb 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                    >> 0x19U))][3U] 
                         << 0x18U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                                 >> 0x19U))][3U] 
                                      >> 8U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__12__KET____DOT__cb 
            = (0xffU & vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
               [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                          >> 0x19U))][3U]);
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__11__KET____DOT__cb 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                    >> 0x19U))][2U] 
                         << 8U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                   [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                              >> 0x19U))][2U] 
                                   >> 0x18U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__10__KET____DOT__cb 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                    >> 0x19U))][2U] 
                         << 0x10U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                                 >> 0x19U))][2U] 
                                      >> 0x10U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__9__KET____DOT__cb 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                    >> 0x19U))][2U] 
                         << 0x18U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                                 >> 0x19U))][2U] 
                                      >> 8U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__8__KET____DOT__cb 
            = (0xffU & vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
               [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                          >> 0x19U))][2U]);
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__7__KET____DOT__cb 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                    >> 0x19U))][1U] 
                         << 8U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                   [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                              >> 0x19U))][1U] 
                                   >> 0x18U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__6__KET____DOT__cb 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                    >> 0x19U))][1U] 
                         << 0x10U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                                 >> 0x19U))][1U] 
                                      >> 0x10U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__5__KET____DOT__cb 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                    >> 0x19U))][1U] 
                         << 0x18U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                                 >> 0x19U))][1U] 
                                      >> 8U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__4__KET____DOT__cb 
            = (0xffU & vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
               [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                          >> 0x19U))][1U]);
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__3__KET____DOT__cb 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                    >> 0x19U))][0U] 
                         << 8U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                   [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                              >> 0x19U))][0U] 
                                   >> 0x18U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__2__KET____DOT__cb 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                    >> 0x19U))][0U] 
                         << 0x10U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                                 >> 0x19U))][0U] 
                                      >> 0x10U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__1__KET____DOT__cb 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                    >> 0x19U))][0U] 
                         << 0x18U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                                 >> 0x19U))][0U] 
                                      >> 8U)));
    }
    if ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__0__KET____DOT__ca 
            = (0xffU & (0xfU & vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                        [vlSelfRef.scalerv_core__DOT__v_ra1][0U]));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__31__KET____DOT__ca 
            = (0xffU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                        [vlSelfRef.scalerv_core__DOT__v_ra1][3U] 
                        >> 0x1cU));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__30__KET____DOT__ca 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [vlSelfRef.scalerv_core__DOT__v_ra1][3U] 
                                >> 0x18U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__29__KET____DOT__ca 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [vlSelfRef.scalerv_core__DOT__v_ra1][3U] 
                                >> 0x14U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__28__KET____DOT__ca 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [vlSelfRef.scalerv_core__DOT__v_ra1][3U] 
                                >> 0x10U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__27__KET____DOT__ca 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [vlSelfRef.scalerv_core__DOT__v_ra1][3U] 
                                >> 0xcU)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__26__KET____DOT__ca 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [vlSelfRef.scalerv_core__DOT__v_ra1][3U] 
                                >> 8U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__25__KET____DOT__ca 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [vlSelfRef.scalerv_core__DOT__v_ra1][3U] 
                                >> 4U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__24__KET____DOT__ca 
            = (0xffU & (0xfU & vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                        [vlSelfRef.scalerv_core__DOT__v_ra1][3U]));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__23__KET____DOT__ca 
            = (0xffU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                        [vlSelfRef.scalerv_core__DOT__v_ra1][2U] 
                        >> 0x1cU));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__22__KET____DOT__ca 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [vlSelfRef.scalerv_core__DOT__v_ra1][2U] 
                                >> 0x18U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__21__KET____DOT__ca 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [vlSelfRef.scalerv_core__DOT__v_ra1][2U] 
                                >> 0x14U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__20__KET____DOT__ca 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [vlSelfRef.scalerv_core__DOT__v_ra1][2U] 
                                >> 0x10U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__19__KET____DOT__ca 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [vlSelfRef.scalerv_core__DOT__v_ra1][2U] 
                                >> 0xcU)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__18__KET____DOT__ca 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [vlSelfRef.scalerv_core__DOT__v_ra1][2U] 
                                >> 8U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__17__KET____DOT__ca 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [vlSelfRef.scalerv_core__DOT__v_ra1][2U] 
                                >> 4U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__16__KET____DOT__ca 
            = (0xffU & (0xfU & vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                        [vlSelfRef.scalerv_core__DOT__v_ra1][2U]));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__15__KET____DOT__ca 
            = (0xffU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                        [vlSelfRef.scalerv_core__DOT__v_ra1][1U] 
                        >> 0x1cU));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__14__KET____DOT__ca 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [vlSelfRef.scalerv_core__DOT__v_ra1][1U] 
                                >> 0x18U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__13__KET____DOT__ca 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [vlSelfRef.scalerv_core__DOT__v_ra1][1U] 
                                >> 0x14U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__12__KET____DOT__ca 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [vlSelfRef.scalerv_core__DOT__v_ra1][1U] 
                                >> 0x10U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__11__KET____DOT__ca 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [vlSelfRef.scalerv_core__DOT__v_ra1][1U] 
                                >> 0xcU)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__10__KET____DOT__ca 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [vlSelfRef.scalerv_core__DOT__v_ra1][1U] 
                                >> 8U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__9__KET____DOT__ca 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [vlSelfRef.scalerv_core__DOT__v_ra1][1U] 
                                >> 4U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__8__KET____DOT__ca 
            = (0xffU & (0xfU & vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                        [vlSelfRef.scalerv_core__DOT__v_ra1][1U]));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__7__KET____DOT__ca 
            = (0xffU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                        [vlSelfRef.scalerv_core__DOT__v_ra1][0U] 
                        >> 0x1cU));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__6__KET____DOT__ca 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [vlSelfRef.scalerv_core__DOT__v_ra1][0U] 
                                >> 0x18U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__5__KET____DOT__ca 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [vlSelfRef.scalerv_core__DOT__v_ra1][0U] 
                                >> 0x14U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__4__KET____DOT__ca 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [vlSelfRef.scalerv_core__DOT__v_ra1][0U] 
                                >> 0x10U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__3__KET____DOT__ca 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [vlSelfRef.scalerv_core__DOT__v_ra1][0U] 
                                >> 0xcU)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__2__KET____DOT__ca 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [vlSelfRef.scalerv_core__DOT__v_ra1][0U] 
                                >> 8U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__1__KET____DOT__ca 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [vlSelfRef.scalerv_core__DOT__v_ra1][0U] 
                                >> 4U)));
    } else {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__0__KET____DOT__ca 
            = (0xffU & vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
               [vlSelfRef.scalerv_core__DOT__v_ra1][0U]);
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__31__KET____DOT__ca 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [vlSelfRef.scalerv_core__DOT__v_ra1][7U] 
                         << 8U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                   [vlSelfRef.scalerv_core__DOT__v_ra1][7U] 
                                   >> 0x18U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__30__KET____DOT__ca 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [vlSelfRef.scalerv_core__DOT__v_ra1][7U] 
                         << 0x10U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [vlSelfRef.scalerv_core__DOT__v_ra1][7U] 
                                      >> 0x10U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__29__KET____DOT__ca 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [vlSelfRef.scalerv_core__DOT__v_ra1][7U] 
                         << 0x18U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [vlSelfRef.scalerv_core__DOT__v_ra1][7U] 
                                      >> 8U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__28__KET____DOT__ca 
            = (0xffU & vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
               [vlSelfRef.scalerv_core__DOT__v_ra1][7U]);
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__27__KET____DOT__ca 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [vlSelfRef.scalerv_core__DOT__v_ra1][6U] 
                         << 8U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                   [vlSelfRef.scalerv_core__DOT__v_ra1][6U] 
                                   >> 0x18U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__26__KET____DOT__ca 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [vlSelfRef.scalerv_core__DOT__v_ra1][6U] 
                         << 0x10U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [vlSelfRef.scalerv_core__DOT__v_ra1][6U] 
                                      >> 0x10U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__25__KET____DOT__ca 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [vlSelfRef.scalerv_core__DOT__v_ra1][6U] 
                         << 0x18U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [vlSelfRef.scalerv_core__DOT__v_ra1][6U] 
                                      >> 8U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__24__KET____DOT__ca 
            = (0xffU & vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
               [vlSelfRef.scalerv_core__DOT__v_ra1][6U]);
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__23__KET____DOT__ca 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [vlSelfRef.scalerv_core__DOT__v_ra1][5U] 
                         << 8U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                   [vlSelfRef.scalerv_core__DOT__v_ra1][5U] 
                                   >> 0x18U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__22__KET____DOT__ca 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [vlSelfRef.scalerv_core__DOT__v_ra1][5U] 
                         << 0x10U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [vlSelfRef.scalerv_core__DOT__v_ra1][5U] 
                                      >> 0x10U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__21__KET____DOT__ca 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [vlSelfRef.scalerv_core__DOT__v_ra1][5U] 
                         << 0x18U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [vlSelfRef.scalerv_core__DOT__v_ra1][5U] 
                                      >> 8U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__20__KET____DOT__ca 
            = (0xffU & vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
               [vlSelfRef.scalerv_core__DOT__v_ra1][5U]);
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__19__KET____DOT__ca 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [vlSelfRef.scalerv_core__DOT__v_ra1][4U] 
                         << 8U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                   [vlSelfRef.scalerv_core__DOT__v_ra1][4U] 
                                   >> 0x18U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__18__KET____DOT__ca 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [vlSelfRef.scalerv_core__DOT__v_ra1][4U] 
                         << 0x10U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [vlSelfRef.scalerv_core__DOT__v_ra1][4U] 
                                      >> 0x10U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__17__KET____DOT__ca 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [vlSelfRef.scalerv_core__DOT__v_ra1][4U] 
                         << 0x18U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [vlSelfRef.scalerv_core__DOT__v_ra1][4U] 
                                      >> 8U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__16__KET____DOT__ca 
            = (0xffU & vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
               [vlSelfRef.scalerv_core__DOT__v_ra1][4U]);
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__15__KET____DOT__ca 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [vlSelfRef.scalerv_core__DOT__v_ra1][3U] 
                         << 8U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                   [vlSelfRef.scalerv_core__DOT__v_ra1][3U] 
                                   >> 0x18U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__14__KET____DOT__ca 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [vlSelfRef.scalerv_core__DOT__v_ra1][3U] 
                         << 0x10U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [vlSelfRef.scalerv_core__DOT__v_ra1][3U] 
                                      >> 0x10U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__13__KET____DOT__ca 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [vlSelfRef.scalerv_core__DOT__v_ra1][3U] 
                         << 0x18U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [vlSelfRef.scalerv_core__DOT__v_ra1][3U] 
                                      >> 8U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__12__KET____DOT__ca 
            = (0xffU & vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
               [vlSelfRef.scalerv_core__DOT__v_ra1][3U]);
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__11__KET____DOT__ca 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [vlSelfRef.scalerv_core__DOT__v_ra1][2U] 
                         << 8U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                   [vlSelfRef.scalerv_core__DOT__v_ra1][2U] 
                                   >> 0x18U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__10__KET____DOT__ca 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [vlSelfRef.scalerv_core__DOT__v_ra1][2U] 
                         << 0x10U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [vlSelfRef.scalerv_core__DOT__v_ra1][2U] 
                                      >> 0x10U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__9__KET____DOT__ca 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [vlSelfRef.scalerv_core__DOT__v_ra1][2U] 
                         << 0x18U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [vlSelfRef.scalerv_core__DOT__v_ra1][2U] 
                                      >> 8U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__8__KET____DOT__ca 
            = (0xffU & vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
               [vlSelfRef.scalerv_core__DOT__v_ra1][2U]);
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__7__KET____DOT__ca 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [vlSelfRef.scalerv_core__DOT__v_ra1][1U] 
                         << 8U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                   [vlSelfRef.scalerv_core__DOT__v_ra1][1U] 
                                   >> 0x18U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__6__KET____DOT__ca 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [vlSelfRef.scalerv_core__DOT__v_ra1][1U] 
                         << 0x10U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [vlSelfRef.scalerv_core__DOT__v_ra1][1U] 
                                      >> 0x10U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__5__KET____DOT__ca 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [vlSelfRef.scalerv_core__DOT__v_ra1][1U] 
                         << 0x18U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [vlSelfRef.scalerv_core__DOT__v_ra1][1U] 
                                      >> 8U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__4__KET____DOT__ca 
            = (0xffU & vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
               [vlSelfRef.scalerv_core__DOT__v_ra1][1U]);
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__3__KET____DOT__ca 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [vlSelfRef.scalerv_core__DOT__v_ra1][0U] 
                         << 8U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                   [vlSelfRef.scalerv_core__DOT__v_ra1][0U] 
                                   >> 0x18U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__2__KET____DOT__ca 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [vlSelfRef.scalerv_core__DOT__v_ra1][0U] 
                         << 0x10U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [vlSelfRef.scalerv_core__DOT__v_ra1][0U] 
                                      >> 0x10U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__1__KET____DOT__ca 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [vlSelfRef.scalerv_core__DOT__v_ra1][0U] 
                         << 0x18U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [vlSelfRef.scalerv_core__DOT__v_ra1][0U] 
                                      >> 8U)));
    }
    vlSelfRef.scalerv_core__DOT__c_wdata[0U] = Vscalerv_core__ConstPool__CONST_h2a0d1dfa_0[0U];
    vlSelfRef.scalerv_core__DOT__c_wdata[1U] = Vscalerv_core__ConstPool__CONST_h2a0d1dfa_0[1U];
    vlSelfRef.scalerv_core__DOT__c_wdata[2U] = Vscalerv_core__ConstPool__CONST_h2a0d1dfa_0[2U];
    vlSelfRef.scalerv_core__DOT__c_wdata[3U] = Vscalerv_core__ConstPool__CONST_h2a0d1dfa_0[3U];
    vlSelfRef.scalerv_core__DOT__c_wdata[4U] = Vscalerv_core__ConstPool__CONST_h2a0d1dfa_0[4U];
    vlSelfRef.scalerv_core__DOT__c_wdata[5U] = Vscalerv_core__ConstPool__CONST_h2a0d1dfa_0[5U];
    vlSelfRef.scalerv_core__DOT__c_wdata[6U] = Vscalerv_core__ConstPool__CONST_h2a0d1dfa_0[6U];
    vlSelfRef.scalerv_core__DOT__c_wdata[7U] = Vscalerv_core__ConstPool__CONST_h2a0d1dfa_0[7U];
    vlSelfRef.scalerv_core__DOT__c_wdata[8U] = Vscalerv_core__ConstPool__CONST_h2a0d1dfa_0[8U];
    if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__state) 
                  >> 4U)))) {
        if ((8U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
            if ((4U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__state) 
                              >> 1U)))) {
                    if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                        VL_ASSIGNSEL_WW(1024,256,(0x3ffU 
                                                  & VL_SHIFTL_III(10,32,32, (IData)(vlSelfRef.scalerv_core__DOT__q_cnt), 8U)), vlSelfRef.scalerv_core__DOT__qbuf_n, 
                                        vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                        [vlSelfRef.scalerv_core__DOT__v_ra1]);
                    }
                }
            }
        }
        if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__state) 
                      >> 3U)))) {
            if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__state) 
                          >> 2U)))) {
                if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                    if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__state)))) {
                        if ((0x10U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                            if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__uop) 
                                          >> 3U)))) {
                                if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__uop) 
                                              >> 2U)))) {
                                    if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                        if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__uop)))) {
                                            vlSelfRef.scalerv_core__DOT__c_wdata[0U] 
                                                = scalerv_core__DOT__v_rd3[0U];
                                            vlSelfRef.scalerv_core__DOT__c_wdata[1U] 
                                                = scalerv_core__DOT__v_rd3[1U];
                                            vlSelfRef.scalerv_core__DOT__c_wdata[2U] 
                                                = scalerv_core__DOT__v_rd3[2U];
                                            vlSelfRef.scalerv_core__DOT__c_wdata[3U] 
                                                = scalerv_core__DOT__v_rd3[3U];
                                            vlSelfRef.scalerv_core__DOT__c_wdata[4U] 
                                                = scalerv_core__DOT__v_rd3[4U];
                                            vlSelfRef.scalerv_core__DOT__c_wdata[5U] 
                                                = scalerv_core__DOT__v_rd3[5U];
                                            vlSelfRef.scalerv_core__DOT__c_wdata[6U] 
                                                = scalerv_core__DOT__v_rd3[6U];
                                            vlSelfRef.scalerv_core__DOT__c_wdata[7U] 
                                                = scalerv_core__DOT__v_rd3[7U];
                                            vlSelfRef.scalerv_core__DOT__c_wdata[8U] = 0U;
                                        }
                                    } else if ((1U 
                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT__uop)))) {
                                        vlSelfRef.scalerv_core__DOT__c_wdata[0U] 
                                            = scalerv_core__DOT__v_rd3[0U];
                                        vlSelfRef.scalerv_core__DOT__c_wdata[1U] 
                                            = scalerv_core__DOT__v_rd3[1U];
                                        vlSelfRef.scalerv_core__DOT__c_wdata[2U] 
                                            = scalerv_core__DOT__v_rd3[2U];
                                        vlSelfRef.scalerv_core__DOT__c_wdata[3U] 
                                            = scalerv_core__DOT__v_rd3[3U];
                                        vlSelfRef.scalerv_core__DOT__c_wdata[4U] 
                                            = scalerv_core__DOT__v_rd3[4U];
                                        vlSelfRef.scalerv_core__DOT__c_wdata[5U] 
                                            = scalerv_core__DOT__v_rd3[5U];
                                        vlSelfRef.scalerv_core__DOT__c_wdata[6U] 
                                            = scalerv_core__DOT__v_rd3[6U];
                                        vlSelfRef.scalerv_core__DOT__c_wdata[7U] 
                                            = scalerv_core__DOT__v_rd3[7U];
                                        vlSelfRef.scalerv_core__DOT__c_wdata[8U] = 0U;
                                    }
                                }
                            }
                        } else if ((8U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                            if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__uop) 
                                          >> 2U)))) {
                                if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                    if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__uop)))) {
                                        vlSelfRef.scalerv_core__DOT__c_wdata[0U] 
                                            = vlSelfRef.scalerv_core__DOT__oscale;
                                        vlSelfRef.scalerv_core__DOT__c_wdata[1U] = 0U;
                                        vlSelfRef.scalerv_core__DOT__c_wdata[2U] = 0U;
                                        vlSelfRef.scalerv_core__DOT__c_wdata[3U] = 0U;
                                        vlSelfRef.scalerv_core__DOT__c_wdata[4U] = 0U;
                                        vlSelfRef.scalerv_core__DOT__c_wdata[5U] = 0U;
                                        vlSelfRef.scalerv_core__DOT__c_wdata[6U] = 0U;
                                        vlSelfRef.scalerv_core__DOT__c_wdata[7U] = 0U;
                                        vlSelfRef.scalerv_core__DOT__c_wdata[8U] = 0U;
                                    }
                                }
                            }
                        } else if ((4U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                            if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                    vlSelfRef.scalerv_core__DOT__c_wdata[0U] 
                                        = vlSelfRef.scalerv_core__DOT__x2;
                                    vlSelfRef.scalerv_core__DOT__c_wdata[1U] = 0U;
                                    vlSelfRef.scalerv_core__DOT__c_wdata[2U] = 0U;
                                    vlSelfRef.scalerv_core__DOT__c_wdata[3U] = 0U;
                                    vlSelfRef.scalerv_core__DOT__c_wdata[4U] = 0U;
                                    vlSelfRef.scalerv_core__DOT__c_wdata[5U] = 0U;
                                    vlSelfRef.scalerv_core__DOT__c_wdata[6U] = 0U;
                                    vlSelfRef.scalerv_core__DOT__c_wdata[7U] = 0U;
                                    vlSelfRef.scalerv_core__DOT__c_wdata[8U] = 0U;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hb77845c9__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__0__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h097cbf10__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__31__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hf0adfff5__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__30__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hec4464cb__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__29__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hbf4983a9__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__28__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hc0e2c13c__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__27__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h1c387ee4__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__26__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hb7dafc33__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__25__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h44214868__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__24__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h5a9d7565__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__23__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h4a8c74f7__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__22__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hc92e5cf5__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__21__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h0191cfd8__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__20__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h5609c1e8__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__19__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h4e5053a3__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__18__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h07eae45b__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__17__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hb19da156__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__16__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h9a78f8bf__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__15__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hcc4d463c__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__14__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h63f0ce0c__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__13__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hca99449d__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__12__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h0ac6d83b__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__11__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h92cee444__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__10__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h46984ed6__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__9__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h583a6550__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__8__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hcad5bda6__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__7__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h64c352e6__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__6__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hcc2c64a9__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__5__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hcbe3d2d2__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__4__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h7cfae3dc__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__3__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h6998caba__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__2__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hec02713a__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__1__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__nzb_lane 
        = ((((((0x80000000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                << 0x1eU) & (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                               ? (0U 
                                                  != 
                                                  (7U 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__31__KET____DOT__cb)))
                                               : (0U 
                                                  != 
                                                  (0x7fU 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__31__KET____DOT__cb)))) 
                                             << 0x1fU))) 
               | (0xc0000000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                  << 0x1dU) & (((0U 
                                                 == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                 ? 
                                                (0U 
                                                 != 
                                                 (7U 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__30__KET____DOT__cb)))
                                                 : 
                                                (0U 
                                                 != 
                                                 (0x7fU 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__30__KET____DOT__cb)))) 
                                               << 0x1eU)))) 
              | ((0xe0000000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                  << 0x1cU) & (((0U 
                                                 == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                 ? 
                                                (0U 
                                                 != 
                                                 (7U 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__29__KET____DOT__cb)))
                                                 : 
                                                (0U 
                                                 != 
                                                 (0x7fU 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__29__KET____DOT__cb)))) 
                                               << 0x1dU))) 
                 | (0xf0000000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                    << 0x1bU) & (((0U 
                                                   == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                   ? 
                                                  (0U 
                                                   != 
                                                   (7U 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__28__KET____DOT__cb)))
                                                   : 
                                                  (0U 
                                                   != 
                                                   (0x7fU 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__28__KET____DOT__cb)))) 
                                                 << 0x1cU))))) 
             | (((0xf8000000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                  << 0x1aU) & (((0U 
                                                 == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                 ? 
                                                (0U 
                                                 != 
                                                 (7U 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__27__KET____DOT__cb)))
                                                 : 
                                                (0U 
                                                 != 
                                                 (0x7fU 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__27__KET____DOT__cb)))) 
                                               << 0x1bU))) 
                 | (0xfc000000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                    << 0x19U) & (((0U 
                                                   == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                   ? 
                                                  (0U 
                                                   != 
                                                   (7U 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__26__KET____DOT__cb)))
                                                   : 
                                                  (0U 
                                                   != 
                                                   (0x7fU 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__26__KET____DOT__cb)))) 
                                                 << 0x1aU)))) 
                | ((0xfe000000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                    << 0x18U) & (((0U 
                                                   == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                   ? 
                                                  (0U 
                                                   != 
                                                   (7U 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__25__KET____DOT__cb)))
                                                   : 
                                                  (0U 
                                                   != 
                                                   (0x7fU 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__25__KET____DOT__cb)))) 
                                                 << 0x19U))) 
                   | (0xff000000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                      << 0x17U) & (
                                                   ((0U 
                                                     == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                     ? 
                                                    (0U 
                                                     != 
                                                     (7U 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__24__KET____DOT__cb)))
                                                     : 
                                                    (0U 
                                                     != 
                                                     (0x7fU 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__24__KET____DOT__cb)))) 
                                                   << 0x18U)))))) 
            | ((((0xff800000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                  << 0x16U) & (((0U 
                                                 == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                 ? 
                                                (0U 
                                                 != 
                                                 (7U 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__23__KET____DOT__cb)))
                                                 : 
                                                (0U 
                                                 != 
                                                 (0x7fU 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__23__KET____DOT__cb)))) 
                                               << 0x17U))) 
                 | (0xffc00000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                    << 0x15U) & (((0U 
                                                   == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                   ? 
                                                  (0U 
                                                   != 
                                                   (7U 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__22__KET____DOT__cb)))
                                                   : 
                                                  (0U 
                                                   != 
                                                   (0x7fU 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__22__KET____DOT__cb)))) 
                                                 << 0x16U)))) 
                | ((0xffe00000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                    << 0x14U) & (((0U 
                                                   == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                   ? 
                                                  (0U 
                                                   != 
                                                   (7U 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__21__KET____DOT__cb)))
                                                   : 
                                                  (0U 
                                                   != 
                                                   (0x7fU 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__21__KET____DOT__cb)))) 
                                                 << 0x15U))) 
                   | (0xfff00000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                      << 0x13U) & (
                                                   ((0U 
                                                     == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                     ? 
                                                    (0U 
                                                     != 
                                                     (7U 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__20__KET____DOT__cb)))
                                                     : 
                                                    (0U 
                                                     != 
                                                     (0x7fU 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__20__KET____DOT__cb)))) 
                                                   << 0x14U))))) 
               | (((0xfff80000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                    << 0x12U) & (((0U 
                                                   == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                   ? 
                                                  (0U 
                                                   != 
                                                   (7U 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__19__KET____DOT__cb)))
                                                   : 
                                                  (0U 
                                                   != 
                                                   (0x7fU 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__19__KET____DOT__cb)))) 
                                                 << 0x13U))) 
                   | (0xfffc0000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                      << 0x11U) & (
                                                   ((0U 
                                                     == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                     ? 
                                                    (0U 
                                                     != 
                                                     (7U 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__18__KET____DOT__cb)))
                                                     : 
                                                    (0U 
                                                     != 
                                                     (0x7fU 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__18__KET____DOT__cb)))) 
                                                   << 0x12U)))) 
                  | ((0xfffe0000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                      << 0x10U) & (
                                                   ((0U 
                                                     == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                     ? 
                                                    (0U 
                                                     != 
                                                     (7U 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__17__KET____DOT__cb)))
                                                     : 
                                                    (0U 
                                                     != 
                                                     (0x7fU 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__17__KET____DOT__cb)))) 
                                                   << 0x11U))) 
                     | (0xffff0000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                        << 0xfU) & 
                                       (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                          ? (0U != 
                                             (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__16__KET____DOT__cb)))
                                          : (0U != 
                                             (0x7fU 
                                              & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__16__KET____DOT__cb)))) 
                                        << 0x10U))))))) 
           | (((((((0U != (IData)(vlSelfRef.scalerv_core__DOT__kcode)) 
                   & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                       ? (0U != (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__15__KET____DOT__cb)))
                       : (0U != (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__15__KET____DOT__cb))))) 
                  << 0xfU) | (((0U != (IData)(vlSelfRef.scalerv_core__DOT__kcode)) 
                               & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                   ? (0U != (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__14__KET____DOT__cb)))
                                   : (0U != (0x7fU 
                                             & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__14__KET____DOT__cb))))) 
                              << 0xeU)) | ((((0U != (IData)(vlSelfRef.scalerv_core__DOT__kcode)) 
                                             & ((0U 
                                                 == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                 ? 
                                                (0U 
                                                 != 
                                                 (7U 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__13__KET____DOT__cb)))
                                                 : 
                                                (0U 
                                                 != 
                                                 (0x7fU 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__13__KET____DOT__cb))))) 
                                            << 0xdU) 
                                           | (((0U 
                                                != (IData)(vlSelfRef.scalerv_core__DOT__kcode)) 
                                               & ((0U 
                                                   == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                   ? 
                                                  (0U 
                                                   != 
                                                   (7U 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__12__KET____DOT__cb)))
                                                   : 
                                                  (0U 
                                                   != 
                                                   (0x7fU 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__12__KET____DOT__cb))))) 
                                              << 0xcU))) 
               | (((((0U != (IData)(vlSelfRef.scalerv_core__DOT__kcode)) 
                     & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                         ? (0U != (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__11__KET____DOT__cb)))
                         : (0U != (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__11__KET____DOT__cb))))) 
                    << 0xbU) | (((0U != (IData)(vlSelfRef.scalerv_core__DOT__kcode)) 
                                 & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                     ? (0U != (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__10__KET____DOT__cb)))
                                     : (0U != (0x7fU 
                                               & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__10__KET____DOT__cb))))) 
                                << 0xaU)) | ((((0U 
                                                != (IData)(vlSelfRef.scalerv_core__DOT__kcode)) 
                                               & ((0U 
                                                   == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                   ? 
                                                  (0U 
                                                   != 
                                                   (7U 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__9__KET____DOT__cb)))
                                                   : 
                                                  (0U 
                                                   != 
                                                   (0x7fU 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__9__KET____DOT__cb))))) 
                                              << 9U) 
                                             | (((0U 
                                                  != (IData)(vlSelfRef.scalerv_core__DOT__kcode)) 
                                                 & ((0U 
                                                     == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                     ? 
                                                    (0U 
                                                     != 
                                                     (7U 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__8__KET____DOT__cb)))
                                                     : 
                                                    (0U 
                                                     != 
                                                     (0x7fU 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__8__KET____DOT__cb))))) 
                                                << 8U)))) 
              | ((((((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                      ? (0U != (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__7__KET____DOT__cb)))
                      : (0U != (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__7__KET____DOT__cb)))) 
                    << 7U) | (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                ? (0U != (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__6__KET____DOT__cb)))
                                : (0U != (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__6__KET____DOT__cb)))) 
                              << 6U)) | ((((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                            ? (0U != 
                                               (7U 
                                                & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__5__KET____DOT__cb)))
                                            : (0U != 
                                               (0x7fU 
                                                & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__5__KET____DOT__cb)))) 
                                          << 5U) | 
                                         (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                            ? (0U != 
                                               (7U 
                                                & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__4__KET____DOT__cb)))
                                            : (0U != 
                                               (0x7fU 
                                                & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__4__KET____DOT__cb)))) 
                                          << 4U))) 
                 | (((((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                        ? (0U != (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__3__KET____DOT__cb)))
                        : (0U != (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__3__KET____DOT__cb)))) 
                      << 3U) | (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                  ? (0U != (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__2__KET____DOT__cb)))
                                  : (0U != (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__2__KET____DOT__cb)))) 
                                << 2U)) | ((((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                              ? (0U 
                                                 != 
                                                 (7U 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__1__KET____DOT__cb)))
                                              : (0U 
                                                 != 
                                                 (0x7fU 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__1__KET____DOT__cb)))) 
                                            << 1U) 
                                           | ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                               ? (0U 
                                                  != 
                                                  (7U 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__0__KET____DOT__cb)))
                                               : (0U 
                                                  != 
                                                  (0x7fU 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__0__KET____DOT__cb)))))))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h3e427804__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__0__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h70a35026__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__31__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hcf7ae519__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__30__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hdb53d1bd__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__29__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hacc2ca0b__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__28__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hf790ca4d__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__27__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hdd587cbb__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__26__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h6e790608__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__25__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_haa2701cd__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__24__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h1ee6084e__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__23__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h31c85e27__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__22__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h88e16385__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__21__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h2227d2b9__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__20__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hbe044fc2__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__19__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hffe90720__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__18__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h5627b6b3__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__17__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hd0a0ff94__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__16__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h7067b662__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__15__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hf2e26611__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__14__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h14791b3c__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__13__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_ha505f1f4__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__12__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h38a816c9__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__11__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h54901e88__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__10__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_he9f221c4__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__9__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h11e3094b__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__8__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h47c4fc0d__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__7__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h82c4913d__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__6__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hd104f040__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__5__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hb29d922d__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__4__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hfec98c89__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__3__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_he48c2ce8__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__2__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hd792298a__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__1__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__nza_lane 
        = ((((((0x80000000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                << 0x1eU) & (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                               ? (0U 
                                                  != 
                                                  (7U 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__31__KET____DOT__ca)))
                                               : (0U 
                                                  != 
                                                  (0x7fU 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__31__KET____DOT__ca)))) 
                                             << 0x1fU))) 
               | (0xc0000000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                  << 0x1dU) & (((0U 
                                                 == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                                 ? 
                                                (0U 
                                                 != 
                                                 (7U 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__30__KET____DOT__ca)))
                                                 : 
                                                (0U 
                                                 != 
                                                 (0x7fU 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__30__KET____DOT__ca)))) 
                                               << 0x1eU)))) 
              | ((0xe0000000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                  << 0x1cU) & (((0U 
                                                 == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                                 ? 
                                                (0U 
                                                 != 
                                                 (7U 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__29__KET____DOT__ca)))
                                                 : 
                                                (0U 
                                                 != 
                                                 (0x7fU 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__29__KET____DOT__ca)))) 
                                               << 0x1dU))) 
                 | (0xf0000000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                    << 0x1bU) & (((0U 
                                                   == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                                   ? 
                                                  (0U 
                                                   != 
                                                   (7U 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__28__KET____DOT__ca)))
                                                   : 
                                                  (0U 
                                                   != 
                                                   (0x7fU 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__28__KET____DOT__ca)))) 
                                                 << 0x1cU))))) 
             | (((0xf8000000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                  << 0x1aU) & (((0U 
                                                 == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                                 ? 
                                                (0U 
                                                 != 
                                                 (7U 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__27__KET____DOT__ca)))
                                                 : 
                                                (0U 
                                                 != 
                                                 (0x7fU 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__27__KET____DOT__ca)))) 
                                               << 0x1bU))) 
                 | (0xfc000000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                    << 0x19U) & (((0U 
                                                   == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                                   ? 
                                                  (0U 
                                                   != 
                                                   (7U 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__26__KET____DOT__ca)))
                                                   : 
                                                  (0U 
                                                   != 
                                                   (0x7fU 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__26__KET____DOT__ca)))) 
                                                 << 0x1aU)))) 
                | ((0xfe000000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                    << 0x18U) & (((0U 
                                                   == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                                   ? 
                                                  (0U 
                                                   != 
                                                   (7U 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__25__KET____DOT__ca)))
                                                   : 
                                                  (0U 
                                                   != 
                                                   (0x7fU 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__25__KET____DOT__ca)))) 
                                                 << 0x19U))) 
                   | (0xff000000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                      << 0x17U) & (
                                                   ((0U 
                                                     == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                                     ? 
                                                    (0U 
                                                     != 
                                                     (7U 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__24__KET____DOT__ca)))
                                                     : 
                                                    (0U 
                                                     != 
                                                     (0x7fU 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__24__KET____DOT__ca)))) 
                                                   << 0x18U)))))) 
            | ((((0xff800000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                  << 0x16U) & (((0U 
                                                 == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                                 ? 
                                                (0U 
                                                 != 
                                                 (7U 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__23__KET____DOT__ca)))
                                                 : 
                                                (0U 
                                                 != 
                                                 (0x7fU 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__23__KET____DOT__ca)))) 
                                               << 0x17U))) 
                 | (0xffc00000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                    << 0x15U) & (((0U 
                                                   == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                                   ? 
                                                  (0U 
                                                   != 
                                                   (7U 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__22__KET____DOT__ca)))
                                                   : 
                                                  (0U 
                                                   != 
                                                   (0x7fU 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__22__KET____DOT__ca)))) 
                                                 << 0x16U)))) 
                | ((0xffe00000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                    << 0x14U) & (((0U 
                                                   == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                                   ? 
                                                  (0U 
                                                   != 
                                                   (7U 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__21__KET____DOT__ca)))
                                                   : 
                                                  (0U 
                                                   != 
                                                   (0x7fU 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__21__KET____DOT__ca)))) 
                                                 << 0x15U))) 
                   | (0xfff00000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                      << 0x13U) & (
                                                   ((0U 
                                                     == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                                     ? 
                                                    (0U 
                                                     != 
                                                     (7U 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__20__KET____DOT__ca)))
                                                     : 
                                                    (0U 
                                                     != 
                                                     (0x7fU 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__20__KET____DOT__ca)))) 
                                                   << 0x14U))))) 
               | (((0xfff80000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                    << 0x12U) & (((0U 
                                                   == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                                   ? 
                                                  (0U 
                                                   != 
                                                   (7U 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__19__KET____DOT__ca)))
                                                   : 
                                                  (0U 
                                                   != 
                                                   (0x7fU 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__19__KET____DOT__ca)))) 
                                                 << 0x13U))) 
                   | (0xfffc0000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                      << 0x11U) & (
                                                   ((0U 
                                                     == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                                     ? 
                                                    (0U 
                                                     != 
                                                     (7U 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__18__KET____DOT__ca)))
                                                     : 
                                                    (0U 
                                                     != 
                                                     (0x7fU 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__18__KET____DOT__ca)))) 
                                                   << 0x12U)))) 
                  | ((0xfffe0000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                      << 0x10U) & (
                                                   ((0U 
                                                     == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                                     ? 
                                                    (0U 
                                                     != 
                                                     (7U 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__17__KET____DOT__ca)))
                                                     : 
                                                    (0U 
                                                     != 
                                                     (0x7fU 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__17__KET____DOT__ca)))) 
                                                   << 0x11U))) 
                     | (0xffff0000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                        << 0xfU) & 
                                       (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                          ? (0U != 
                                             (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__16__KET____DOT__ca)))
                                          : (0U != 
                                             (0x7fU 
                                              & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__16__KET____DOT__ca)))) 
                                        << 0x10U))))))) 
           | (((((((0U != (IData)(vlSelfRef.scalerv_core__DOT__kcode)) 
                   & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                       ? (0U != (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__15__KET____DOT__ca)))
                       : (0U != (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__15__KET____DOT__ca))))) 
                  << 0xfU) | (((0U != (IData)(vlSelfRef.scalerv_core__DOT__kcode)) 
                               & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                   ? (0U != (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__14__KET____DOT__ca)))
                                   : (0U != (0x7fU 
                                             & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__14__KET____DOT__ca))))) 
                              << 0xeU)) | ((((0U != (IData)(vlSelfRef.scalerv_core__DOT__kcode)) 
                                             & ((0U 
                                                 == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                                 ? 
                                                (0U 
                                                 != 
                                                 (7U 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__13__KET____DOT__ca)))
                                                 : 
                                                (0U 
                                                 != 
                                                 (0x7fU 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__13__KET____DOT__ca))))) 
                                            << 0xdU) 
                                           | (((0U 
                                                != (IData)(vlSelfRef.scalerv_core__DOT__kcode)) 
                                               & ((0U 
                                                   == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                                   ? 
                                                  (0U 
                                                   != 
                                                   (7U 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__12__KET____DOT__ca)))
                                                   : 
                                                  (0U 
                                                   != 
                                                   (0x7fU 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__12__KET____DOT__ca))))) 
                                              << 0xcU))) 
               | (((((0U != (IData)(vlSelfRef.scalerv_core__DOT__kcode)) 
                     & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                         ? (0U != (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__11__KET____DOT__ca)))
                         : (0U != (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__11__KET____DOT__ca))))) 
                    << 0xbU) | (((0U != (IData)(vlSelfRef.scalerv_core__DOT__kcode)) 
                                 & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                     ? (0U != (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__10__KET____DOT__ca)))
                                     : (0U != (0x7fU 
                                               & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__10__KET____DOT__ca))))) 
                                << 0xaU)) | ((((0U 
                                                != (IData)(vlSelfRef.scalerv_core__DOT__kcode)) 
                                               & ((0U 
                                                   == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                                   ? 
                                                  (0U 
                                                   != 
                                                   (7U 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__9__KET____DOT__ca)))
                                                   : 
                                                  (0U 
                                                   != 
                                                   (0x7fU 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__9__KET____DOT__ca))))) 
                                              << 9U) 
                                             | (((0U 
                                                  != (IData)(vlSelfRef.scalerv_core__DOT__kcode)) 
                                                 & ((0U 
                                                     == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                                     ? 
                                                    (0U 
                                                     != 
                                                     (7U 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__8__KET____DOT__ca)))
                                                     : 
                                                    (0U 
                                                     != 
                                                     (0x7fU 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__8__KET____DOT__ca))))) 
                                                << 8U)))) 
              | ((((((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                      ? (0U != (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__7__KET____DOT__ca)))
                      : (0U != (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__7__KET____DOT__ca)))) 
                    << 7U) | (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                ? (0U != (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__6__KET____DOT__ca)))
                                : (0U != (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__6__KET____DOT__ca)))) 
                              << 6U)) | ((((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                            ? (0U != 
                                               (7U 
                                                & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__5__KET____DOT__ca)))
                                            : (0U != 
                                               (0x7fU 
                                                & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__5__KET____DOT__ca)))) 
                                          << 5U) | 
                                         (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                            ? (0U != 
                                               (7U 
                                                & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__4__KET____DOT__ca)))
                                            : (0U != 
                                               (0x7fU 
                                                & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__4__KET____DOT__ca)))) 
                                          << 4U))) 
                 | (((((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                        ? (0U != (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__3__KET____DOT__ca)))
                        : (0U != (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__3__KET____DOT__ca)))) 
                      << 3U) | (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                  ? (0U != (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__2__KET____DOT__ca)))
                                  : (0U != (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__2__KET____DOT__ca)))) 
                                << 2U)) | ((((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                              ? (0U 
                                                 != 
                                                 (7U 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__1__KET____DOT__ca)))
                                              : (0U 
                                                 != 
                                                 (0x7fU 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__1__KET____DOT__ca)))) 
                                            << 1U) 
                                           | ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                               ? (0U 
                                                  != 
                                                  (7U 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__0__KET____DOT__ca)))
                                               : (0U 
                                                  != 
                                                  (0x7fU 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__0__KET____DOT__ca)))))))));
}

void Vscalerv_core___024root___eval_triggers__act(Vscalerv_core___024root* vlSelf);
void Vscalerv_core___024root___eval_act(Vscalerv_core___024root* vlSelf);

bool Vscalerv_core___024root___eval_phase__act(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___eval_phase__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<2> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vscalerv_core___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vscalerv_core___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

void Vscalerv_core___024root___eval_nba(Vscalerv_core___024root* vlSelf);

bool Vscalerv_core___024root___eval_phase__nba(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___eval_phase__nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vscalerv_core___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vscalerv_core___024root___dump_triggers__ico(Vscalerv_core___024root* vlSelf);
#endif  // VL_DEBUG
bool Vscalerv_core___024root___eval_phase__ico(Vscalerv_core___024root* vlSelf);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vscalerv_core___024root___dump_triggers__nba(Vscalerv_core___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vscalerv_core___024root___dump_triggers__act(Vscalerv_core___024root* vlSelf);
#endif  // VL_DEBUG

void Vscalerv_core___024root___eval(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___eval\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VicoIterCount;
    CData/*0:0*/ __VicoContinue;
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VicoIterCount = 0U;
    vlSelfRef.__VicoFirstIteration = 1U;
    __VicoContinue = 1U;
    while (__VicoContinue) {
        if (VL_UNLIKELY((0x64U < __VicoIterCount))) {
#ifdef VL_DEBUG
            Vscalerv_core___024root___dump_triggers__ico(vlSelf);
#endif
            VL_FATAL_MT("src/scalerv_core.sv", 15, "", "Input combinational region did not converge.");
        }
        __VicoIterCount = ((IData)(1U) + __VicoIterCount);
        __VicoContinue = 0U;
        if (Vscalerv_core___024root___eval_phase__ico(vlSelf)) {
            __VicoContinue = 1U;
        }
        vlSelfRef.__VicoFirstIteration = 0U;
    }
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vscalerv_core___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("src/scalerv_core.sv", 15, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelfRef.__VactIterCount))) {
#ifdef VL_DEBUG
                Vscalerv_core___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("src/scalerv_core.sv", 15, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vscalerv_core___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vscalerv_core___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vscalerv_core___024root___eval_debug_assertions(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___eval_debug_assertions\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (VL_UNLIKELY((vlSelfRef.clk & 0xfeU))) {
        Verilated::overWidthError("clk");}
    if (VL_UNLIKELY((vlSelfRef.rst_n & 0xfeU))) {
        Verilated::overWidthError("rst_n");}
    if (VL_UNLIKELY((vlSelfRef.dmem_ready & 0xfeU))) {
        Verilated::overWidthError("dmem_ready");}
}
#endif  // VL_DEBUG
