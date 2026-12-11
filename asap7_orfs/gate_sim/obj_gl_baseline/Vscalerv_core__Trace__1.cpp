// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vscalerv_core__Syms.h"


void Vscalerv_core___024root__trace_chg_0_sub_1(Vscalerv_core___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root__trace_chg_0_sub_1\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 4013);
    // Body
    if (VL_UNLIKELY((((vlSelfRef.__Vm_traceActivity
                       [1U] | vlSelfRef.__Vm_traceActivity
                       [2U]) | vlSelfRef.__Vm_traceActivity
                      [0x2fU]) | vlSelfRef.__Vm_traceActivity
                     [0x35U]))) {
        bufp->chgBit(oldp+0,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___013868_)) 
                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___108007_))) 
                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___108087_)) 
                                       & (~ (((IData)(vlSelfRef.scalerv_core__DOT___096562_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___108092_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___096562_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___035065_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___349137___DOT__int_fwire_1) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___108089_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___035065_)))))))))));
        bufp->chgBit(oldp+1,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___013869_)) 
                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___108007_))) 
                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___108087_)) 
                                       & (~ (((IData)(vlSelfRef.scalerv_core__DOT___096560_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___108092_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___096560_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___037659_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___349137___DOT__int_fwire_1) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___108089_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___037659_)))))))))));
        bufp->chgBit(oldp+2,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___013870_)) 
                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___108007_))) 
                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___108087_)) 
                                       & (~ (((IData)(vlSelfRef.scalerv_core__DOT___028429_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___108092_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___108145_))))))));
        bufp->chgBit(oldp+3,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___013871_)) 
                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___108007_))) 
                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___108087_)) 
                                       & (~ (((IData)(vlSelfRef.scalerv_core__DOT___096557_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___108092_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___096557_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___036922_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___349137___DOT__int_fwire_1) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___108089_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___036922_)))))))))));
        bufp->chgBit(oldp+4,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___013872_)) 
                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___108007_))) 
                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___108087_)) 
                                       & (~ (((IData)(vlSelfRef.scalerv_core__DOT___096555_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___108092_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___096555_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___034719_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___349137___DOT__int_fwire_1) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___108089_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___034719_)))))))))));
        bufp->chgBit(oldp+5,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___013873_)) 
                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___108007_))) 
                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___108087_)) 
                                       & (~ (((IData)(vlSelfRef.scalerv_core__DOT___096553_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___108092_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___096553_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___034939_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___349137___DOT__int_fwire_1) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___108089_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___034939_)))))))))));
        bufp->chgBit(oldp+6,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___013874_)) 
                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___108007_))) 
                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___108087_)) 
                                       & (~ (((IData)(vlSelfRef.scalerv_core__DOT___096551_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___108092_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___096551_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___042966_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___349137___DOT__int_fwire_1) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___108089_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___042966_)))))))))));
        bufp->chgBit(oldp+7,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001185_)) 
                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___174126_))) 
                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___108046_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___174126_)))))));
    }
    if (VL_UNLIKELY((((vlSelfRef.__Vm_traceActivity
                       [1U] | vlSelfRef.__Vm_traceActivity
                       [2U]) | vlSelfRef.__Vm_traceActivity
                      [0x34U]) | vlSelfRef.__Vm_traceActivity
                     [0x3aU]))) {
        bufp->chgBit(oldp+8,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___013927_)) 
                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___108006_))) 
                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107865_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___108006_)))))));
        bufp->chgBit(oldp+9,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___013937_)) 
                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___107996_))) 
                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107865_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___107996_)))))));
        bufp->chgBit(oldp+10,((((~ (IData)(vlSelfRef.scalerv_core__DOT___013938_)) 
                                | (IData)(vlSelfRef.scalerv_core__DOT___107890_)) 
                               & (IData)(vlSelfRef.scalerv_core__DOT___107995_))));
        bufp->chgBit(oldp+11,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___013939_)) 
                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___107994_))) 
                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107865_)) 
                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___107994_)))))));
        bufp->chgBit(oldp+12,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___013940_)) 
                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___107993_))) 
                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107865_)) 
                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___107993_)))))));
        bufp->chgBit(oldp+13,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___013941_)) 
                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___107992_))) 
                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107865_)) 
                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___107992_)))))));
        bufp->chgBit(oldp+14,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___013942_)) 
                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___107991_))) 
                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107865_)) 
                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___107991_)))))));
        bufp->chgBit(oldp+15,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___013943_)) 
                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___107990_))) 
                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107865_)) 
                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___107990_)))))));
        bufp->chgBit(oldp+16,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___013944_)) 
                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___107989_))) 
                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107865_)) 
                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___107989_)))))));
        bufp->chgBit(oldp+17,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___013945_)) 
                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___107987_))) 
                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107865_)) 
                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___107987_)))))));
        bufp->chgBit(oldp+18,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___013946_)) 
                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___107986_))) 
                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107865_)) 
                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___107986_)))))));
        bufp->chgBit(oldp+19,((((~ (IData)(vlSelfRef.scalerv_core__DOT___013928_)) 
                                | (IData)(vlSelfRef.scalerv_core__DOT___107890_)) 
                               & (IData)(vlSelfRef.scalerv_core__DOT___108005_))));
        bufp->chgBit(oldp+20,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___013947_)) 
                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___107985_))) 
                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107865_)) 
                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___107985_)))))));
        bufp->chgBit(oldp+21,((((~ (IData)(vlSelfRef.scalerv_core__DOT___013948_)) 
                                | (IData)(vlSelfRef.scalerv_core__DOT___107890_)) 
                               & (IData)(vlSelfRef.scalerv_core__DOT___107984_))));
        bufp->chgBit(oldp+22,((((~ (IData)(vlSelfRef.scalerv_core__DOT___013949_)) 
                                | (IData)(vlSelfRef.scalerv_core__DOT___107890_)) 
                               & (IData)(vlSelfRef.scalerv_core__DOT___107983_))));
        bufp->chgBit(oldp+23,((((~ (IData)(vlSelfRef.scalerv_core__DOT___013950_)) 
                                | (IData)(vlSelfRef.scalerv_core__DOT___107890_)) 
                               & (IData)(vlSelfRef.scalerv_core__DOT___107981_))));
        bufp->chgBit(oldp+24,((((~ (IData)(vlSelfRef.scalerv_core__DOT___013951_)) 
                                | (IData)(vlSelfRef.scalerv_core__DOT___107890_)) 
                               & (IData)(vlSelfRef.scalerv_core__DOT___107979_))));
        bufp->chgBit(oldp+25,((((~ (IData)(vlSelfRef.scalerv_core__DOT___013952_)) 
                                | (IData)(vlSelfRef.scalerv_core__DOT___107890_)) 
                               & (IData)(vlSelfRef.scalerv_core__DOT___107978_))));
        bufp->chgBit(oldp+26,((((~ (IData)(vlSelfRef.scalerv_core__DOT___013953_)) 
                                | (IData)(vlSelfRef.scalerv_core__DOT___107890_)) 
                               & (IData)(vlSelfRef.scalerv_core__DOT___107977_))));
        bufp->chgBit(oldp+27,((((~ (IData)(vlSelfRef.scalerv_core__DOT___013954_)) 
                                | (IData)(vlSelfRef.scalerv_core__DOT___107890_)) 
                               & (IData)(vlSelfRef.scalerv_core__DOT___107976_))));
        bufp->chgBit(oldp+28,((((~ (IData)(vlSelfRef.scalerv_core__DOT___013955_)) 
                                | (IData)(vlSelfRef.scalerv_core__DOT___107890_)) 
                               & (IData)(vlSelfRef.scalerv_core__DOT___107975_))));
        bufp->chgBit(oldp+29,((((~ (IData)(vlSelfRef.scalerv_core__DOT___013956_)) 
                                | (IData)(vlSelfRef.scalerv_core__DOT___107890_)) 
                               & (IData)(vlSelfRef.scalerv_core__DOT___107974_))));
        bufp->chgBit(oldp+30,((((~ (IData)(vlSelfRef.scalerv_core__DOT___013929_)) 
                                | (IData)(vlSelfRef.scalerv_core__DOT___107890_)) 
                               & (IData)(vlSelfRef.scalerv_core__DOT___108004_))));
        bufp->chgBit(oldp+31,((((~ (IData)(vlSelfRef.scalerv_core__DOT___013957_)) 
                                | (IData)(vlSelfRef.scalerv_core__DOT___107890_)) 
                               & (IData)(vlSelfRef.scalerv_core__DOT___107973_))));
        bufp->chgBit(oldp+32,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001189_)) 
                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___174119_))) 
                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107865_)) 
                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___174119_)))))));
        bufp->chgBit(oldp+33,((((~ (IData)(vlSelfRef.scalerv_core__DOT___013930_)) 
                                | (IData)(vlSelfRef.scalerv_core__DOT___107890_)) 
                               & (IData)(vlSelfRef.scalerv_core__DOT___108003_))));
        bufp->chgBit(oldp+34,((((~ (IData)(vlSelfRef.scalerv_core__DOT___013931_)) 
                                | (IData)(vlSelfRef.scalerv_core__DOT___107890_)) 
                               & (IData)(vlSelfRef.scalerv_core__DOT___108002_))));
        bufp->chgBit(oldp+35,((((~ (IData)(vlSelfRef.scalerv_core__DOT___013932_)) 
                                | (IData)(vlSelfRef.scalerv_core__DOT___107890_)) 
                               & (IData)(vlSelfRef.scalerv_core__DOT___108001_))));
        bufp->chgBit(oldp+36,((((~ (IData)(vlSelfRef.scalerv_core__DOT___013933_)) 
                                | (IData)(vlSelfRef.scalerv_core__DOT___107890_)) 
                               & (IData)(vlSelfRef.scalerv_core__DOT___108000_))));
        bufp->chgBit(oldp+37,((((~ (IData)(vlSelfRef.scalerv_core__DOT___013934_)) 
                                | (IData)(vlSelfRef.scalerv_core__DOT___107890_)) 
                               & (IData)(vlSelfRef.scalerv_core__DOT___107999_))));
        bufp->chgBit(oldp+38,((((~ (IData)(vlSelfRef.scalerv_core__DOT___013935_)) 
                                | (IData)(vlSelfRef.scalerv_core__DOT___107890_)) 
                               & (IData)(vlSelfRef.scalerv_core__DOT___107998_))));
        bufp->chgBit(oldp+39,((((~ (IData)(vlSelfRef.scalerv_core__DOT___013936_)) 
                                | (IData)(vlSelfRef.scalerv_core__DOT___107890_)) 
                               & (IData)(vlSelfRef.scalerv_core__DOT___107997_))));
        bufp->chgBit(oldp+40,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001191_)) 
                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___174115_))) 
                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107865_)) 
                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___174115_)))))));
        bufp->chgBit(oldp+41,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___034734_)) 
                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___107890_))) 
                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107902_)) 
                                        & (~ ((IData)(vlSelfRef.scalerv_core__DOT___348860___DOT__int_fwire_1) 
                                              | ((((IData)(vlSelfRef.scalerv_core__DOT___107649_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___107677_)) 
                                                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107649_)) 
                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___107677_)))) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___107930_)))))))));
        bufp->chgBit(oldp+42,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___035313_)) 
                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___107890_))) 
                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107933_)) 
                                        & (~ (((~ (IData)(vlSelfRef.scalerv_core__DOT___107666_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___107912_)) 
                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107912_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___107666_)))))))));
        bufp->chgBit(oldp+43,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___047743_)) 
                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___107890_))) 
                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107902_)) 
                                        & (~ ((IData)(vlSelfRef.scalerv_core__DOT___348880___DOT__int_fwire_1) 
                                              | ((((IData)(vlSelfRef.scalerv_core__DOT___107678_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___107707_)) 
                                                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107678_)) 
                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___107707_)))) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___107930_)))))))));
        bufp->chgBit(oldp+44,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___034992_)) 
                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___107890_))) 
                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107933_)) 
                                        & (~ (((~ (IData)(vlSelfRef.scalerv_core__DOT___107913_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___107694_)) 
                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107694_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___107913_)))))))));
        bufp->chgBit(oldp+45,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___044027_)) 
                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___107890_))) 
                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107902_)) 
                                        & (~ ((IData)(vlSelfRef.scalerv_core__DOT___348880___DOT__int_fwire_1) 
                                              | ((((IData)(vlSelfRef.scalerv_core__DOT___107708_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___107733_)) 
                                                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107708_)) 
                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___107733_)))) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___107930_)))))))));
        bufp->chgBit(oldp+46,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___042749_)) 
                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___107890_))) 
                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107933_)) 
                                        & (~ (((IData)(vlSelfRef.scalerv_core__DOT___107722_) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___107915_)) 
                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107722_)) 
                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___107915_))))))))));
        bufp->chgBit(oldp+47,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___037653_)) 
                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___107890_))) 
                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107933_)) 
                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___107939_)))))));
        bufp->chgBit(oldp+48,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___032982_)) 
                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___107890_))) 
                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107902_)) 
                                        & (~ ((IData)(vlSelfRef.scalerv_core__DOT___348860___DOT__int_fwire_1) 
                                              | ((((IData)(vlSelfRef.scalerv_core__DOT___107767_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___107936_)) 
                                                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107767_)) 
                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___107936_)))) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___107930_)))))))));
        bufp->chgBit(oldp+49,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___041023_)) 
                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___107890_))) 
                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107933_)) 
                                        & (~ (((~ (IData)(vlSelfRef.scalerv_core__DOT___107917_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___107777_)) 
                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107777_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___107917_)))))))));
        bufp->chgBit(oldp+50,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___042752_)) 
                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___107890_))) 
                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107933_)) 
                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___030267_)))))));
        bufp->chgBit(oldp+51,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___043075_)) 
                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___107890_))) 
                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107902_)) 
                                        & (~ ((IData)(vlSelfRef.scalerv_core__DOT___348860___DOT__int_fwire_1) 
                                              | ((((IData)(vlSelfRef.scalerv_core__DOT___107787_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___107926_)) 
                                                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107787_)) 
                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___107926_)))) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___107930_)))))))));
        bufp->chgBit(oldp+52,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___035307_)) 
                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___107890_))) 
                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107929_)) 
                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___107933_)))))));
        bufp->chgBit(oldp+53,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___034989_)) 
                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___107920_))) 
                                     | (((~ (IData)(vlSelfRef.scalerv_core__DOT___034989_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___107921_))) 
                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT___107865_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___107920_))) 
                                           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107865_)) 
                                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___107921_)))))))));
        bufp->chgBit(oldp+54,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___029877_)) 
                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___107901_))) 
                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107865_)) 
                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___107901_)))))));
        bufp->chgBit(oldp+55,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___042746_)) 
                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___107898_))) 
                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107865_)) 
                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___107898_)))))));
        bufp->chgBit(oldp+56,((((IData)(vlSelfRef.scalerv_core__DOT___107865_) 
                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001145_)) 
                                   | ((IData)(vlSelfRef.scalerv_core__DOT___107443_) 
                                      & (((IData)(vlSelfRef.scalerv_core__DOT___107834_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___107849_)) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___107859_))))) 
                               & (IData)(vlSelfRef.scalerv_core__DOT___107895_))));
        bufp->chgBit(oldp+57,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___028859_)) 
                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___107892_))) 
                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107865_)) 
                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___107892_)))))));
        bufp->chgBit(oldp+58,((((IData)(vlSelfRef.scalerv_core__DOT___107865_) 
                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001145_)) 
                                   | ((IData)(vlSelfRef.scalerv_core__DOT___107443_) 
                                      & (((IData)(vlSelfRef.scalerv_core__DOT___107834_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___107854_)) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___107859_))))) 
                               & (IData)(vlSelfRef.scalerv_core__DOT___107874_))));
        bufp->chgBit(oldp+59,((((IData)(vlSelfRef.scalerv_core__DOT___107865_) 
                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001145_)) 
                                   | ((IData)(vlSelfRef.scalerv_core__DOT___107443_) 
                                      & (((IData)(vlSelfRef.scalerv_core__DOT___107834_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___107853_)) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___107859_))))) 
                               & (IData)(vlSelfRef.scalerv_core__DOT___107871_))));
        bufp->chgBit(oldp+60,(((((~ (IData)(vlSelfRef.scalerv_core__DOT___001145_)) 
                                 | ((IData)(vlSelfRef.scalerv_core__DOT___107443_) 
                                    & (((IData)(vlSelfRef.scalerv_core__DOT___107834_) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT___107841_)) 
                                       | (IData)(vlSelfRef.scalerv_core__DOT___107859_)))) 
                                | (IData)(vlSelfRef.scalerv_core__DOT___107865_)) 
                               & (IData)(vlSelfRef.scalerv_core__DOT___107867_))));
        bufp->chgBit(oldp+61,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___042743_)) 
                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___107890_))) 
                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107902_)) 
                                        & (~ ((IData)(vlSelfRef.scalerv_core__DOT___348860___DOT__int_fwire_1) 
                                              | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___030266_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___107528_)) 
                                                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107528_)) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___030266_))) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___107930_)))))))));
        bufp->chgBit(oldp+62,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___045920_)) 
                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___174117_))) 
                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107865_)) 
                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___174117_)))))));
        bufp->chgBit(oldp+63,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___035065_)) 
                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___107890_))) 
                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107933_)) 
                                        & (~ (((IData)(vlSelfRef.scalerv_core__DOT___107502_) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___107907_)) 
                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107502_)) 
                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___107907_))))))))));
        bufp->chgBit(oldp+64,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___037659_)) 
                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___107890_))) 
                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107902_)) 
                                        & (~ ((IData)(vlSelfRef.scalerv_core__DOT___348860___DOT__int_fwire_1) 
                                              | ((((IData)(vlSelfRef.scalerv_core__DOT___107529_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___107577_)) 
                                                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107529_)) 
                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___107577_)))) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___107930_)))))))));
        bufp->chgBit(oldp+65,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___028429_)) 
                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___107890_))) 
                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107933_)) 
                                        & (~ (((IData)(vlSelfRef.scalerv_core__DOT___107550_) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___107908_)) 
                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107550_)) 
                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___107908_))))))))));
        bufp->chgBit(oldp+66,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___036922_)) 
                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___107890_))) 
                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107902_)) 
                                        & (~ ((IData)(vlSelfRef.scalerv_core__DOT___348860___DOT__int_fwire_1) 
                                              | ((((IData)(vlSelfRef.scalerv_core__DOT___107578_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___107615_)) 
                                                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107578_)) 
                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___107615_)))) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___107930_)))))))));
        bufp->chgBit(oldp+67,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___034719_)) 
                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___107890_))) 
                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107933_)) 
                                        & (~ (((IData)(vlSelfRef.scalerv_core__DOT___107598_) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___107909_)) 
                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107598_)) 
                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___107909_))))))))));
        bufp->chgBit(oldp+68,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___034939_)) 
                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___107890_))) 
                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107902_)) 
                                        & (~ ((IData)(vlSelfRef.scalerv_core__DOT___348860___DOT__int_fwire_1) 
                                              | ((((IData)(vlSelfRef.scalerv_core__DOT___107616_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___107648_)) 
                                                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107616_)) 
                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___107648_)))) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___107930_)))))))));
        bufp->chgBit(oldp+69,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___042966_)) 
                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___107890_))) 
                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107933_)) 
                                        & (~ (((IData)(vlSelfRef.scalerv_core__DOT___107910_) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___107911_)) 
                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107910_)) 
                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___107911_))))))))));
        bufp->chgBit(oldp+70,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001193_)) 
                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___174113_))) 
                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107865_)) 
                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___174113_)))))));
        bufp->chgBit(oldp+71,((((~ (IData)(vlSelfRef.scalerv_core__DOT___001192_)) 
                                | (IData)(vlSelfRef.scalerv_core__DOT___107890_)) 
                               & (IData)(vlSelfRef.scalerv_core__DOT___174114_))));
    }
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[1U] 
                      | vlSelfRef.__Vm_traceActivity
                      [2U]) | vlSelfRef.__Vm_traceActivity
                     [0x35U]))) {
        bufp->chgBit(oldp+72,((((IData)(vlSelfRef.scalerv_core__DOT___108087_) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___210304_)) 
                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___108089_))) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___108092_)) 
                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___029877_))))) 
                               & (IData)(vlSelfRef.scalerv_core__DOT___108109_))));
        bufp->chgBit(oldp+73,((((IData)(vlSelfRef.scalerv_core__DOT___108087_) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___082746_)) 
                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___108089_))) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___108092_)) 
                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___042746_))))) 
                               & (IData)(vlSelfRef.scalerv_core__DOT___108107_))));
        bufp->chgBit(oldp+74,((((IData)(vlSelfRef.scalerv_core__DOT___108087_) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___091372_)) 
                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___108089_))) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___108092_)) 
                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___037650_))))) 
                               & (IData)(vlSelfRef.scalerv_core__DOT___108105_))));
        bufp->chgBit(oldp+75,((((IData)(vlSelfRef.scalerv_core__DOT___108087_) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___082063_)) 
                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___108089_))) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___108092_)) 
                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___028859_))))) 
                               & (IData)(vlSelfRef.scalerv_core__DOT___108103_))));
        bufp->chgBit(oldp+76,((((IData)(vlSelfRef.scalerv_core__DOT___108087_) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___210388_)) 
                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___108089_))) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___108092_)) 
                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___036927_))))) 
                               & (IData)(vlSelfRef.scalerv_core__DOT___108101_))));
        bufp->chgBit(oldp+77,((((IData)(vlSelfRef.scalerv_core__DOT___108087_) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___084113_)) 
                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___108089_))) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___108092_)) 
                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___034599_))))) 
                               & (IData)(vlSelfRef.scalerv_core__DOT___108099_))));
        bufp->chgBit(oldp+78,((((IData)(vlSelfRef.scalerv_core__DOT___108087_) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___074925_)) 
                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___108089_))) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___108092_)) 
                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___037656_))))) 
                               & (IData)(vlSelfRef.scalerv_core__DOT___108096_))));
    }
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[1U] 
                      | vlSelfRef.__Vm_traceActivity
                      [2U]) | vlSelfRef.__Vm_traceActivity
                     [0x39U]))) {
        bufp->chgBit(oldp+79,((((~ (IData)(vlSelfRef.scalerv_core__DOT___014002_)) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___107179_)) 
                               | ((IData)(vlSelfRef.scalerv_core__DOT___107188_) 
                                  & (((~ (IData)(vlSelfRef.scalerv_core__DOT___048603_)) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___048639_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___074498_)))) 
                                     & ((IData)(vlSelfRef.scalerv_core__DOT___048639_) 
                                        | ((IData)(vlSelfRef.scalerv_core__DOT___048603_) 
                                           | (IData)(vlSelfRef.scalerv_core__DOT___074498_))))))));
        bufp->chgBit(oldp+80,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___107316_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___107188_)) 
                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014003_)) 
                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___107188_)))))));
        bufp->chgBit(oldp+81,((1U & (((IData)(vlSelfRef.scalerv_core__DOT___107188_) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___107313_)) 
                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014004_)) 
                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___107188_)))))));
        bufp->chgBit(oldp+82,((((IData)(vlSelfRef.scalerv_core__DOT___107188_) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___107309_)) 
                               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014005_)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___107179_)))));
        bufp->chgBit(oldp+83,((((IData)(vlSelfRef.scalerv_core__DOT___107188_) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___107306_)) 
                               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014006_)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___107179_)))));
        bufp->chgBit(oldp+84,((1U & (((IData)(vlSelfRef.scalerv_core__DOT___107188_) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___107303_)) 
                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014007_)) 
                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___107188_)))))));
        bufp->chgBit(oldp+85,((1U & (((IData)(vlSelfRef.scalerv_core__DOT___107188_) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___107300_)) 
                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014008_)) 
                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___107188_)))))));
        bufp->chgBit(oldp+86,((((IData)(vlSelfRef.scalerv_core__DOT___107188_) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___107296_)) 
                               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014009_)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___107179_)))));
        bufp->chgBit(oldp+87,((((IData)(vlSelfRef.scalerv_core__DOT___107188_) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___107292_)) 
                               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014010_)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___107179_)))));
        bufp->chgBit(oldp+88,((1U & (((IData)(vlSelfRef.scalerv_core__DOT___107188_) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___107289_)) 
                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014011_)) 
                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___107188_)))))));
        bufp->chgBit(oldp+89,((1U & (((IData)(vlSelfRef.scalerv_core__DOT___107188_) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___107286_)) 
                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014012_)) 
                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___107188_)))))));
        bufp->chgBit(oldp+90,((((IData)(vlSelfRef.scalerv_core__DOT___107188_) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___107282_)) 
                               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014013_)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___107179_)))));
        bufp->chgBit(oldp+91,((((IData)(vlSelfRef.scalerv_core__DOT___107188_) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___107278_)) 
                               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014014_)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___107179_)))));
        bufp->chgBit(oldp+92,((1U & (((IData)(vlSelfRef.scalerv_core__DOT___107188_) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___107275_)) 
                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014015_)) 
                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___107188_)))))));
        bufp->chgBit(oldp+93,((1U & (((IData)(vlSelfRef.scalerv_core__DOT___107188_) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___107271_)) 
                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014016_)) 
                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___107188_)))))));
        bufp->chgBit(oldp+94,((1U & (((IData)(vlSelfRef.scalerv_core__DOT___107188_) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___107268_)) 
                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014017_)) 
                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___107188_)))))));
        bufp->chgBit(oldp+95,((1U & (((IData)(vlSelfRef.scalerv_core__DOT___107188_) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___107263_)) 
                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014018_)) 
                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___107188_)))))));
        bufp->chgBit(oldp+96,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___107257_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___107188_)) 
                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014019_)) 
                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___107188_)))))));
        bufp->chgBit(oldp+97,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___107253_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___107188_)) 
                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014020_)) 
                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___107188_)))))));
        bufp->chgBit(oldp+98,((1U & (((IData)(vlSelfRef.scalerv_core__DOT___107188_) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___107249_)) 
                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014021_)) 
                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___107188_)))))));
        bufp->chgBit(oldp+99,((((~ (IData)(vlSelfRef.scalerv_core__DOT___013994_)) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___107179_)) 
                               | ((IData)(vlSelfRef.scalerv_core__DOT___107188_) 
                                  & (((~ (IData)(vlSelfRef.scalerv_core__DOT___048623_)) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___048639_)) 
                                         & (IData)(vlSelfRef.scalerv_core__DOT___035356_))) 
                                     & ((IData)(vlSelfRef.scalerv_core__DOT___048639_) 
                                        | ((~ (IData)(vlSelfRef.scalerv_core__DOT___035356_)) 
                                           | (IData)(vlSelfRef.scalerv_core__DOT___048623_))))))));
        bufp->chgBit(oldp+100,((1U & (((IData)(vlSelfRef.scalerv_core__DOT___107188_) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___107246_)) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014022_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___107188_)))))));
        bufp->chgBit(oldp+101,((1U & (((IData)(vlSelfRef.scalerv_core__DOT___107188_) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___107243_)) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014023_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___107188_)))))));
        bufp->chgBit(oldp+102,((1U & (((IData)(vlSelfRef.scalerv_core__DOT___107188_) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___107239_)) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014024_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___107188_)))))));
        bufp->chgBit(oldp+103,((1U & (((IData)(vlSelfRef.scalerv_core__DOT___107188_) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___107235_)) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014025_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___107188_)))))));
        bufp->chgBit(oldp+104,((1U & (((IData)(vlSelfRef.scalerv_core__DOT___107188_) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___107231_)) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014026_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___107188_)))))));
        bufp->chgBit(oldp+105,((1U & (((IData)(vlSelfRef.scalerv_core__DOT___107188_) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___107228_)) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014027_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___107188_)))))));
        bufp->chgBit(oldp+106,((((IData)(vlSelfRef.scalerv_core__DOT___107188_) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___107223_)) 
                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014028_)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___107179_)))));
        bufp->chgBit(oldp+107,((1U & (((IData)(vlSelfRef.scalerv_core__DOT___107188_) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___107219_)) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014029_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___107188_)))))));
        bufp->chgBit(oldp+108,((((IData)(vlSelfRef.scalerv_core__DOT___107188_) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___107215_)) 
                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014030_)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___107179_)))));
        bufp->chgBit(oldp+109,((1U & (((IData)(vlSelfRef.scalerv_core__DOT___107188_) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___107212_)) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014031_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___107188_)))))));
        bufp->chgBit(oldp+110,((((IData)(vlSelfRef.scalerv_core__DOT___107188_) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___107349_)) 
                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___013995_)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___107179_)))));
        bufp->chgBit(oldp+111,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___014032_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___107179_)) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107179_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___107207_)))))));
        bufp->chgBit(oldp+112,((((IData)(vlSelfRef.scalerv_core__DOT___107188_) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___107201_)) 
                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014033_)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___107179_)))));
        bufp->chgBit(oldp+113,((((IData)(vlSelfRef.scalerv_core__DOT___107188_) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___107196_)) 
                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014034_)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___107179_)))));
        bufp->chgBit(oldp+114,((1U & (((IData)(vlSelfRef.scalerv_core__DOT___107188_) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___107192_)) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014035_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___107188_)))))));
        bufp->chgBit(oldp+115,((((IData)(vlSelfRef.scalerv_core__DOT___107188_) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___107345_)) 
                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___013996_)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___107179_)))));
        bufp->chgBit(oldp+116,((((IData)(vlSelfRef.scalerv_core__DOT___107188_) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___107342_)) 
                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___013997_)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___107179_)))));
        bufp->chgBit(oldp+117,((((IData)(vlSelfRef.scalerv_core__DOT___107188_) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___107338_)) 
                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___013998_)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___107179_)))));
        bufp->chgBit(oldp+118,((1U & (((IData)(vlSelfRef.scalerv_core__DOT___107188_) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___107335_)) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___013999_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___107188_)))))));
        bufp->chgBit(oldp+119,((((~ (IData)(vlSelfRef.scalerv_core__DOT___014000_)) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___107179_)) 
                                | ((IData)(vlSelfRef.scalerv_core__DOT___107188_) 
                                   & (((~ (IData)(vlSelfRef.scalerv_core__DOT___048644_)) 
                                       | ((~ (IData)(vlSelfRef.scalerv_core__DOT___048639_)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___074497_)))) 
                                      & ((IData)(vlSelfRef.scalerv_core__DOT___048639_) 
                                         | ((IData)(vlSelfRef.scalerv_core__DOT___048644_) 
                                            | (IData)(vlSelfRef.scalerv_core__DOT___074497_))))))));
        bufp->chgBit(oldp+120,((((IData)(vlSelfRef.scalerv_core__DOT___107188_) 
                                 & (((~ (IData)(vlSelfRef.scalerv_core__DOT___048645_)) 
                                     & (IData)(vlSelfRef.scalerv_core__DOT___107325_)) 
                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107325_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___048645_)))) 
                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014001_)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___107179_)))));
        bufp->chgBit(oldp+121,((((~ (IData)(vlSelfRef.scalerv_core__DOT___000431_)) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___107179_)) 
                                | ((IData)(vlSelfRef.scalerv_core__DOT___107188_) 
                                   & ((IData)(vlSelfRef.scalerv_core__DOT___107369_) 
                                      & ((~ (IData)(vlSelfRef.scalerv_core__DOT___107372_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___107375_))))))));
    }
    if (VL_UNLIKELY((((vlSelfRef.__Vm_traceActivity
                       [1U] | vlSelfRef.__Vm_traceActivity
                       [2U]) | vlSelfRef.__Vm_traceActivity
                      [0x39U]) | vlSelfRef.__Vm_traceActivity
                     [0x42U]))) {
        bufp->chgBit(oldp+122,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___013959_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___107429_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107179_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___107429_)))))));
        bufp->chgBit(oldp+123,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___013969_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___107416_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107179_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___107416_)))))));
        bufp->chgBit(oldp+124,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___013970_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___107415_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107179_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___107415_)))))));
        bufp->chgBit(oldp+125,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___013971_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___107414_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107179_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___107414_)))))));
        bufp->chgBit(oldp+126,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___013972_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___107413_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107179_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___107413_)))))));
        bufp->chgBit(oldp+127,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___013973_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___107412_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107179_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___107412_)))))));
        bufp->chgBit(oldp+128,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___013974_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___107411_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107179_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___107411_)))))));
        bufp->chgBit(oldp+129,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___013975_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___107409_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107179_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___107409_)))))));
        bufp->chgBit(oldp+130,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___013976_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___107406_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107179_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___107406_)))))));
        bufp->chgBit(oldp+131,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___013977_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___107405_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107179_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___107405_)))))));
        bufp->chgBit(oldp+132,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___013978_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___107404_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107179_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___107404_)))))));
        bufp->chgBit(oldp+133,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___013960_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___107428_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107179_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___107428_)))))));
        bufp->chgBit(oldp+134,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___013979_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___107403_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107179_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___107403_)))))));
        bufp->chgBit(oldp+135,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___013980_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___107402_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107179_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___107402_)))))));
        bufp->chgBit(oldp+136,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___013981_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___107401_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107179_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___107401_)))))));
        bufp->chgBit(oldp+137,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___013982_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___107400_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107179_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___107400_)))))));
        bufp->chgBit(oldp+138,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___013983_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___107399_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107179_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___107399_)))))));
        bufp->chgBit(oldp+139,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___013984_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___107398_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107179_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___107398_)))))));
        bufp->chgBit(oldp+140,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___013985_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___107396_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107179_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___107396_)))))));
        bufp->chgBit(oldp+141,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___013986_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___107392_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107179_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___107392_)))))));
        bufp->chgBit(oldp+142,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___013987_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___107391_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107179_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___107391_)))))));
        bufp->chgBit(oldp+143,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___013988_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___107390_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107179_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___107390_)))))));
        bufp->chgBit(oldp+144,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___013961_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___107427_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107179_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___107427_)))))));
        bufp->chgBit(oldp+145,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___013989_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___107389_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107179_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___107389_)))))));
        bufp->chgBit(oldp+146,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001194_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___174112_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107179_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___174112_)))))));
        bufp->chgBit(oldp+147,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___013962_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___107426_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107179_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___107426_)))))));
        bufp->chgBit(oldp+148,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___013963_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___107425_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107179_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___107425_)))))));
        bufp->chgBit(oldp+149,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___013964_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___107424_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107179_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___107424_)))))));
        bufp->chgBit(oldp+150,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___013965_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___107422_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107179_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___107422_)))))));
        bufp->chgBit(oldp+151,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___013966_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___107419_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107179_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___107419_)))))));
        bufp->chgBit(oldp+152,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___013967_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___107418_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107179_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___107418_)))))));
        bufp->chgBit(oldp+153,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___013968_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___107417_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107179_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___107417_)))))));
        bufp->chgBit(oldp+154,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001196_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___174042_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107179_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___174042_)))))));
        bufp->chgBit(oldp+155,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___041674_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___107388_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107179_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___107388_)))))));
        bufp->chgBit(oldp+156,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___044089_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___107387_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107179_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___107387_)))))));
        bufp->chgBit(oldp+157,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___028206_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___107386_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107179_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___107386_)))))));
        bufp->chgBit(oldp+158,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___028219_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___107385_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107179_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___107385_)))))));
        bufp->chgBit(oldp+159,((((~ (IData)(vlSelfRef.scalerv_core__DOT___013990_)) 
                                 | (IData)(vlSelfRef.scalerv_core__DOT___107188_)) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___107384_))));
        bufp->chgBit(oldp+160,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___040444_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___107383_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107179_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___107383_)))))));
        bufp->chgBit(oldp+161,((((~ (IData)(vlSelfRef.scalerv_core__DOT___031352_)) 
                                 | (IData)(vlSelfRef.scalerv_core__DOT___107188_)) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___107379_))));
        bufp->chgBit(oldp+162,((((~ (IData)(vlSelfRef.scalerv_core__DOT___013991_)) 
                                 | (IData)(vlSelfRef.scalerv_core__DOT___107188_)) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___107378_))));
        bufp->chgBit(oldp+163,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___048602_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___174111_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107179_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___174111_)))))));
        bufp->chgBit(oldp+164,((((~ (IData)(vlSelfRef.scalerv_core__DOT___013992_)) 
                                 | (IData)(vlSelfRef.scalerv_core__DOT___107188_)) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___107360_))));
        bufp->chgBit(oldp+165,((((~ (IData)(vlSelfRef.scalerv_core__DOT___013993_)) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___107179_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___048639_) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___035357_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___348235___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+166,((((~ (IData)(vlSelfRef.scalerv_core__DOT___035263_)) 
                                 | (IData)(vlSelfRef.scalerv_core__DOT___107179_)) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___107187_))));
        bufp->chgBit(oldp+167,((((~ (IData)(vlSelfRef.scalerv_core__DOT___035261_)) 
                                 | (IData)(vlSelfRef.scalerv_core__DOT___107179_)) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___107182_))));
        bufp->chgBit(oldp+168,((((~ (IData)(vlSelfRef.scalerv_core__DOT___035259_)) 
                                 | (IData)(vlSelfRef.scalerv_core__DOT___107179_)) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___174044_))));
        bufp->chgBit(oldp+169,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001145_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___174248_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107179_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___174248_)))))));
        bufp->chgBit(oldp+170,((((~ (IData)(vlSelfRef.scalerv_core__DOT___048639_)) 
                                 | (IData)(vlSelfRef.scalerv_core__DOT___107179_)) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___174247_))));
        bufp->chgBit(oldp+171,((1U & (((IData)(vlSelfRef.scalerv_core__DOT___174081_) 
                                       & (((IData)(vlSelfRef.scalerv_core__DOT___107367_) 
                                           & (IData)(vlSelfRef.scalerv_core__DOT___174085_)) 
                                          | (((IData)(vlSelfRef.scalerv_core__DOT___174095_) 
                                              & (((IData)(vlSelfRef.scalerv_core__DOT___107235_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___107367_)) 
                                                 | (((IData)(vlSelfRef.scalerv_core__DOT___107369_) 
                                                     & (((IData)(vlSelfRef.scalerv_core__DOT___107372_) 
                                                         & (((IData)(vlSelfRef.scalerv_core__DOT___107375_) 
                                                             & (((IData)(vlSelfRef.scalerv_core__DOT___048644_) 
                                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___048645_)) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT___076453_))) 
                                                                | ((~ 
                                                                    (((IData)(vlSelfRef.scalerv_core__DOT___035354_) 
                                                                      | (~ (IData)(vlSelfRef.scalerv_core__DOT___174056_))) 
                                                                     & (IData)(vlSelfRef.scalerv_core__DOT___248736___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                                   & (((IData)(vlSelfRef.scalerv_core__DOT___048645_) 
                                                                       & ((~ (IData)(vlSelfRef.scalerv_core__DOT___048644_)) 
                                                                          | (~ (IData)(vlSelfRef.scalerv_core__DOT___076453_)))) 
                                                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT___035357_)) 
                                                                          & (IData)(vlSelfRef.scalerv_core__DOT___174056_)) 
                                                                         | (IData)(vlSelfRef.scalerv_core__DOT___048639_)))))) 
                                                            | (IData)(vlSelfRef.scalerv_core__DOT___107296_))) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___107268_))) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___107201_)))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___107192_)))) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT___030253_)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___174080_))) 
                                         | (((~ (IData)(vlSelfRef.scalerv_core__DOT___030253_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___174109_))) 
                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT___107179_)) 
                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT___174080_))) 
                                               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107179_)) 
                                                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___174109_))))))))));
        bufp->chgBit(oldp+172,((1U & (~ (((IData)(vlSelfRef.scalerv_core__DOT___174074_) 
                                          & ((IData)(vlSelfRef.scalerv_core__DOT___174080_) 
                                             & (((((~ (IData)(vlSelfRef.scalerv_core__DOT___107367_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___107192_))) 
                                                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___174085_)) 
                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___107192_)))) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___174095_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___174068_)))) 
                                         | ((IData)(vlSelfRef.scalerv_core__DOT___107179_) 
                                            & (IData)(vlSelfRef.scalerv_core__DOT___044088_)))))));
        bufp->chgBit(oldp+173,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___028205_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___174081_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107179_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___174081_)))))));
        bufp->chgBit(oldp+174,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___028218_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___174058_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107179_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___174058_)))))));
        bufp->chgBit(oldp+175,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___040443_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___174045_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107179_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___174045_)))))));
        bufp->chgBit(oldp+176,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001144_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___174249_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107179_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___174249_)))))));
        bufp->chgBit(oldp+177,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001142_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___174254_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107179_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___174254_)))))));
    }
    if (VL_UNLIKELY((((vlSelfRef.__Vm_traceActivity
                       [1U] | vlSelfRef.__Vm_traceActivity
                       [2U]) | vlSelfRef.__Vm_traceActivity
                      [0x41U]) | vlSelfRef.__Vm_traceActivity
                     [0x4dU]))) {
        bufp->chgBit(oldp+178,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011167_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116661_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31629)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116661_)))))));
        bufp->chgBit(oldp+179,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011177_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116650_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31629)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116650_)))))));
        bufp->chgBit(oldp+180,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011178_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116648_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31629)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116648_)))))));
        bufp->chgBit(oldp+181,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011179_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116645_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31629)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116645_)))))));
        bufp->chgBit(oldp+182,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011180_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116644_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31629)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116644_)))))));
        bufp->chgBit(oldp+183,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011181_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116643_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31629)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116643_)))))));
        bufp->chgBit(oldp+184,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011182_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116642_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31629)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116642_)))))));
        bufp->chgBit(oldp+185,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011183_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116641_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31629)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116641_)))))));
        bufp->chgBit(oldp+186,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011184_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116640_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31629)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116640_)))))));
        bufp->chgBit(oldp+187,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011185_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116639_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31629)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116639_)))))));
        bufp->chgBit(oldp+188,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011186_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116638_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31629)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116638_)))))));
        bufp->chgBit(oldp+189,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011168_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116659_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31629)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116659_)))))));
        bufp->chgBit(oldp+190,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011187_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116637_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31629)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116637_)))))));
        bufp->chgBit(oldp+191,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011188_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116635_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31629)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116635_)))))));
        bufp->chgBit(oldp+192,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011189_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116632_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31629)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116632_)))))));
        bufp->chgBit(oldp+193,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011190_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116631_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31629)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116631_)))))));
        bufp->chgBit(oldp+194,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011191_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116630_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31629)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116630_)))))));
        bufp->chgBit(oldp+195,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011192_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116629_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31629)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116629_)))))));
        bufp->chgBit(oldp+196,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011193_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116628_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31629)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116628_)))))));
        bufp->chgBit(oldp+197,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011194_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116627_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31629)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116627_)))))));
        bufp->chgBit(oldp+198,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011195_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116626_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31629)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116626_)))))));
        bufp->chgBit(oldp+199,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011196_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116625_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31629)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116625_)))))));
        bufp->chgBit(oldp+200,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011169_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116658_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31629)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116658_)))))));
        bufp->chgBit(oldp+201,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011197_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116624_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31629)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116624_)))))));
        bufp->chgBit(oldp+202,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001065_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___175146_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31629)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___175146_)))))));
        bufp->chgBit(oldp+203,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011170_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116657_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31629)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116657_)))))));
        bufp->chgBit(oldp+204,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011171_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116656_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31629)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116656_)))))));
        bufp->chgBit(oldp+205,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011172_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116655_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31629)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116655_)))))));
        bufp->chgBit(oldp+206,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011173_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116654_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31629)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116654_)))))));
        bufp->chgBit(oldp+207,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011174_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116653_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31629)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116653_)))))));
        bufp->chgBit(oldp+208,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011175_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116652_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31629)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116652_)))))));
        bufp->chgBit(oldp+209,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011176_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116651_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31629)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116651_)))))));
        bufp->chgBit(oldp+210,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001068_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___175088_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31629)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___175088_)))))));
        bufp->chgBit(oldp+211,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011198_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116622_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31629)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116622_)))))));
        bufp->chgBit(oldp+212,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011199_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116619_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31629)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116619_)))))));
        bufp->chgBit(oldp+213,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011200_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116618_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31629)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116618_)))))));
        bufp->chgBit(oldp+214,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011201_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116617_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31629)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116617_)))))));
        bufp->chgBit(oldp+215,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011202_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116616_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31629)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116616_)))))));
        bufp->chgBit(oldp+216,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011203_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116615_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31629)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116615_)))))));
        bufp->chgBit(oldp+217,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011204_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116614_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31629)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116614_)))))));
        bufp->chgBit(oldp+218,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011205_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116613_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31629)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116613_)))))));
        bufp->chgBit(oldp+219,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001066_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___175145_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31629)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___175145_)))))));
        bufp->chgBit(oldp+220,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001075_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___174920_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31629)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___174920_)))))));
        bufp->chgBit(oldp+221,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001072_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___175031_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31629)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___175031_)))))));
        bufp->chgBit(oldp+222,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001070_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___175036_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31629)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___175036_)))))));
        bufp->chgBit(oldp+223,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___035355_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116612_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31629)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116612_)))))));
        bufp->chgBit(oldp+224,((((IData)(vlSelfRef.scalerv_core__DOT__net31629) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___116447_)) 
                                     & (IData)(vlSelfRef.scalerv_core__DOT___043479_)) 
                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___043479_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___116447_)))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___116594_))));
        bufp->chgBit(oldp+225,((((IData)(vlSelfRef.scalerv_core__DOT__net31629) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___116393_)) 
                                     & (IData)(vlSelfRef.scalerv_core__DOT___027698_)) 
                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___027698_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___116393_)))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___116591_))));
        bufp->chgBit(oldp+226,((((IData)(vlSelfRef.scalerv_core__DOT__net31629) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___116449_)) 
                                     & (IData)(vlSelfRef.scalerv_core__DOT___043469_)) 
                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___043469_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___116449_)))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___116589_))));
        bufp->chgBit(oldp+227,((((IData)(vlSelfRef.scalerv_core__DOT__net31629) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___116395_)) 
                                     & (IData)(vlSelfRef.scalerv_core__DOT___041126_)) 
                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___041126_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___116395_)))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___116587_))));
        bufp->chgBit(oldp+228,((((IData)(vlSelfRef.scalerv_core__DOT__net31629) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___116451_)) 
                                     & (IData)(vlSelfRef.scalerv_core__DOT___033638_)) 
                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033638_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___116451_)))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___116585_))));
        bufp->chgBit(oldp+229,((((IData)(vlSelfRef.scalerv_core__DOT__net31629) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___116397_)) 
                                     & (IData)(vlSelfRef.scalerv_core__DOT___033628_)) 
                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033628_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___116397_)))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___116583_))));
        bufp->chgBit(oldp+230,((((IData)(vlSelfRef.scalerv_core__DOT__net31629) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___116578_)) 
                                     & (IData)(vlSelfRef.scalerv_core__DOT___033831_)) 
                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033831_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___116578_)))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___116580_))));
        bufp->chgBit(oldp+231,((((IData)(vlSelfRef.scalerv_core__DOT__net31629) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___116399_)) 
                                     & (IData)(vlSelfRef.scalerv_core__DOT___033811_)) 
                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033811_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___116399_)))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___116575_))));
        bufp->chgBit(oldp+232,((((IData)(vlSelfRef.scalerv_core__DOT__net31629) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___033792_) 
                                     & (IData)(vlSelfRef.scalerv_core__DOT___116571_)) 
                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033792_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116571_))))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___116573_))));
        bufp->chgBit(oldp+233,((((IData)(vlSelfRef.scalerv_core__DOT__net31629) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___116567_)) 
                                     & (IData)(vlSelfRef.scalerv_core__DOT___032244_)) 
                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032244_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___116567_)))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___116569_))));
        bufp->chgBit(oldp+234,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___035354_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116611_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31629)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116611_)))))));
        bufp->chgBit(oldp+235,((((IData)(vlSelfRef.scalerv_core__DOT__net31629) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___116564_)) 
                                     & (IData)(vlSelfRef.scalerv_core__DOT___043465_)) 
                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___043465_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___116564_)))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___116566_))));
        bufp->chgBit(oldp+236,((((IData)(vlSelfRef.scalerv_core__DOT__net31629) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___116561_)) 
                                     & (IData)(vlSelfRef.scalerv_core__DOT___027774_)) 
                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___027774_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___116561_)))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___116563_))));
        bufp->chgBit(oldp+237,((((IData)(vlSelfRef.scalerv_core__DOT__net31629) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___116552_)) 
                                     & (IData)(vlSelfRef.scalerv_core__DOT___033636_)) 
                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033636_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___116552_)))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___116560_))));
        bufp->chgBit(oldp+238,((((IData)(vlSelfRef.scalerv_core__DOT__net31629) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___116546_)) 
                                     & (IData)(vlSelfRef.scalerv_core__DOT___033829_)) 
                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033829_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___116546_)))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___116558_))));
        bufp->chgBit(oldp+239,((((IData)(vlSelfRef.scalerv_core__DOT__net31629) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___116554_)) 
                                     & (IData)(vlSelfRef.scalerv_core__DOT___033786_)) 
                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033786_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___116554_)))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___116556_))));
        bufp->chgBit(oldp+240,((((IData)(vlSelfRef.scalerv_core__DOT__net31629) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___116548_)) 
                                     & (IData)(vlSelfRef.scalerv_core__DOT___033790_)) 
                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033790_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___116548_)))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___116551_))));
        bufp->chgBit(oldp+241,((((IData)(vlSelfRef.scalerv_core__DOT__net31629) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___116543_)) 
                                     & (IData)(vlSelfRef.scalerv_core__DOT___033863_)) 
                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033863_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___116543_)))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___116545_))));
        bufp->chgBit(oldp+242,((((IData)(vlSelfRef.scalerv_core__DOT__net31629) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___033851_) 
                                     & (IData)(vlSelfRef.scalerv_core__DOT___116538_)) 
                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033851_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116538_))))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___116540_))));
        bufp->chgBit(oldp+243,((((IData)(vlSelfRef.scalerv_core__DOT__net31629) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___116534_)) 
                                     & (IData)(vlSelfRef.scalerv_core__DOT___033868_)) 
                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033868_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___116534_)))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___116536_))));
        bufp->chgBit(oldp+244,((((IData)(vlSelfRef.scalerv_core__DOT__net31629) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___116531_)) 
                                     & (IData)(vlSelfRef.scalerv_core__DOT___033857_)) 
                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033857_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___116531_)))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___116533_))));
        bufp->chgBit(oldp+245,((((~ (IData)(vlSelfRef.scalerv_core__DOT___048623_)) 
                                 | (IData)(vlSelfRef.scalerv_core__DOT___116437_)) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___116609_))));
        bufp->chgBit(oldp+246,((((IData)(vlSelfRef.scalerv_core__DOT__net31629) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___116527_)) 
                                     & (IData)(vlSelfRef.scalerv_core__DOT___043467_)) 
                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___043467_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___116527_)))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___116529_))));
        bufp->chgBit(oldp+247,((((IData)(vlSelfRef.scalerv_core__DOT__net31629) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___116524_)) 
                                     & (IData)(vlSelfRef.scalerv_core__DOT___035897_)) 
                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___035897_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___116524_)))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___116526_))));
        bufp->chgBit(oldp+248,((((~ (IData)(vlSelfRef.scalerv_core__DOT___048626_)) 
                                 | (IData)(vlSelfRef.scalerv_core__DOT___116437_)) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___116523_))));
        bufp->chgBit(oldp+249,((((IData)(vlSelfRef.scalerv_core__DOT__net31629) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___116422_)) 
                                     & (IData)(vlSelfRef.scalerv_core__DOT___033634_)) 
                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033634_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___116422_)))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___116520_))));
        bufp->chgBit(oldp+250,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___048628_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116518_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31629)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116518_)))))));
        bufp->chgBit(oldp+251,((((IData)(vlSelfRef.scalerv_core__DOT__net31629) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___116425_)) 
                                     & (IData)(vlSelfRef.scalerv_core__DOT___033784_)) 
                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033784_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___116425_)))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___116515_))));
        bufp->chgBit(oldp+252,((((IData)(vlSelfRef.scalerv_core__DOT__net31629) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___116511_)) 
                                     & (IData)(vlSelfRef.scalerv_core__DOT___033788_)) 
                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033788_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___116511_)))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___116513_))));
        bufp->chgBit(oldp+253,((((IData)(vlSelfRef.scalerv_core__DOT__net31629) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___116507_)) 
                                     & (IData)(vlSelfRef.scalerv_core__DOT___033861_)) 
                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033861_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___116507_)))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___116510_))));
        bufp->chgBit(oldp+254,((((IData)(vlSelfRef.scalerv_core__DOT__net31629) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___116503_)) 
                                     & (IData)(vlSelfRef.scalerv_core__DOT___033849_)) 
                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033849_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___116503_)))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___116505_))));
        bufp->chgBit(oldp+255,((((IData)(vlSelfRef.scalerv_core__DOT__net31629) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___033837_) 
                                     & (IData)(vlSelfRef.scalerv_core__DOT___116430_)) 
                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033837_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116430_))))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___116501_))));
        bufp->chgBit(oldp+256,((((IData)(vlSelfRef.scalerv_core__DOT__net31629) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___022096_)) 
                                     & (IData)(vlSelfRef.scalerv_core__DOT___033648_)) 
                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033648_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___022096_)))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___116608_))));
        bufp->chgBit(oldp+257,((((~ (IData)(vlSelfRef.scalerv_core__DOT___048635_)) 
                                 | (IData)(vlSelfRef.scalerv_core__DOT___116437_)) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___116499_))));
        bufp->chgBit(oldp+258,((((~ (IData)(vlSelfRef.scalerv_core__DOT___048636_)) 
                                 | (IData)(vlSelfRef.scalerv_core__DOT___116437_)) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___116496_))));
        bufp->chgBit(oldp+259,((((IData)(vlSelfRef.scalerv_core__DOT__net31629) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___116491_)) 
                                     & (IData)(vlSelfRef.scalerv_core__DOT___042695_)) 
                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___042695_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___116491_)))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___116493_))));
        bufp->chgBit(oldp+260,((((~ (IData)(vlSelfRef.scalerv_core__DOT___048638_)) 
                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT__net31629))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___360285___DOT____VdfgRegularize_h7e4a0fdf_0_0))));
        bufp->chgBit(oldp+261,((((IData)(vlSelfRef.scalerv_core__DOT__net31629) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___175090_) 
                                     & (IData)(vlSelfRef.scalerv_core__DOT___175091_)) 
                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___175090_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___175091_))))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___175093_))));
        bufp->chgBit(oldp+262,((((IData)(vlSelfRef.scalerv_core__DOT__net31629) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___116441_)) 
                                     & (IData)(vlSelfRef.scalerv_core__DOT___033748_)) 
                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033748_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___116441_)))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___116606_))));
        bufp->chgBit(oldp+263,((((IData)(vlSelfRef.scalerv_core__DOT__net31629) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___116387_)) 
                                     & (IData)(vlSelfRef.scalerv_core__DOT___033646_)) 
                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033646_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___116387_)))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___116604_))));
        bufp->chgBit(oldp+264,((((IData)(vlSelfRef.scalerv_core__DOT__net31629) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___116443_)) 
                                     & (IData)(vlSelfRef.scalerv_core__DOT___033644_)) 
                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033644_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___116443_)))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___116602_))));
        bufp->chgBit(oldp+265,((((IData)(vlSelfRef.scalerv_core__DOT__net31629) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___116389_)) 
                                     & (IData)(vlSelfRef.scalerv_core__DOT___027689_)) 
                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___027689_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___116389_)))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___116600_))));
        bufp->chgBit(oldp+266,((((IData)(vlSelfRef.scalerv_core__DOT__net31629) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___116445_)) 
                                     & (IData)(vlSelfRef.scalerv_core__DOT___033642_)) 
                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033642_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___116445_)))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___116598_))));
        bufp->chgBit(oldp+267,((((IData)(vlSelfRef.scalerv_core__DOT__net31629) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___116391_)) 
                                     & (IData)(vlSelfRef.scalerv_core__DOT___033640_)) 
                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033640_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___116391_)))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___116596_))));
    }
    if (VL_UNLIKELY((((vlSelfRef.__Vm_traceActivity
                       [1U] | vlSelfRef.__Vm_traceActivity
                       [2U]) | vlSelfRef.__Vm_traceActivity
                      [0x4cU]) | vlSelfRef.__Vm_traceActivity
                     [0x54U]))) {
        bufp->chgBit(oldp+268,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011245_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116325_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___111571_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116325_)))))));
        bufp->chgBit(oldp+269,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011255_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116312_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___111571_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116312_)))))));
        bufp->chgBit(oldp+270,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011256_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116309_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___111571_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116309_)))))));
        bufp->chgBit(oldp+271,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011257_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116308_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___111571_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116308_)))))));
        bufp->chgBit(oldp+272,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011258_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116307_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___111571_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116307_)))))));
        bufp->chgBit(oldp+273,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011259_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116306_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___111571_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116306_)))))));
        bufp->chgBit(oldp+274,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011260_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116305_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___111571_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116305_)))))));
        bufp->chgBit(oldp+275,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011261_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116304_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___111571_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116304_)))))));
        bufp->chgBit(oldp+276,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011262_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116303_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___111571_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116303_)))))));
        bufp->chgBit(oldp+277,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011263_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116301_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___111571_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116301_)))))));
        bufp->chgBit(oldp+278,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011264_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116300_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___111571_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116300_)))))));
        bufp->chgBit(oldp+279,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011246_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116322_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___111571_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116322_)))))));
        bufp->chgBit(oldp+280,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011265_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116299_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___111571_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116299_)))))));
        bufp->chgBit(oldp+281,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011266_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116296_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___111571_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116296_)))))));
        bufp->chgBit(oldp+282,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011267_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116295_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___111571_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116295_)))))));
        bufp->chgBit(oldp+283,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011268_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116294_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___111571_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116294_)))))));
        bufp->chgBit(oldp+284,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011269_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116293_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___111571_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116293_)))))));
        bufp->chgBit(oldp+285,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011270_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116292_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___111571_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116292_)))))));
        bufp->chgBit(oldp+286,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011271_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116291_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___111571_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116291_)))))));
        bufp->chgBit(oldp+287,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011272_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116290_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___111571_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116290_)))))));
        bufp->chgBit(oldp+288,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011273_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116288_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___111571_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116288_)))))));
        bufp->chgBit(oldp+289,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011274_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116287_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___111571_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116287_)))))));
        bufp->chgBit(oldp+290,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011247_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116321_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___111571_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116321_)))))));
        bufp->chgBit(oldp+291,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011275_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116286_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___111571_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116286_)))))));
        bufp->chgBit(oldp+292,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001096_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___174622_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___111571_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___174622_)))))));
        bufp->chgBit(oldp+293,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011248_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116320_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___111571_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116320_)))))));
        bufp->chgBit(oldp+294,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011249_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116319_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___111571_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116319_)))))));
        bufp->chgBit(oldp+295,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011250_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116318_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___111571_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116318_)))))));
        bufp->chgBit(oldp+296,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011251_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116317_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___111571_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116317_)))))));
        bufp->chgBit(oldp+297,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011252_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116316_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___111571_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116316_)))))));
        bufp->chgBit(oldp+298,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011253_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116314_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___111571_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116314_)))))));
        bufp->chgBit(oldp+299,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011254_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116313_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___111571_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116313_)))))));
        bufp->chgBit(oldp+300,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001083_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___174859_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___111571_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___174859_)))))));
        bufp->chgBit(oldp+301,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___012684_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___111582_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___111571_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___111582_)))))));
        bufp->chgBit(oldp+302,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___012685_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___111581_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___111571_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___111581_)))))));
        bufp->chgBit(oldp+303,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___012686_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___111580_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___111571_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___111580_)))))));
        bufp->chgBit(oldp+304,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___012687_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___111579_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___111571_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___111579_)))))));
        bufp->chgBit(oldp+305,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___012688_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___111578_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___111571_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___111578_)))))));
        bufp->chgBit(oldp+306,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___012689_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___111577_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___111571_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___111577_)))))));
        bufp->chgBit(oldp+307,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___012690_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___111576_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___111571_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___111576_)))))));
        bufp->chgBit(oldp+308,((((~ (IData)(vlSelfRef.scalerv_core__DOT___011244_)) 
                                 | (IData)(vlSelfRef.scalerv_core__DOT___111571_)) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___111572_))));
        bufp->chgBit(oldp+309,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001140_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___174259_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___111571_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___174259_)))))));
        bufp->chgBit(oldp+310,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001095_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___174623_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___111571_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___174623_)))))));
        bufp->chgBit(oldp+311,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001093_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___174628_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___111571_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___174628_)))))));
        bufp->chgBit(oldp+312,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001090_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___174639_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___111571_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___174639_)))))));
    }
    if (VL_UNLIKELY((((vlSelfRef.__Vm_traceActivity
                       [1U] | vlSelfRef.__Vm_traceActivity
                       [2U]) | vlSelfRef.__Vm_traceActivity
                      [0x53U]) | vlSelfRef.__Vm_traceActivity
                     [0x57U]))) {
        bufp->chgBit(oldp+313,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011206_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116381_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116330_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116381_)))))));
        bufp->chgBit(oldp+314,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011216_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116369_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116330_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116369_)))))));
        bufp->chgBit(oldp+315,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011217_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116368_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116330_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116368_)))))));
        bufp->chgBit(oldp+316,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011218_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116367_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116330_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116367_)))))));
        bufp->chgBit(oldp+317,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011219_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116365_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116330_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116365_)))))));
        bufp->chgBit(oldp+318,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011220_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116364_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116330_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116364_)))))));
        bufp->chgBit(oldp+319,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011221_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116363_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116330_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116363_)))))));
        bufp->chgBit(oldp+320,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011222_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116362_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116330_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116362_)))))));
        bufp->chgBit(oldp+321,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011223_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116361_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116330_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116361_)))))));
        bufp->chgBit(oldp+322,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011224_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116359_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116330_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116359_)))))));
        bufp->chgBit(oldp+323,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011225_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116357_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116330_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116357_)))))));
        bufp->chgBit(oldp+324,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011207_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116380_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116330_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116380_)))))));
        bufp->chgBit(oldp+325,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011226_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116356_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116330_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116356_)))))));
        bufp->chgBit(oldp+326,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011227_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116355_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116330_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116355_)))))));
        bufp->chgBit(oldp+327,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011228_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116354_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116330_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116354_)))))));
        bufp->chgBit(oldp+328,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011229_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116352_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116330_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116352_)))))));
        bufp->chgBit(oldp+329,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011230_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116351_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116330_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116351_)))))));
        bufp->chgBit(oldp+330,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011231_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116350_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116330_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116350_)))))));
        bufp->chgBit(oldp+331,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011232_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116349_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116330_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116349_)))))));
        bufp->chgBit(oldp+332,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011233_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116348_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116330_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116348_)))))));
        bufp->chgBit(oldp+333,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011234_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116346_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116330_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116346_)))))));
        bufp->chgBit(oldp+334,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011235_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116344_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116330_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116344_)))))));
        bufp->chgBit(oldp+335,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011208_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116379_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116330_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116379_)))))));
        bufp->chgBit(oldp+336,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011236_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116343_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116330_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116343_)))))));
        bufp->chgBit(oldp+337,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001076_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___174919_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116330_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___174919_)))))));
        bufp->chgBit(oldp+338,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011209_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116378_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116330_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116378_)))))));
        bufp->chgBit(oldp+339,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011210_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116377_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116330_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116377_)))))));
        bufp->chgBit(oldp+340,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011211_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116376_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116330_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116376_)))))));
        bufp->chgBit(oldp+341,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011212_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116375_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116330_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116375_)))))));
        bufp->chgBit(oldp+342,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011213_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116374_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116330_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116374_)))))));
        bufp->chgBit(oldp+343,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011214_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116372_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116330_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116372_)))))));
        bufp->chgBit(oldp+344,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011215_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116370_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116330_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116370_)))))));
        bufp->chgBit(oldp+345,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001078_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___174917_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116330_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___174917_)))))));
        bufp->chgBit(oldp+346,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011237_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116342_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116330_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116342_)))))));
        bufp->chgBit(oldp+347,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011238_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116341_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116330_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116341_)))))));
        bufp->chgBit(oldp+348,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011239_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116339_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116330_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116339_)))))));
        bufp->chgBit(oldp+349,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011240_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116338_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116330_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116338_)))))));
        bufp->chgBit(oldp+350,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011241_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116337_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116330_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116337_)))))));
        bufp->chgBit(oldp+351,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011242_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116336_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116330_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116336_)))))));
        bufp->chgBit(oldp+352,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011243_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___116335_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116330_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___116335_)))))));
        bufp->chgBit(oldp+353,((((~ (IData)(vlSelfRef.scalerv_core__DOT___011166_)) 
                                 | (IData)(vlSelfRef.scalerv_core__DOT___116330_)) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___116332_))));
        bufp->chgBit(oldp+354,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001077_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___174918_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116330_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___174918_)))))));
        bufp->chgBit(oldp+355,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001081_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___174913_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116330_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___174913_)))))));
        bufp->chgBit(oldp+356,((((~ (IData)(vlSelfRef.scalerv_core__DOT___001059_)) 
                                 | (IData)(vlSelfRef.scalerv_core__DOT___116330_)) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___174915_))));
        bufp->chgBit(oldp+357,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001079_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___174916_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116330_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___174916_)))))));
    }
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[1U] 
                      | vlSelfRef.__Vm_traceActivity
                      [2U]) | vlSelfRef.__Vm_traceActivity
                     [0x6bU]))) {
        bufp->chgBit(oldp+358,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011138_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___125956_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116672_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___125956_)))))));
        bufp->chgBit(oldp+359,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011139_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___125589_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116672_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___125589_)))))));
        bufp->chgBit(oldp+360,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011140_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___125221_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116672_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___125221_)))))));
        bufp->chgBit(oldp+361,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011141_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___124856_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116672_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___124856_)))))));
        bufp->chgBit(oldp+362,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011142_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___124485_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116672_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___124485_)))))));
        bufp->chgBit(oldp+363,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011143_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___124093_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116672_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___124093_)))))));
        bufp->chgBit(oldp+364,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011144_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___123635_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116672_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___123635_)))))));
        bufp->chgBit(oldp+365,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011145_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___123267_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116672_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___123267_)))))));
        bufp->chgBit(oldp+366,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011147_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___122501_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116672_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___122501_)))))));
        bufp->chgBit(oldp+367,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011148_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___122126_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116672_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___122126_)))))));
        bufp->chgBit(oldp+368,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011149_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___121747_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116672_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___121747_)))))));
        bufp->chgBit(oldp+369,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011150_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___121335_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116672_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___121335_)))))));
        bufp->chgBit(oldp+370,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011151_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___120905_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116672_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___120905_)))))));
        bufp->chgBit(oldp+371,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011152_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___120323_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116672_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___120323_)))))));
        bufp->chgBit(oldp+372,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011153_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___119939_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116672_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___119939_)))))));
        bufp->chgBit(oldp+373,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011154_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___119537_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116672_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___119537_)))))));
        bufp->chgBit(oldp+374,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011155_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___119106_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116672_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___119106_)))))));
        bufp->chgBit(oldp+375,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011156_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___118701_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116672_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___118701_)))))));
        bufp->chgBit(oldp+376,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011157_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___118299_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116672_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___118299_)))))));
        bufp->chgBit(oldp+377,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011158_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___117796_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116672_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___117796_)))))));
        bufp->chgBit(oldp+378,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011135_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___127099_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116672_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___127099_)))))));
        bufp->chgBit(oldp+379,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011136_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___126681_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116672_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___126681_)))))));
        bufp->chgBit(oldp+380,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011137_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___126319_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___116672_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___126319_)))))));
    }
    if (VL_UNLIKELY(((((vlSelfRef.__Vm_traceActivity
                        [1U] | vlSelfRef.__Vm_traceActivity
                        [2U]) | vlSelfRef.__Vm_traceActivity
                       [0x6bU]) | vlSelfRef.__Vm_traceActivity
                      [0x6eU]) | vlSelfRef.__Vm_traceActivity
                     [0x74U]))) {
        bufp->chgBit(oldp+381,((1U & ((~ ((((IData)(vlSelfRef.scalerv_core__DOT___044343_) 
                                            & (IData)(vlSelfRef.scalerv_core__DOT___044344_)) 
                                           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___044343_)) 
                                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___044344_)))) 
                                          | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_996))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010799_)) 
                                         & (IData)(vlSelfRef.scalerv_core__DOT___108860_))))));
        bufp->chgBit(oldp+382,((1U & ((~ ((((~ (IData)(vlSelfRef.scalerv_core__DOT___043733_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___044345_))) 
                                           | ((IData)(vlSelfRef.scalerv_core__DOT___044345_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___043733_))) 
                                          | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_996))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010800_)) 
                                         & (IData)(vlSelfRef.scalerv_core__DOT___108860_))))));
        bufp->chgBit(oldp+383,((1U & ((~ ((((~ (IData)(vlSelfRef.scalerv_core__DOT___026037_)) 
                                            & ((~ (IData)(vlSelfRef.scalerv_core__DOT___043732_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___048574_))) 
                                           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026037_)) 
                                               & ((~ (IData)(vlSelfRef.scalerv_core__DOT___048574_)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___043732_))) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___026037_) 
                                                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT___043732_)) 
                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___048574_)))) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___048574_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___394435___DOT__int_fwire_2))))) 
                                          | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_996))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010801_)) 
                                         & (IData)(vlSelfRef.scalerv_core__DOT___108860_))))));
        bufp->chgBit(oldp+384,((1U & ((~ ((((IData)(vlSelfRef.scalerv_core__DOT___030636_) 
                                            & (IData)(vlSelfRef.scalerv_core__DOT___030637_)) 
                                           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___030636_)) 
                                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___030637_)))) 
                                          | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_996))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010807_)) 
                                         & (IData)(vlSelfRef.scalerv_core__DOT___108860_))))));
        bufp->chgBit(oldp+385,((1U & ((~ ((((~ (IData)(vlSelfRef.scalerv_core__DOT___030897_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___030638_))) 
                                           | ((IData)(vlSelfRef.scalerv_core__DOT___030638_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___030897_))) 
                                          | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_996))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010808_)) 
                                         & (IData)(vlSelfRef.scalerv_core__DOT___108860_))))));
        bufp->chgBit(oldp+386,((1U & ((~ ((((~ (IData)(vlSelfRef.scalerv_core__DOT___024883_)) 
                                            & ((~ (IData)(vlSelfRef.scalerv_core__DOT___030896_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___048443_))) 
                                           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024883_)) 
                                               & ((~ (IData)(vlSelfRef.scalerv_core__DOT___048443_)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___030896_))) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___024883_) 
                                                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT___030896_)) 
                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___048443_)))) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___048443_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___395939___DOT__int_fwire_2))))) 
                                          | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_996))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010809_)) 
                                         & (IData)(vlSelfRef.scalerv_core__DOT___108860_))))));
        bufp->chgBit(oldp+387,((1U & ((~ ((((IData)(vlSelfRef.scalerv_core__DOT___041182_) 
                                            & (IData)(vlSelfRef.scalerv_core__DOT___041183_)) 
                                           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___041182_)) 
                                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___041183_)))) 
                                          | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_996))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010815_)) 
                                         & (IData)(vlSelfRef.scalerv_core__DOT___108860_))))));
        bufp->chgBit(oldp+388,((1U & ((~ ((((~ (IData)(vlSelfRef.scalerv_core__DOT___041181_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___041184_))) 
                                           | ((IData)(vlSelfRef.scalerv_core__DOT___041184_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___041181_))) 
                                          | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_996))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010816_)) 
                                         & (IData)(vlSelfRef.scalerv_core__DOT___108860_))))));
        bufp->chgBit(oldp+389,((1U & ((~ ((((~ (IData)(vlSelfRef.scalerv_core__DOT___023713_)) 
                                            & ((~ (IData)(vlSelfRef.scalerv_core__DOT___041180_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___040067_))) 
                                           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023713_)) 
                                               & ((~ (IData)(vlSelfRef.scalerv_core__DOT___040067_)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___041180_))) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___023713_) 
                                                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT___041180_)) 
                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___040067_)))) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___040067_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___395382___DOT__int_fwire_2))))) 
                                          | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_996))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010817_)) 
                                         & (IData)(vlSelfRef.scalerv_core__DOT___108860_))))));
        bufp->chgBit(oldp+390,((1U & ((~ ((((IData)(vlSelfRef.scalerv_core__DOT___034440_) 
                                            & (IData)(vlSelfRef.scalerv_core__DOT___034441_)) 
                                           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___034440_)) 
                                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___034441_)))) 
                                          | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_996))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010759_)) 
                                         & (IData)(vlSelfRef.scalerv_core__DOT___108860_))))));
        bufp->chgBit(oldp+391,((1U & ((~ ((((~ (IData)(vlSelfRef.scalerv_core__DOT___029160_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___034442_))) 
                                           | ((IData)(vlSelfRef.scalerv_core__DOT___034442_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029160_))) 
                                          | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_996))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010760_)) 
                                         & (IData)(vlSelfRef.scalerv_core__DOT___108860_))))));
        bufp->chgBit(oldp+392,((1U & ((~ ((((~ (IData)(vlSelfRef.scalerv_core__DOT___025955_)) 
                                            & ((~ (IData)(vlSelfRef.scalerv_core__DOT___029159_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___044744_))) 
                                           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025955_)) 
                                               & ((~ (IData)(vlSelfRef.scalerv_core__DOT___044744_)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___029159_))) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___025955_) 
                                                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT___029159_)) 
                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___044744_)))) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___044744_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___393777___DOT__int_fwire_2))))) 
                                          | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_996))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010761_)) 
                                         & (IData)(vlSelfRef.scalerv_core__DOT___108860_))))));
        bufp->chgBit(oldp+393,((1U & ((~ ((((IData)(vlSelfRef.scalerv_core__DOT___045599_) 
                                            & (IData)(vlSelfRef.scalerv_core__DOT___045600_)) 
                                           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___045599_)) 
                                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___045600_)))) 
                                          | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_996))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010767_)) 
                                         & (IData)(vlSelfRef.scalerv_core__DOT___108860_))))));
        bufp->chgBit(oldp+394,((1U & ((~ ((((~ (IData)(vlSelfRef.scalerv_core__DOT___046322_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___045601_))) 
                                           | ((IData)(vlSelfRef.scalerv_core__DOT___045601_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___046322_))) 
                                          | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_996))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010768_)) 
                                         & (IData)(vlSelfRef.scalerv_core__DOT___108860_))))));
        bufp->chgBit(oldp+395,((1U & ((~ ((((~ (IData)(vlSelfRef.scalerv_core__DOT___025996_)) 
                                            & ((~ (IData)(vlSelfRef.scalerv_core__DOT___046321_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___042686_))) 
                                           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025996_)) 
                                               & ((~ (IData)(vlSelfRef.scalerv_core__DOT___042686_)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___046321_))) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___025996_) 
                                                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT___046321_)) 
                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___042686_)))) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___042686_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___394846___DOT__int_fwire_2))))) 
                                          | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_996))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010769_)) 
                                         & (IData)(vlSelfRef.scalerv_core__DOT___108860_))))));
        bufp->chgBit(oldp+396,((1U & ((~ ((((IData)(vlSelfRef.scalerv_core__DOT___037809_) 
                                            & (IData)(vlSelfRef.scalerv_core__DOT___037810_)) 
                                           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___037809_)) 
                                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___037810_)))) 
                                          | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_996))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010775_)) 
                                         & (IData)(vlSelfRef.scalerv_core__DOT___108860_))))));
        bufp->chgBit(oldp+397,((1U & ((~ ((((~ (IData)(vlSelfRef.scalerv_core__DOT___037771_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___037811_))) 
                                           | ((IData)(vlSelfRef.scalerv_core__DOT___037811_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___037771_))) 
                                          | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_996))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010776_)) 
                                         & (IData)(vlSelfRef.scalerv_core__DOT___108860_))))));
        bufp->chgBit(oldp+398,((1U & ((~ ((((~ (IData)(vlSelfRef.scalerv_core__DOT___021517_)) 
                                            & ((~ (IData)(vlSelfRef.scalerv_core__DOT___037770_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___043421_))) 
                                           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021517_)) 
                                               & ((~ (IData)(vlSelfRef.scalerv_core__DOT___043421_)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___037770_))) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___021517_) 
                                                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT___037770_)) 
                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___043421_)))) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___043421_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___394913___DOT__int_fwire_2))))) 
                                          | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_996))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010777_)) 
                                         & (IData)(vlSelfRef.scalerv_core__DOT___108860_))))));
        bufp->chgBit(oldp+399,((1U & ((~ ((((IData)(vlSelfRef.scalerv_core__DOT___045575_) 
                                            & (IData)(vlSelfRef.scalerv_core__DOT___045576_)) 
                                           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___045575_)) 
                                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___045576_)))) 
                                          | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_996))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010783_)) 
                                         & (IData)(vlSelfRef.scalerv_core__DOT___108860_))))));
        bufp->chgBit(oldp+400,((1U & ((~ ((((~ (IData)(vlSelfRef.scalerv_core__DOT___037719_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___045577_))) 
                                           | ((IData)(vlSelfRef.scalerv_core__DOT___045577_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___037719_))) 
                                          | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_996))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010784_)) 
                                         & (IData)(vlSelfRef.scalerv_core__DOT___108860_))))));
        bufp->chgBit(oldp+401,((1U & ((~ ((((~ (IData)(vlSelfRef.scalerv_core__DOT___022166_)) 
                                            & ((~ (IData)(vlSelfRef.scalerv_core__DOT___037718_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___030310_))) 
                                           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___022166_)) 
                                               & ((~ (IData)(vlSelfRef.scalerv_core__DOT___030310_)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___037718_))) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___022166_) 
                                                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT___037718_)) 
                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___030310_)))) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___030310_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___395995___DOT__int_fwire_2))))) 
                                          | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_996))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010785_)) 
                                         & (IData)(vlSelfRef.scalerv_core__DOT___108860_))))));
        bufp->chgBit(oldp+402,((1U & ((~ ((((IData)(vlSelfRef.scalerv_core__DOT___028831_) 
                                            & (IData)(vlSelfRef.scalerv_core__DOT___028832_)) 
                                           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___028831_)) 
                                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___028832_)))) 
                                          | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_996))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010791_)) 
                                         & (IData)(vlSelfRef.scalerv_core__DOT___108860_))))));
        bufp->chgBit(oldp+403,((1U & ((~ ((((~ (IData)(vlSelfRef.scalerv_core__DOT___029695_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___028833_))) 
                                           | ((IData)(vlSelfRef.scalerv_core__DOT___028833_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029695_))) 
                                          | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_996))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010792_)) 
                                         & (IData)(vlSelfRef.scalerv_core__DOT___108860_))))));
        bufp->chgBit(oldp+404,((1U & ((~ ((((~ (IData)(vlSelfRef.scalerv_core__DOT___016552_)) 
                                            & ((~ (IData)(vlSelfRef.scalerv_core__DOT___029694_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___028596_))) 
                                           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016552_)) 
                                               & ((~ (IData)(vlSelfRef.scalerv_core__DOT___028596_)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___029694_))) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___016552_) 
                                                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT___029694_)) 
                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___028596_)))) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___028596_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___394229___DOT__int_fwire_2))))) 
                                          | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_996))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010793_)) 
                                         & (IData)(vlSelfRef.scalerv_core__DOT___108860_))))));
    }
    if (VL_UNLIKELY((((vlSelfRef.__Vm_traceActivity
                       [1U] | vlSelfRef.__Vm_traceActivity
                       [2U]) | vlSelfRef.__Vm_traceActivity
                      [0x6bU]) | vlSelfRef.__Vm_traceActivity
                     [0x75U]))) {
        bufp->chgBit(oldp+405,((((~ (IData)(vlSelfRef.scalerv_core__DOT___010938_)) 
                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___108860_))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___130784_))));
        bufp->chgBit(oldp+406,((((~ (IData)(vlSelfRef.scalerv_core__DOT___010948_)) 
                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___108860_))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___130763_))));
        bufp->chgBit(oldp+407,((((~ (IData)(vlSelfRef.scalerv_core__DOT___010949_)) 
                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___108860_))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___130762_))));
        bufp->chgBit(oldp+408,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___010952_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___130755_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___108860_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___130755_)))))));
        bufp->chgBit(oldp+409,((((~ (IData)(vlSelfRef.scalerv_core__DOT___010953_)) 
                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___108860_))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___130753_))));
        bufp->chgBit(oldp+410,((((~ (IData)(vlSelfRef.scalerv_core__DOT___010954_)) 
                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___108860_))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___130752_))));
        bufp->chgBit(oldp+411,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___010957_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___130743_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___108860_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___130743_)))))));
        bufp->chgBit(oldp+412,((((~ (IData)(vlSelfRef.scalerv_core__DOT___010939_)) 
                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___108860_))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___130783_))));
        bufp->chgBit(oldp+413,((((~ (IData)(vlSelfRef.scalerv_core__DOT___010958_)) 
                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___108860_))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___130741_))));
        bufp->chgBit(oldp+414,((((~ (IData)(vlSelfRef.scalerv_core__DOT___010959_)) 
                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___108860_))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___130739_))));
        bufp->chgBit(oldp+415,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___010962_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___130732_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___108860_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___130732_)))))));
        bufp->chgBit(oldp+416,((((~ (IData)(vlSelfRef.scalerv_core__DOT___010963_)) 
                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___108860_))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___130730_))));
        bufp->chgBit(oldp+417,((((~ (IData)(vlSelfRef.scalerv_core__DOT___010964_)) 
                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___108860_))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___130729_))));
        bufp->chgBit(oldp+418,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___010967_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___130722_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___108860_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___130722_)))))));
        bufp->chgBit(oldp+419,((((~ (IData)(vlSelfRef.scalerv_core__DOT___010968_)) 
                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___108860_))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___130720_))));
        bufp->chgBit(oldp+420,((((~ (IData)(vlSelfRef.scalerv_core__DOT___010969_)) 
                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___108860_))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___130719_))));
        bufp->chgBit(oldp+421,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___010972_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___130711_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___108860_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___130711_)))))));
        bufp->chgBit(oldp+422,((((~ (IData)(vlSelfRef.scalerv_core__DOT___010973_)) 
                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___108860_))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___130707_))));
        bufp->chgBit(oldp+423,((((~ (IData)(vlSelfRef.scalerv_core__DOT___010974_)) 
                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___108860_))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___130706_))));
        bufp->chgBit(oldp+424,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001197_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___174037_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___108860_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___174037_)))))));
        bufp->chgBit(oldp+425,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___010942_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___130776_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___108860_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___130776_)))))));
        bufp->chgBit(oldp+426,((((~ (IData)(vlSelfRef.scalerv_core__DOT___010943_)) 
                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___108860_))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___130774_))));
        bufp->chgBit(oldp+427,((((~ (IData)(vlSelfRef.scalerv_core__DOT___010944_)) 
                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___108860_))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___130773_))));
        bufp->chgBit(oldp+428,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___010947_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___130765_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___108860_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___130765_)))))));
        bufp->chgBit(oldp+429,((((~ (IData)(vlSelfRef.scalerv_core__DOT___010706_)) 
                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___108860_))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___131378_))));
        bufp->chgBit(oldp+430,((((~ (IData)(vlSelfRef.scalerv_core__DOT___010712_)) 
                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___108860_))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___131360_))));
        bufp->chgBit(oldp+431,((((~ (IData)(vlSelfRef.scalerv_core__DOT___010696_)) 
                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___108860_))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___131398_))));
        bufp->chgBit(oldp+432,((((~ (IData)(vlSelfRef.scalerv_core__DOT___010720_)) 
                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___108860_))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___131342_))));
        bufp->chgBit(oldp+433,((((~ (IData)(vlSelfRef.scalerv_core__DOT___010728_)) 
                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___108860_))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___131323_))));
        bufp->chgBit(oldp+434,((((~ (IData)(vlSelfRef.scalerv_core__DOT___010736_)) 
                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___108860_))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___131304_))));
        bufp->chgBit(oldp+435,((((~ (IData)(vlSelfRef.scalerv_core__DOT___010744_)) 
                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___108860_))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___131286_))));
        bufp->chgBit(oldp+436,((((~ (IData)(vlSelfRef.scalerv_core__DOT___010752_)) 
                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___108860_))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___131265_))));
        bufp->chgBit(oldp+437,((((~ (IData)(vlSelfRef.scalerv_core__DOT___010704_)) 
                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___108860_))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___131380_))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [6U]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0xaaU]))) {
        bufp->chgBit(oldp+438,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___143723_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net29340) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net27417)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___391032___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+439,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31380)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27417) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29589)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___223732___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+440,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31377)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27417) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29581)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___224832___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+441,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31360)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27417) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29532)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___229611___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+442,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31356)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27417) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29521)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___230556___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+443,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31352)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27417) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29509)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___231505___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+444,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31348)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27417) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29497)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___232441___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+445,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___148569_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27417) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29683)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___215048___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+446,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31345)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27417) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29486)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___233429___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+447,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31342)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27417) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29477)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___234522___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+448,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31339)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27417) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29466)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___235486___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+449,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31336)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27417) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29457)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___236419___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+450,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___167925_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27417) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29414)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___241081___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+451,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___149347_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27417) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29670)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___216067___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+452,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___150073_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27417) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29659)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___217029___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+453,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31399)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27417) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT___150797_)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___217994___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+454,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31396)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27417) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29640)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___218968___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+455,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31393)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27417) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29628)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___219921___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+456,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31390)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27417) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29619)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___220868___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+457,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31387)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27417) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29609)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___221809___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+458,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31383)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27417) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29598)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___222986___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [6U]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0xb7U]))) {
        bufp->chgBit(oldp+459,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30989)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27353) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29576)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___225354___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+460,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30973)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27353) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29561)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___227020___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+461,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30971)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27353) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29558)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___227259___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+462,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30963)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27353) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29548)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___228195___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+463,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___159086_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27353) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29538)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___229137___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+464,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30949)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27353) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29527)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___230074___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+465,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___160499_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27353) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29515)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___231045___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+466,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30937)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27353) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29504)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___231985___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+467,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30886)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27353) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT___164867_)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___236901___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+468,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30877)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27353) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29445)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___237827___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+469,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30869)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27353) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29437)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___238755___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+470,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30861)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27353) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29429)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___239686___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+471,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31315)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27353) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29410)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___241561___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [6U]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0xc3U]))) {
        bufp->chgBit(oldp+472,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30987)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27260) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29573)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___225585___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+473,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30981)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27260) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29566)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___226307___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+474,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30969)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27260) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29555)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___227488___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+475,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30960)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27260) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29545)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___228429___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+476,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30953)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27260) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29535)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___229369___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+477,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___159944_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27260) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29524)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___230302___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+478,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30941)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27260) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29513)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___231270___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+479,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30935)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27260) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29500)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___232207___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+480,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30884)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27260) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29451)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___237127___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+481,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30875)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27260) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29443)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___238060___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+482,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30867)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27260) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29435)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___238987___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+483,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30859)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27260) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29427)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___239911___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+484,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___168448_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27260) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29407)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___241782___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [6U]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x10bU]))) {
        bufp->chgBit(oldp+485,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___142238_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net29341) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net27374)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___143005_)))));
        bufp->chgBit(oldp+486,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31381)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27374) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29590)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___223607___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+487,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31378)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27374) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29582)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___224697___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+488,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31361)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27374) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29533)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___159397_)))));
        bufp->chgBit(oldp+489,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31357)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27374) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29523)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___230421___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+490,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31353)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27374) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29510)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___231387___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+491,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31349)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27374) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29499)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___232325___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+492,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___148461_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27374) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29684)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___214905___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+493,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31346)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27374) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29487)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___162212_)))));
        bufp->chgBit(oldp+494,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31343)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27374) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29478)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___234388___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+495,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31340)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27374) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29467)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___163775_)))));
        bufp->chgBit(oldp+496,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31337)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27374) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29458)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___236302___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+497,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___167844_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27374) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT___167861_)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___167889_)))));
        bufp->chgBit(oldp+498,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31093)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27374) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29671)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___215937___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+499,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___149982_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27374) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29661)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___216911___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+500,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31400)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27374) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29649)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___150755_)))));
        bufp->chgBit(oldp+501,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31397)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27374) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29641)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___218848___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+502,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31394)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27374) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29629)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___152188_)))));
        bufp->chgBit(oldp+503,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31391)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27374) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29620)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___220741___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+504,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31388)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27374) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29610)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___153573_)))));
        bufp->chgBit(oldp+505,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31384)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27374) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29599)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___222870___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [6U]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x117U]))) {
        bufp->chgBit(oldp+506,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30988)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27463) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29574)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___225471___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+507,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30982)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27463) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29568)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___226195___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+508,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30970)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27463) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29556)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___227376___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+509,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___158485_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27463) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29546)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___228318___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+510,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30954)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27463) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29537)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___229250___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+511,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30948)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27463) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29526)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___230188___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+512,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30943)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27463) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29514)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___231160___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+513,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30936)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27463) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29503)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___232096___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+514,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30885)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27463) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29452)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___237015___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+515,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30876)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27463) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29444)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___237950___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+516,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30868)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27463) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29436)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___238868___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+517,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30860)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27463) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29428)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___239799___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+518,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31314)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27463) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29409)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___241672___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [6U]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x56U]) | vlSelfRef.__Vm_traceActivity
                      [0x63U]) | vlSelfRef.__Vm_traceActivity
                     [0x12bU]))) {
        bufp->chgBit(oldp+519,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31379)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27360)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___155184_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___155146_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___155184_))))))));
        bufp->chgBit(oldp+520,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___155995_)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27360)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___156053_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___156025_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___156053_))))))));
        bufp->chgBit(oldp+521,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31359)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27360)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___159567_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___159524_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___159567_))))))));
        bufp->chgBit(oldp+522,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31355)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27360)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___160287_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___160265_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___160287_))))))));
        bufp->chgBit(oldp+523,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31351)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27360)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___160964_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___160921_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___160964_))))))));
        bufp->chgBit(oldp+524,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31347)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27360)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___161655_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___161633_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___161655_))))))));
        bufp->chgBit(oldp+525,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31104)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27360)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___148761_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___148732_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___148761_))))))));
        bufp->chgBit(oldp+526,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31344)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27360)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___162399_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___162354_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___162399_))))))));
        bufp->chgBit(oldp+527,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31341)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27360)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___163259_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___163231_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___163259_))))))));
        bufp->chgBit(oldp+528,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31338)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27360)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___163965_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___163943_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___163965_))))))));
        bufp->chgBit(oldp+529,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31335)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27360)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___164639_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___164617_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___164639_))))))));
        bufp->chgBit(oldp+530,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31317)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27360)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___168059_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___168016_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___168059_))))))));
        bufp->chgBit(oldp+531,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31090)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27360)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___149510_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___149464_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___149510_))))))));
        bufp->chgBit(oldp+532,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31402)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27360)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___150212_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___150190_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___150212_))))))));
        bufp->chgBit(oldp+533,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31398)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27360)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___150926_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___150883_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___150926_))))))));
        bufp->chgBit(oldp+534,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31395)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27360)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___151666_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___151644_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___151666_))))))));
        bufp->chgBit(oldp+535,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31392)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27360)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___152362_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___152318_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___152362_))))))));
        bufp->chgBit(oldp+536,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31389)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27360)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___153067_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___153045_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___153067_))))))));
        bufp->chgBit(oldp+537,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31386)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27360)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___153748_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___153705_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___153748_))))))));
        bufp->chgBit(oldp+538,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31385)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27360)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___153941_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___153919_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___153941_))))))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [6U]) | vlSelfRef.__Vm_traceActivity
                        [0x36U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0xb7U]))) {
        bufp->chgBit(oldp+539,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___137678_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net29345) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net27353)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___384925___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+540,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___154663_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27353) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29594)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___223242___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+541,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___155441_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27353) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29585)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___224258___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+542,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___148101_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27353) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29688)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___214446___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+543,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30929)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27353) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29493)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___232937___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+544,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___162656_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27353) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29482)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___233953___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+545,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___163486_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27353) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29472)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___235024___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+546,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___164174_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27353) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29462)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___235960___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+547,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___167597_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27353) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29420)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___240624___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+548,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___149008_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27353) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29677)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___215590___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+549,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31310)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27353) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29402)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___242482___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+550,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31305)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27353) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29393)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___243403___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+551,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___149731_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27353) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29666)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___216559___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+552,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___150452_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27353) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29653)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___217527___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+553,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___151140_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27353) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29645)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___218482___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+554,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net32366)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27353) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29635)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___219448___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+555,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___152572_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27353) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29624)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___220390___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+556,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___153276_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27353) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29614)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___221343___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+557,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___154151_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27353) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29603)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___222528___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [6U]) | vlSelfRef.__Vm_traceActivity
                        [0x36U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0xf3U]))) {
        bufp->chgBit(oldp+558,((((IData)(vlSelfRef.scalerv_core__DOT___135696_) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31537)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net29346) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net27356)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___383217___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+559,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___154575_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27356) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29596)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___223115___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+560,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___155335_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27356) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29586)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___224128___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+561,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___156204_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27356) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29577)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___225234___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+562,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___157435_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27356) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29562)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___226900___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+563,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30972)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27356) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29559)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___227146___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+564,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___158300_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27356) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29549)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___228075___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+565,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___159004_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27356) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29539)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___229025___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+566,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30950)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27356) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29529)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___229963___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+567,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___160419_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27356) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29517)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___230934___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+568,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30938)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27356) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29506)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___231876___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+569,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___147980_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27356) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29689)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___214303___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+570,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___161787_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27356) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29494)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___232806___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+571,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___162550_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27356) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29483)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___233823___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+572,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___163406_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27356) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29474)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___234914___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+573,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___164090_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27356) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29463)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___235848___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+574,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30887)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27356) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29455)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___236788___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+575,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30878)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27356) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29446)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___237707___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+576,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30870)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27356) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29438)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___238644___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+577,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30862)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27356) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29430)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___239576___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+578,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30849)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27356) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29412)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___241450___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+579,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___148924_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27356) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29678)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___215476___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+580,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30843)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27356) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29403)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___242361___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+581,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30837)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27356) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29395)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___243293___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+582,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___150367_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27356) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29655)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___217415___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+583,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___151054_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27356) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29646)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___218350___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+584,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___151798_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27356) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29637)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___219338___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+585,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31046)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27356) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29625)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___220279___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+586,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___153195_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27356) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29616)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___221231___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+587,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___154068_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27356) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29605)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___222417___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [6U]) | vlSelfRef.__Vm_traceActivity
                        [0x36U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x119U]))) {
        bufp->chgBit(oldp+588,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___146904_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___146907_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net27412)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___147309_)))));
        bufp->chgBit(oldp+589,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31003)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27412) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29588)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___223995___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+590,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30991)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27412) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29579)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___225101___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+591,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30983)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27412) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29570)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___156879_)))));
        bufp->chgBit(oldp+592,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30975)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27412) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29563)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___226780___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+593,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___158214_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27412) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29551)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___227954___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+594,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___158918_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27412) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29541)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___228903___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+595,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30951)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27412) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29531)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___159654_)))));
        bufp->chgBit(oldp+596,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___160329_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27412) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29519)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___230816___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+597,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30939)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27412) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29508)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___231748___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+598,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___161701_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27412) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29496)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___232677___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+599,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___148814_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27412) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29680)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___215338___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+600,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___162458_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27412) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29485)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___162507_)))));
        bufp->chgBit(oldp+601,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___163307_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27412) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29475)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___234789___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+602,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___164007_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27412) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29464)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___235730___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+603,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30888)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27412) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29456)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___236661___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+604,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___165369_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27412) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29448)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___165412_)))));
        bufp->chgBit(oldp+605,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30871)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27412) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29439)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___238527___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+606,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___166743_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27412) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29431)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___239455___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+607,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30855)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27412) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29424)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___240392___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+608,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30850)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27412) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29413)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___168156_)))));
        bufp->chgBit(oldp+609,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30844)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27412) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29404)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___242243___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+610,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31087)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27412) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29668)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___216320___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+611,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___169468_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27412) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29396)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___243175___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+612,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30833)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27412) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29387)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___244083___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+613,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___150258_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27412) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29657)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___217280___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+614,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31068)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27412) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29648)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___151013_)))));
        bufp->chgBit(oldp+615,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31057)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27412) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29638)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___219218___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+616,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31047)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27412) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29627)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___220160___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+617,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___153111_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27412) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29618)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___221111___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+618,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___153793_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27412) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29608)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___153845_)))));
        bufp->chgBit(oldp+619,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___153988_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27412) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29606)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___222298___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [6U]) | vlSelfRef.__Vm_traceActivity
                        [0x3bU]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0xc3U]))) {
        bufp->chgBit(oldp+620,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net29944)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___140950_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net27260)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___387931___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+621,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___154860_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27260) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29591)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___223485___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+622,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___155651_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27260) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29583)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___224543___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+623,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___148331_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27260) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29685)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___214744___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+624,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___162074_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27260) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29490)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___233180___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+625,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___162865_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27260) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29479)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___234237___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+626,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___163649_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27260) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29468)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___235247___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+627,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___164337_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27260) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29459)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___236183___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+628,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30852)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27260) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29416)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___240849___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+629,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___149179_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27260) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29674)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___215819___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+630,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___149901_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27260) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29662)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___216788___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+631,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___150618_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27260) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29651)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___217755___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+632,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___151343_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27260) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29642)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___218725___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+633,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___152041_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27260) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29632)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___219681___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+634,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___152740_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27260) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29621)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___220618___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+635,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___153442_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27260) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT___153445_)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___221569___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+636,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___154313_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27260) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29600)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___222750___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [6U]) | vlSelfRef.__Vm_traceActivity
                        [0x3bU]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x117U]))) {
        bufp->chgBit(oldp+637,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___139291_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net29344) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net27463)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___386487___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+638,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___154778_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27463) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29593)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___223372___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+639,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___155544_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27463) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29584)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___224395___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+640,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31111)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27463) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29687)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___214595___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+641,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___161992_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27463) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29492)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___233068___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+642,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___162759_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27463) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29481)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___234090___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+643,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___163569_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27463) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29470)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___235137___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+644,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___164255_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27463) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29461)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___236072___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+645,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30853)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27463) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29418)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___240739___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+646,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___149095_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27463) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29676)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___215707___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+647,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___149814_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27463) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29665)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___216674___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+648,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___150536_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27463) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29652)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___217644___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+649,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___151262_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27463) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29644)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___218615___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+650,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___151961_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27463) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29633)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___219561___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+651,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___152653_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27463) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29622)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___220505___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+652,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___153360_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27463) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29613)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___221460___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+653,((((IData)(vlSelfRef.scalerv_core__DOT__net31537) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___154233_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27463) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29602)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___222639___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((vlSelfRef.__Vm_traceActivity
                       [1U] | vlSelfRef.__Vm_traceActivity
                       [7U]) | vlSelfRef.__Vm_traceActivity
                      [0x31U]) | vlSelfRef.__Vm_traceActivity
                     [0x182U]))) {
        bufp->chgBit(oldp+654,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net31822)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___155083_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31380)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___155083_)))))));
        bufp->chgBit(oldp+655,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net31822)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___155932_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31377)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___155932_)))))));
        bufp->chgBit(oldp+656,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net31822)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___159474_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31360)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___159474_)))))));
        bufp->chgBit(oldp+657,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net31822)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___160166_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31356)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___160166_)))))));
        bufp->chgBit(oldp+658,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net31822)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___160872_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31352)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___160872_)))))));
        bufp->chgBit(oldp+659,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net31822)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___161561_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31348)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___161561_)))))));
        bufp->chgBit(oldp+660,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net31822)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___148628_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___148569_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___148628_)))))));
        bufp->chgBit(oldp+661,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net31822)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___162300_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31345)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___162300_)))))));
        bufp->chgBit(oldp+662,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net31822)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___163142_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31342)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___163142_)))))));
        bufp->chgBit(oldp+663,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net31822)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___163859_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31339)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___163859_)))))));
        bufp->chgBit(oldp+664,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net31822)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___164546_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31336)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___164546_)))))));
        bufp->chgBit(oldp+665,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net31822)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___167968_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___167925_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___167968_)))))));
        bufp->chgBit(oldp+666,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net31822)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___149399_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___149347_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___149399_)))))));
        bufp->chgBit(oldp+667,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net31822)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___150116_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___150073_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___150116_)))))));
        bufp->chgBit(oldp+668,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net31822)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___150833_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31399)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___150833_)))))));
        bufp->chgBit(oldp+669,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net31822)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___151559_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31396)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___151559_)))))));
        bufp->chgBit(oldp+670,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net31822)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___152265_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31393)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___152265_)))))));
        bufp->chgBit(oldp+671,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net31822)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___152960_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31390)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___152960_)))))));
        bufp->chgBit(oldp+672,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net31822)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___153656_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31387)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___153656_)))))));
        bufp->chgBit(oldp+673,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net31822)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___154523_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net31383)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___154523_)))))));
    }
    if (VL_UNLIKELY((((vlSelfRef.__Vm_traceActivity
                       [1U] | vlSelfRef.__Vm_traceActivity
                       [7U]) | vlSelfRef.__Vm_traceActivity
                      [0x3bU]) | vlSelfRef.__Vm_traceActivity
                     [0x182U]))) {
        bufp->chgBit(oldp+674,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net31822)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___156680_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30985)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___156680_)))))));
        bufp->chgBit(oldp+675,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net31822)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___157216_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___157174_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___157216_)))))));
        bufp->chgBit(oldp+676,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net31822)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___158079_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30967)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___158079_)))))));
        bufp->chgBit(oldp+677,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net31822)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___158779_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___158737_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___158779_)))))));
        bufp->chgBit(oldp+678,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net31822)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___165235_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30882)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___165235_)))))));
        bufp->chgBit(oldp+679,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net31822)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___165923_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30873)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___165923_)))))));
        bufp->chgBit(oldp+680,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net31822)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___166609_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30865)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___166609_)))))));
        bufp->chgBit(oldp+681,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net31822)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___167284_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30857)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___167284_)))))));
        bufp->chgBit(oldp+682,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net31822)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___168651_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30847)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___168651_)))))));
        bufp->chgBit(oldp+683,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net31822)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___169336_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30841)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___169336_)))))));
        bufp->chgBit(oldp+684,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net31822)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___169997_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30835)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___169997_)))))));
    }
    if (VL_UNLIKELY((((vlSelfRef.__Vm_traceActivity
                       [1U] | vlSelfRef.__Vm_traceActivity
                       [8U]) | vlSelfRef.__Vm_traceActivity
                      [0x31U]) | vlSelfRef.__Vm_traceActivity
                     [0x181U]))) {
        bufp->chgBit(oldp+685,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net31726)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___156531_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30987)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___156531_)))))));
        bufp->chgBit(oldp+686,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net31726)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___157067_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30981)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___157067_)))))));
        bufp->chgBit(oldp+687,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net31726)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___157940_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30969)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___157940_)))))));
        bufp->chgBit(oldp+688,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net31726)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___158632_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30960)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___158632_)))))));
        bufp->chgBit(oldp+689,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net31726)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___159327_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30953)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___159327_)))))));
        bufp->chgBit(oldp+690,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net31726)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___160008_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___159944_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___160008_)))))));
        bufp->chgBit(oldp+691,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net31726)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___160729_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30941)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___160729_)))))));
        bufp->chgBit(oldp+692,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net31726)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___161417_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30935)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___161417_)))))));
        bufp->chgBit(oldp+693,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net31726)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___165099_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30884)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___165099_)))))));
        bufp->chgBit(oldp+694,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net31726)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___165782_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30875)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___165782_)))))));
        bufp->chgBit(oldp+695,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net31726)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___166465_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30867)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___166465_)))))));
        bufp->chgBit(oldp+696,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net31726)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___167137_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30859)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___167137_)))))));
        bufp->chgBit(oldp+697,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net31726)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___168512_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___168448_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___168512_)))))));
    }
    if (VL_UNLIKELY((((vlSelfRef.__Vm_traceActivity
                       [1U] | vlSelfRef.__Vm_traceActivity
                       [8U]) | vlSelfRef.__Vm_traceActivity
                      [0x3bU]) | vlSelfRef.__Vm_traceActivity
                     [0x181U]))) {
        bufp->chgBit(oldp+698,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net31726)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___154928_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___154860_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___154928_)))))));
        bufp->chgBit(oldp+699,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net31726)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___155749_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___155651_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___155749_)))))));
        bufp->chgBit(oldp+700,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net31726)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___148431_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___148331_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___148431_)))))));
        bufp->chgBit(oldp+701,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net31726)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___162143_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___162074_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___162143_)))))));
        bufp->chgBit(oldp+702,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net31726)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___162964_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___162865_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___162964_)))))));
        bufp->chgBit(oldp+703,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net31726)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___163714_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___163649_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___163714_)))))));
        bufp->chgBit(oldp+704,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net31726)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___164403_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___164337_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___164403_)))))));
        bufp->chgBit(oldp+705,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net31726)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___167828_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net30852)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___167828_)))))));
        bufp->chgBit(oldp+706,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net31726)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___149245_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___149179_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___149245_)))))));
        bufp->chgBit(oldp+707,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net31726)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___149967_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___149901_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___149967_)))))));
        bufp->chgBit(oldp+708,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net31726)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___150687_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___150618_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___150687_)))))));
        bufp->chgBit(oldp+709,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net31726)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___151408_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___151343_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___151408_)))))));
        bufp->chgBit(oldp+710,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net31726)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___152119_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___152041_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___152119_)))))));
        bufp->chgBit(oldp+711,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net31726)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___152805_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___152740_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___152805_)))))));
        bufp->chgBit(oldp+712,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net31726)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___153508_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___153442_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___153508_)))))));
        bufp->chgBit(oldp+713,((1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT__net31726)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___154379_))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___154313_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___154379_)))))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0xdU]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x101U]))) {
        bufp->chgBit(oldp+714,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30987)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27296) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29573)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___225603___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+715,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30981)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27296) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29566)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___226325___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+716,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30969)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27296) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29555)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___227508___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+717,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30960)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27296) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29545)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___228447___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+718,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30953)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27296) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29535)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___229388___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+719,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___159944_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27296) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29524)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___230320___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+720,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30941)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27296) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29513)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___231289___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+721,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30935)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27296) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29500)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___232225___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+722,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30884)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27296) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29451)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___237147___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+723,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30875)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27296) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29443)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___238078___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+724,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30867)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27296) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29435)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___239006___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+725,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30859)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27296) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29427)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___239929___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+726,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___168448_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27296) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29407)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___241800___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0xdU]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x151U]))) {
        bufp->chgBit(oldp+727,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30989)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27348) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29576)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___225371___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+728,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30973)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27348) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29561)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___227038___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+729,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30971)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27348) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29558)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___227276___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+730,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30963)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27348) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29548)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___228214___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+731,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___159086_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27348) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29538)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___229154___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+732,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30949)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27348) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29527)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___230091___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+733,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___160499_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27348) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29515)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___231062___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+734,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30937)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27348) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29504)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___232001___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+735,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30886)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27348) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT___164867_)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___236918___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+736,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30877)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27348) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29445)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___237846___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+737,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30869)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27348) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29437)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___238773___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+738,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30861)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27348) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29429)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___239702___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+739,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31315)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27348) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29410)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___241578___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0xdU]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x16cU]))) {
        bufp->chgBit(oldp+740,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___142238_)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net29342)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___143327_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net27315)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___143327_))))))));
        bufp->chgBit(oldp+741,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31381)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27315)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___155008_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___154946_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___155008_))))))));
        bufp->chgBit(oldp+742,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31378)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27315)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___155781_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___224715___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+743,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31361)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27315)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___159407_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net29534)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___159407_))))))));
        bufp->chgBit(oldp+744,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31357)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27315)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___160026_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___230437___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+745,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31353)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27315)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___160801_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net29511)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___160801_))))))));
        bufp->chgBit(oldp+746,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31349)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27315)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___161493_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___161435_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___161493_))))))));
        bufp->chgBit(oldp+747,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___148461_)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27315)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___148538_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___148467_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___148538_))))))));
        bufp->chgBit(oldp+748,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31346)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27315)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___162225_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___162162_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___162225_))))))));
        bufp->chgBit(oldp+749,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31343)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27315)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___162995_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___234406___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+750,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31340)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27315)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___163732_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___235379___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+751,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31337)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27315)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___164421_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___236318___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+752,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___167844_)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27315)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___167846_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___240980___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+753,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31093)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27315)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___149319_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net29672)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___149319_))))))));
        bufp->chgBit(oldp+754,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___149982_)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27315)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___149987_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___216928___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+755,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31400)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27315)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT__net29650))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___217894___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+756,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31397)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27315)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___151487_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___151429_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___151487_))))))));
        bufp->chgBit(oldp+757,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31394)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27315)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___152198_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net29630)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___152198_))))))));
        bufp->chgBit(oldp+758,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31391)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27315)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___152825_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___220759___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+759,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31388)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27315)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___153583_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___153529_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___153583_))))))));
        bufp->chgBit(oldp+760,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31384)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27315)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___154455_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___154398_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___154455_))))))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0xdU]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x177U]))) {
        bufp->chgBit(oldp+761,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30988)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27347) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29574)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___156437_)))));
        bufp->chgBit(oldp+762,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30982)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27347) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29568)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___226216___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+763,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30970)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27347) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29556)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___227393___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+764,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___158485_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27347) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29546)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___228337___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+765,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30954)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27347) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29537)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___159224_)))));
        bufp->chgBit(oldp+766,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30948)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27347) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29526)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___230211___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+767,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30943)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27347) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29514)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___231177___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+768,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30936)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27347) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29503)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___232113___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+769,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30885)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27347) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29452)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___165005_)))));
        bufp->chgBit(oldp+770,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30876)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27347) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29444)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___237969___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+771,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30868)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27347) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29436)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___238887___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+772,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30860)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27347) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29428)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___239818___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+773,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31314)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27347) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29409)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___241691___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0xdU]) | vlSelfRef.__Vm_traceActivity
                        [0x36U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0xe4U]))) {
        bufp->chgBit(oldp+774,((((IData)(vlSelfRef.scalerv_core__DOT___135696_) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31503)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net29346) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net27488)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___383567___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+775,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___154575_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27488) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29596)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___223130___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+776,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___155335_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27488) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29586)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___224148___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+777,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___156204_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27488) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29577)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___225251___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+778,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___157435_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27488) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29562)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___226916___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+779,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30972)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27488) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29559)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___227161___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+780,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___158300_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27488) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29549)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___228091___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+781,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___159004_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27488) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29539)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___229041___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+782,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30950)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27488) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29529)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___229979___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+783,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___160419_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27488) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29517)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___230950___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+784,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30938)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27488) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29506)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___231891___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+785,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___147980_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27488) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29689)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___214323___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+786,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___161787_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27488) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29494)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___232822___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+787,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___162550_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27488) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29483)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___233844___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+788,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___163406_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27488) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29474)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___234930___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+789,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___164090_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27488) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29463)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___235866___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+790,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30887)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27488) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29455)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___236805___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+791,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30878)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27488) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29446)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___237723___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+792,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30870)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27488) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29438)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___238661___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+793,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30862)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27488) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29430)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___239591___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+794,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30849)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27488) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29412)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___241466___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+795,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___148924_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27488) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29678)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___215491___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+796,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30843)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27488) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29403)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___242376___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+797,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30837)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27488) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29395)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___243308___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+798,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___150367_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27488) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29655)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___217431___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+799,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___151054_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27488) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29646)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___218366___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+800,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___151798_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27488) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29637)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___219353___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+801,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31046)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27488) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29625)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___220295___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+802,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___153195_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27488) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29616)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___221247___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+803,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___154068_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27488) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29605)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___222432___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0xdU]) | vlSelfRef.__Vm_traceActivity
                        [0x36U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x151U]))) {
        bufp->chgBit(oldp+804,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___137678_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net29345) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net27348)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___385282___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+805,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___154663_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27348) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29594)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___223263___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+806,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___155441_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27348) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29585)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___224279___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+807,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___148101_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27348) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29688)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___214467___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+808,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30929)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27348) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29493)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___232958___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+809,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___162656_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27348) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29482)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___233975___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+810,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___163486_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27348) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29472)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___235042___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+811,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___164174_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27348) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29462)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___235977___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+812,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___167597_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27348) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29420)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___240641___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+813,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___149008_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27348) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29677)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___215607___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+814,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31310)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27348) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29402)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___242502___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+815,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31305)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27348) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29393)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___243419___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+816,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___149731_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27348) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29666)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___216576___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+817,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___150452_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27348) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29653)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___217544___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+818,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___151140_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27348) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29645)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___218502___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+819,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net32366)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27348) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29635)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___219465___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+820,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___152572_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27348) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29624)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___220407___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+821,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___153276_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27348) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29614)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___221360___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+822,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___154151_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27348) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29603)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___222544___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0xdU]) | vlSelfRef.__Vm_traceActivity
                        [0x36U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x16eU]))) {
        bufp->chgBit(oldp+823,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___146904_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___146907_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net27362)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___147615_)))));
        bufp->chgBit(oldp+824,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31003)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27362) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29588)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___224016___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+825,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30991)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27362) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29579)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___225125___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+826,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30983)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27362) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29570)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___156891_)))));
        bufp->chgBit(oldp+827,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30975)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27362) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29563)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___226801___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+828,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___158214_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27362) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29551)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___227973___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+829,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___158918_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27362) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29541)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___228925___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+830,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30951)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27362) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29531)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___159667_)))));
        bufp->chgBit(oldp+831,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___160329_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27362) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29519)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___230836___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+832,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30939)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27362) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29508)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___231769___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+833,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___161701_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27362) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29496)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___232697___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+834,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___148814_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27362) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29680)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___215362___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+835,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___162458_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27362) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29485)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___162521_)))));
        bufp->chgBit(oldp+836,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___163307_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27362) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29475)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___234812___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+837,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___164007_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27362) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29464)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___235749___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+838,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30888)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27362) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29456)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___236681___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+839,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___165369_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27362) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29448)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___165424_)))));
        bufp->chgBit(oldp+840,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30871)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27362) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29439)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___238548___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+841,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___166743_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27362) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29431)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___239476___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+842,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30855)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27362) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29424)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___240412___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+843,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30850)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27362) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29413)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___168169_)))));
        bufp->chgBit(oldp+844,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30844)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27362) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29404)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___242262___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+845,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31087)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27362) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29668)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___216339___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+846,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___169468_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27362) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29396)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___243194___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+847,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30833)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27362) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29387)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___244103___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+848,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___150258_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27362) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29657)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___217302___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+849,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31068)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27362) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29648)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___151025_)))));
        bufp->chgBit(oldp+850,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31057)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27362) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29638)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___219241___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+851,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31047)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27362) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29627)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___220180___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+852,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___153111_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27362) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29618)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___221131___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+853,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___153793_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27362) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29608)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___153859_)))));
        bufp->chgBit(oldp+854,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___153988_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27362) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29606)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___222318___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0xdU]) | vlSelfRef.__Vm_traceActivity
                        [0x3bU]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x101U]))) {
        bufp->chgBit(oldp+855,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net29944)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___140950_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net27296)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___388309___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+856,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___154860_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27296) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29591)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___223503___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+857,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___155651_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27296) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29583)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___224567___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+858,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___148331_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27296) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29685)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___214768___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+859,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___162074_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27296) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29490)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___233198___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+860,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___162865_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27296) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29479)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___234261___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+861,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___163649_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27296) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29468)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___235265___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+862,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___164337_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27296) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29459)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___236202___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+863,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30852)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27296) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29416)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___240868___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+864,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___149179_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27296) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29674)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___215837___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+865,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___149901_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27296) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29662)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___216807___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+866,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___150618_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27296) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29651)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___217775___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+867,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___151343_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27296) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29642)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___218743___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+868,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___152041_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27296) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29632)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___219700___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+869,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___152740_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27296) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29621)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___220636___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+870,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___153442_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27296) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT___153445_)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___221588___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+871,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___154313_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27296) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29600)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___222768___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0xdU]) | vlSelfRef.__Vm_traceActivity
                        [0x3bU]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x177U]))) {
        bufp->chgBit(oldp+872,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___139291_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net29344) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net27347)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___140358_)))));
        bufp->chgBit(oldp+873,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___154778_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27347) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29593)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___223391___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+874,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___155544_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27347) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29584)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___224415___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+875,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31111)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27347) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29687)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___214615___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+876,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___161992_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27347) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29492)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___162050_)))));
        bufp->chgBit(oldp+877,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___162759_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27347) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29481)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___234112___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+878,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___163569_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27347) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29470)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___235156___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+879,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___164255_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27347) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29461)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___236089___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+880,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30853)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27347) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29418)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___167737_)))));
        bufp->chgBit(oldp+881,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___149095_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27347) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29676)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___215724___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+882,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___149814_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27347) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29665)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___216693___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+883,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___150536_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27347) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29652)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___150594_)))));
        bufp->chgBit(oldp+884,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___151262_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27347) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29644)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___218632___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+885,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___151961_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27347) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29633)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___219578___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+886,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___152653_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27347) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29622)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___220526___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+887,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___153360_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27347) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29613)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___153418_)))));
        bufp->chgBit(oldp+888,((((IData)(vlSelfRef.scalerv_core__DOT__net31503) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___154233_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27347) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29602)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___222656___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0xeU]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0xb9U]))) {
        bufp->chgBit(oldp+889,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30987)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27317) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29573)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___225607___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+890,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30981)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27317) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29566)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___226329___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+891,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30969)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27317) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29555)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___227512___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+892,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30960)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27317) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29545)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___228451___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+893,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30953)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27317) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29535)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___229393___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+894,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___159944_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27317) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29524)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___230324___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+895,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30941)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27317) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29513)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___231293___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+896,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30935)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27317) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29500)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___232229___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+897,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30884)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27317) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29451)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___237151___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+898,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30875)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27317) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29443)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___238082___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+899,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30867)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27317) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29435)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___239011___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+900,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30859)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27317) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29427)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___239933___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+901,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___168448_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27317) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29407)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___241804___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0xeU]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0xf8U]))) {
        bufp->chgBit(oldp+902,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___142238_)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net29342)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT__net27314))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___389872___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+903,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31381)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27314)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___154946_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___223628___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+904,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31378)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27314)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___155781_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___224719___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+905,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31361)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27314)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT__net29534))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___229515___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+906,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31357)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27314)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___160026_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___230440___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+907,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31353)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27314)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT__net29511))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___231405___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+908,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31349)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27314)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___161435_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___232345___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+909,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___148461_)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27314)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___148467_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___214927___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+910,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31346)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27314)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___162162_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___233325___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+911,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31343)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27314)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___162995_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___234410___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+912,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31340)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27314)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___163732_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___235382___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+913,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31337)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27314)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___164421_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___236321___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+914,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___167844_)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27314)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___167846_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___240983___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+915,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31093)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27314)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT__net29672))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___215955___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+916,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___149982_)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27314)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___149987_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___216931___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+917,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31400)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27314)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT__net29650))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___217897___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+918,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31397)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27314)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___151429_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___218867___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+919,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31394)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27314)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT__net29630))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___219826___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+920,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31391)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27314)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___152825_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___220762___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+921,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31388)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27314)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___153529_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___221707___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+922,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31384)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27314)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___154398_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___222889___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0xeU]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0xfeU]))) {
        bufp->chgBit(oldp+923,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30989)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27402) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29576)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___225374___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+924,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30973)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27402) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29561)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___227042___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+925,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30971)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27402) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29558)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___227280___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+926,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30963)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27402) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29548)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___228218___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+927,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___159086_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27402) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29538)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___229157___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+928,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30949)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27402) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29527)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___230094___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+929,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___160499_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27402) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29515)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___231066___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+930,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30937)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27402) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29504)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___232006___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+931,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30886)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27402) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT___164867_)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___236921___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+932,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30877)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27402) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29445)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___237850___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+933,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30869)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27402) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29437)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___238776___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+934,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30861)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27402) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29429)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___239707___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+935,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31315)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27402) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29410)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___241581___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0xeU]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x113U]))) {
        bufp->chgBit(oldp+936,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___143723_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net29340) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net27259)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___391413___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+937,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31380)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27259) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29589)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___223756___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+938,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31377)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27259) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29581)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___224864___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+939,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31360)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27259) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29532)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___229635___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+940,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31356)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27259) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29521)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___230583___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+941,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31352)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27259) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29509)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___231528___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+942,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31348)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27259) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29497)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___232464___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+943,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___148569_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27259) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29683)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___215081___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+944,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31345)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27259) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29486)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___233453___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+945,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31342)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27259) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29477)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___234550___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+946,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31339)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27259) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29466)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___235511___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+947,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31336)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27259) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29457)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___236442___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+948,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___167925_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27259) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29414)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___241104___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+949,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___149347_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27259) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29670)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___216093___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+950,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___150073_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27259) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29659)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___217052___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+951,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31399)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27259) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT___150797_)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___218017___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+952,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31396)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27259) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29640)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___219000___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+953,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31393)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27259) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29628)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___219948___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+954,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31390)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27259) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29619)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___220893___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+955,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31387)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27259) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29609)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___221832___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+956,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31383)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27259) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29598)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___223012___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0xeU]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x125U]))) {
        bufp->chgBit(oldp+957,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30988)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27396) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29574)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___225491___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+958,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30982)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27396) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29568)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___226219___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+959,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30970)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27396) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29556)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___227398___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+960,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___158485_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27396) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29546)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___228340___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+961,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30954)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27396) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29537)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___229270___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+962,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30948)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27396) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29526)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___230214___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+963,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30943)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27396) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29514)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___231182___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+964,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30936)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27396) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29503)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___232118___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+965,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30885)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27396) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29452)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___237035___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+966,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30876)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27396) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29444)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___237972___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+967,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30868)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27396) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29436)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___238890___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+968,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30860)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27396) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29428)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___239823___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+969,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31314)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27396) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29409)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___241694___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0xeU]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x56U]) | vlSelfRef.__Vm_traceActivity
                      [0x63U]) | vlSelfRef.__Vm_traceActivity
                     [0xd3U]))) {
        bufp->chgBit(oldp+970,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31379)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___146315_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29267)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___223884___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+971,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___155995_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___146315_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29266)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___224996___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+972,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31359)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___146315_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29260)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___159581_)))));
        bufp->chgBit(oldp+973,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31355)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___146315_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29258)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___230717___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+974,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31351)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___146315_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29256)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___231644___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+975,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31347)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___146315_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29254)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___232583___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+976,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31104)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___146315_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29276)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___215224___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+977,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31344)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___146315_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29253)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___162419_)))));
        bufp->chgBit(oldp+978,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31341)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___146315_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29251)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___234682___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+979,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31338)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___146315_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29249)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___235635___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+980,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31335)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___146315_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29247)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___236557___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+981,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31317)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___146315_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29241)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___241219___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+982,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31090)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___146315_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29275)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___216221___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+983,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31402)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___146315_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29274)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___217170___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+984,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31398)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___146315_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29273)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___218132___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+985,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31395)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___146315_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29272)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___219120___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+986,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31392)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___146315_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29271)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___220064___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+987,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31389)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___146315_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29270)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___221018___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+988,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31386)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___146315_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29269)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___153764_)))));
        bufp->chgBit(oldp+989,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31385)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___146315_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29268)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___222202___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0xeU]) | vlSelfRef.__Vm_traceActivity
                        [0x36U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0xafU]))) {
        bufp->chgBit(oldp+990,((((IData)(vlSelfRef.scalerv_core__DOT___135696_) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31494)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net29346) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net27487)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___383585___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+991,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___154575_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27487) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29596)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___223135___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+992,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___155335_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27487) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29586)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___224154___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+993,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___156204_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27487) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29577)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___225255___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+994,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___157435_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27487) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29562)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___226920___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+995,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30972)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27487) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29559)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___227166___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+996,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___158300_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27487) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29549)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___228095___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+997,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___159004_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27487) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29539)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___229046___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+998,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30950)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27487) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29529)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___229983___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+999,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___160419_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27487) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29517)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___230955___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1000,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30938)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27487) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29506)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___231896___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1001,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___147980_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27487) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29689)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___214329___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1002,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___161787_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27487) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29494)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___232827___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1003,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___162550_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27487) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29483)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___233849___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1004,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___163406_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27487) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29474)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___234934___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1005,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___164090_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27487) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29463)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___235870___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1006,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30887)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27487) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29455)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___236809___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1007,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30878)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27487) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29446)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___237727___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1008,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30870)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27487) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29438)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___238665___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1009,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30862)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27487) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29430)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___239596___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1010,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30849)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27487) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29412)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___241470___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1011,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___148924_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27487) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29678)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___215496___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1012,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30843)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27487) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29403)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___242381___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1013,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30837)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27487) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29395)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___243313___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1014,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___150367_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27487) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29655)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___217436___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1015,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___151054_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27487) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29646)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___218370___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1016,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___151798_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27487) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29637)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___219358___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1017,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31046)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27487) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29625)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___220299___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1018,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___153195_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27487) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29616)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___221252___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1019,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___154068_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27487) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29605)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___222437___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0xeU]) | vlSelfRef.__Vm_traceActivity
                        [0x36U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0xc1U]))) {
        bufp->chgBit(oldp+1020,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___146904_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___146907_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net27409)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___213852___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1021,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31003)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27409) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29588)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___224019___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1022,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30991)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27409) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29579)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___225129___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1023,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30983)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27409) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29570)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___226100___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1024,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30975)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27409) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29563)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___226804___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1025,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___158214_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27409) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29551)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___227976___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1026,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___158918_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27409) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29541)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___228928___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1027,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30951)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27409) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29531)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___229868___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1028,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___160329_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27409) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29519)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___230839___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1029,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30939)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27409) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29508)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___231773___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1030,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___161701_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27409) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29496)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___232700___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1031,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___148814_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27409) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29680)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___215366___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1032,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___162458_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27409) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29485)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___233714___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1033,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___163307_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27409) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29475)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___234816___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1034,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___164007_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27409) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29464)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___235752___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1035,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30888)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27409) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29456)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___236685___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1036,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___165369_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27409) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29448)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___237609___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1037,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30871)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27409) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29439)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___238551___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1038,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___166743_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27409) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29431)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___239479___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1039,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30855)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27409) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29424)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___240415___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1040,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30850)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27409) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29413)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___241347___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1041,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30844)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27409) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29404)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___242265___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1042,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31087)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27409) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29668)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___216342___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1043,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___169468_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27409) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29396)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___243197___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1044,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30833)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27409) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29387)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___244106___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1045,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___150258_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27409) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29657)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___217306___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1046,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31068)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27409) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29648)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___218250___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1047,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31057)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27409) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29638)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___219244___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1048,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31047)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27409) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29627)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___220183___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1049,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___153111_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27409) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29618)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___221134___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1050,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___153793_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27409) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29608)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___222077___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1051,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___153988_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27409) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29606)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___222321___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0xeU]) | vlSelfRef.__Vm_traceActivity
                        [0x36U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0xfeU]))) {
        bufp->chgBit(oldp+1052,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___137678_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net29345) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net27402)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___385296___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1053,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___154663_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27402) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29594)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___223268___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1054,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___155441_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27402) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29585)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___224284___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1055,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___148101_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27402) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29688)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___214473___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1056,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30929)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27402) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29493)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___232962___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1057,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___162656_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27402) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29482)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___233979___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1058,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___163486_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27402) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29472)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___235045___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1059,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___164174_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27402) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29462)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___235980___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1060,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___167597_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27402) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29420)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___240644___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1061,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___149008_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27402) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29677)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___215611___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1062,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31310)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27402) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29402)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___242507___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1063,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31305)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27402) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29393)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___243423___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1064,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___149731_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27402) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29666)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___216579___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1065,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___150452_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27402) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29653)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___217547___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1066,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___151140_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27402) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29645)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___218507___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1067,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net32366)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27402) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29635)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___219469___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1068,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___152572_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27402) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29624)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___220410___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1069,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___153276_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27402) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29614)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___221363___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1070,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___154151_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27402) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29603)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___222548___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0xeU]) | vlSelfRef.__Vm_traceActivity
                        [0x3bU]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0xb9U]))) {
        bufp->chgBit(oldp+1071,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net29944)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___140950_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net27317)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___388323___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1072,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___154860_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27317) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29591)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___223507___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1073,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___155651_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27317) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29583)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___224573___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1074,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___148331_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27317) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29685)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___214774___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1075,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___162074_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27317) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29490)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___233202___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1076,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___162865_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27317) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29479)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___234267___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1077,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___163649_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27317) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29468)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___235269___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1078,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___164337_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27317) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29459)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___236206___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1079,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30852)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27317) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29416)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___240872___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1080,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___149179_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27317) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29674)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___215841___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1081,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___149901_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27317) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29662)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___216811___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1082,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___150618_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27317) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29651)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___217779___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1083,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___151343_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27317) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29642)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___218747___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1084,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___152041_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27317) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29632)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___219705___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1085,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___152740_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27317) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29621)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___220640___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1086,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___153442_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27317) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT___153445_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___221592___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1087,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___154313_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27317) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29600)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___222772___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0xeU]) | vlSelfRef.__Vm_traceActivity
                        [0x3bU]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x125U]))) {
        bufp->chgBit(oldp+1088,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___139291_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net29344) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net27396)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___386845___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1089,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___154778_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27396) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29593)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___223394___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1090,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___155544_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27396) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29584)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___224421___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1091,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31111)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27396) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29687)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___214621___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1092,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___161992_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27396) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29492)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___233088___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1093,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___162759_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27396) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29481)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___234116___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1094,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___163569_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27396) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29470)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___235159___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1095,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___164255_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27396) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29461)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___236094___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1096,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30853)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27396) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29418)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___240759___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1097,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___149095_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27396) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29676)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___215729___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1098,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___149814_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27396) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29665)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___216698___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1099,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___150536_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27396) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29652)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___217664___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1100,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___151262_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27396) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29644)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___218637___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1101,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___151961_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27396) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29633)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___219583___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1102,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___152653_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27396) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29622)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___220529___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1103,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___153360_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27396) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29613)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___221480___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1104,((((IData)(vlSelfRef.scalerv_core__DOT__net31494) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___154233_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27396) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29602)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___222661___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0xfU]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x8fU]))) {
        bufp->chgBit(oldp+1105,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30988)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27425) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29574)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___225427___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1106,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30982)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27425) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29568)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___226149___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1107,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30970)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27425) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29556)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___227329___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1108,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___158485_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27425) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29546)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___228272___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1109,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30954)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27425) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29537)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___229206___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1110,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30948)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27425) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29526)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___230141___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1111,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30943)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27425) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29514)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___231114___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1112,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30936)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27425) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29503)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___232051___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1113,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30885)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27425) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29452)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___236971___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1114,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30876)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27425) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29444)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___237904___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1115,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30868)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27425) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29436)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___238823___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1116,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30860)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27425) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29428)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___239753___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1117,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31314)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27425) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29409)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___241627___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0xfU]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x9dU]))) {
        bufp->chgBit(oldp+1118,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___143723_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net29340) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT___143987_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___390537___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1119,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31380)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___143987_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29589)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___223685___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1120,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31377)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___143987_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29581)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___224777___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1121,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31360)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___143987_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29532)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___229566___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1122,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31356)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___143987_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29521)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___230491___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1123,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31352)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___143987_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29509)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___231459___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1124,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31348)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___143987_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29497)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___232397___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1125,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___148569_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___143987_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29683)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___214989___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1126,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31345)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___143987_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29486)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___233381___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1127,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31342)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___143987_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29477)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___234466___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1128,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31339)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___143987_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29466)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___235432___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1129,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31336)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___143987_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29457)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___236372___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1130,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___167925_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___143987_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29414)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___241033___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1131,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___149347_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___143987_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29670)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___216009___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1132,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___150073_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___143987_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29659)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___216984___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1133,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31399)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___143987_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT___150797_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___217948___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1134,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31396)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___143987_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29640)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___218923___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1135,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31393)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___143987_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29628)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___219875___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1136,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31390)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___143987_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29619)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___220815___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1137,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31387)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___143987_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29609)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___221760___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1138,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31383)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___143987_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29598)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___222941___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0xfU]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x11cU]))) {
        bufp->chgBit(oldp+1139,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30989)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27484) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29576)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___225305___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1140,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30973)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27484) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29561)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___226965___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1141,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30971)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27484) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29558)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___227211___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1142,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30963)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27484) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29548)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___228141___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1143,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___159086_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27484) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29538)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___229091___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1144,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30949)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27484) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29527)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___230029___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1145,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___160499_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27484) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29515)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___230999___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1146,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30937)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27484) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29504)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___231941___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1147,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30886)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27484) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT___164867_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___236854___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1148,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30877)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27484) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29445)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___237772___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1149,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30869)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27484) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29437)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___238709___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1150,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30861)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27484) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29429)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___239642___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1151,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31315)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27484) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29410)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___241516___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0xfU]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x130U]))) {
        bufp->chgBit(oldp+1152,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30987)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27423) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29573)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___225541___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1153,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30981)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27423) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29566)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___226263___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1154,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30969)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27423) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29555)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___227443___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1155,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30960)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27423) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29545)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___228385___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1156,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30953)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27423) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29535)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___229316___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1157,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___159944_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27423) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29524)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___230258___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1158,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30941)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27423) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29513)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___231226___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1159,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30935)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27423) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29500)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___232163___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1160,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30884)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27423) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29451)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___237082___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1161,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30875)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27423) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29443)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___238016___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1162,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30867)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27423) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29435)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___238934___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1163,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30859)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27423) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29427)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___239867___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1164,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___168448_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27423) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29407)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___241738___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0xfU]) | vlSelfRef.__Vm_traceActivity
                        [0x36U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0xd0U]))) {
        bufp->chgBit(oldp+1165,((((IData)(vlSelfRef.scalerv_core__DOT___135696_) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31615)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net29346) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net27459)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___382463___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1166,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___154575_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27459) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29596)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___223064___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1167,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___155335_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27459) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29586)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___224069___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1168,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___156204_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27459) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29577)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___225186___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1169,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___157435_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27459) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29562)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___226851___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1170,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30972)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27459) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29559)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___227099___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1171,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___158300_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27459) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29549)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___228026___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1172,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___159004_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27459) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29539)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___228978___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1173,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30950)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27459) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29529)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___229916___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1174,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___160419_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27459) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29517)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___230888___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1175,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30938)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27459) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29506)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___231828___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1176,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___147980_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27459) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29689)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___214238___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1177,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___161787_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27459) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29494)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___232754___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1178,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___162550_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27459) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29483)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___233765___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1179,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___163406_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27459) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29474)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___234867___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1180,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___164090_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27459) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29463)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___235801___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1181,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30887)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27459) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29455)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___236741___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1182,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30878)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27459) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29446)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___237658___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1183,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30870)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27459) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29438)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___238598___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1184,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30862)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27459) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29430)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___239526___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1185,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30849)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27459) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29412)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___241403___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1186,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___148924_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27459) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29678)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___215426___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1187,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30843)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27459) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29403)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___242314___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1188,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30837)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27459) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29395)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___243244___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1189,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___150367_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27459) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29655)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___217366___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1190,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___151054_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27459) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29646)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___218301___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1191,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___151798_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27459) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29637)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___219291___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1192,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31046)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27459) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29625)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___220230___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1193,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___153195_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27459) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29616)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___221184___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1194,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___154068_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27459) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29605)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___222368___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0xfU]) | vlSelfRef.__Vm_traceActivity
                        [0x36U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x11cU]))) {
        bufp->chgBit(oldp+1195,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___137678_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net29345) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net27484)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___384403___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1196,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___154663_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27484) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29594)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___223181___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1197,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___155441_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27484) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29585)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___224206___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1198,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___148101_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27484) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29688)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___214390___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1199,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30929)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27484) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29493)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___232873___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1200,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___162656_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27484) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29482)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___233902___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1201,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___163486_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27484) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29472)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___234979___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1202,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___164174_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27484) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29462)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___235915___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1203,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___167597_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27484) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29420)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___240577___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1204,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___149008_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27484) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29677)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___215543___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1205,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31310)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27484) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29402)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___242426___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1206,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31305)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27484) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29393)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___243357___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1207,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___149731_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27484) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29666)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___216514___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1208,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___150452_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27484) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29653)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___217480___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1209,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___151140_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27484) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29645)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___218419___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1210,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net32366)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27484) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29635)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___219402___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1211,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___152572_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27484) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29624)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___220345___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1212,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___153276_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27484) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29614)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___221296___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1213,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___154151_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27484) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29603)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___222481___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0xfU]) | vlSelfRef.__Vm_traceActivity
                        [0x3bU]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x8fU]))) {
        bufp->chgBit(oldp+1214,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___139291_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net29344) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net27425)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___386010___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1215,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___154778_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27425) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29593)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___223325___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1216,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___155544_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27425) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29584)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___224340___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1217,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31111)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27425) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29687)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___214534___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1218,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___161992_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27425) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29492)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___233021___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1219,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___162759_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27425) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29481)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___234035___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1220,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___163569_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27425) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29470)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___235092___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1221,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___164255_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27425) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29461)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___236026___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1222,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30853)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27425) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29418)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___240694___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1223,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___149095_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27425) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29676)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___215661___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1224,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___149814_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27425) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29665)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___216626___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1225,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___150536_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27425) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29652)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___217598___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1226,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___151262_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27425) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29644)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___218569___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1227,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___151961_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27425) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29633)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___219516___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1228,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___152653_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27425) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29622)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___220459___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1229,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___153360_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27425) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29613)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___221413___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1230,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___154233_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27425) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29602)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___222594___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0xfU]) | vlSelfRef.__Vm_traceActivity
                        [0x3bU]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x130U]))) {
        bufp->chgBit(oldp+1231,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net29944)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___140950_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net27423)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___387454___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1232,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___154860_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27423) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29591)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___223440___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1233,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___155651_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27423) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29583)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___224478___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1234,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___148331_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27423) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29685)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___214679___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1235,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___162074_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27423) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29490)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___233135___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1236,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___162865_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27423) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29479)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___234172___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1237,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___163649_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27423) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29468)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___235203___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1238,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___164337_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27423) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29459)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___236139___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1239,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30852)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27423) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29416)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___240805___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1240,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___149179_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27423) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29674)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___215775___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1241,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___149901_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27423) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29662)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___216744___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1242,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___150618_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27423) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29651)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___217710___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1243,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___151343_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27423) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29642)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___218681___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1244,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___152041_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27423) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29632)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___219628___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1245,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___152740_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27423) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29621)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___220574___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1246,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___153442_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27423) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT___153445_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___221525___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1247,((((IData)(vlSelfRef.scalerv_core__DOT__net31615) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___154313_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27423) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29600)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___222706___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x10U]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0xedU]))) {
        bufp->chgBit(oldp+1248,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30989)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27481) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29576)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___225314___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1249,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30973)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27481) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29561)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___226976___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1250,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30971)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27481) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29558)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___227220___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1251,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30963)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27481) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29548)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___228152___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1252,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___159086_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27481) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29538)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___229100___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1253,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30949)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27481) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29527)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___230038___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1254,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___160499_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27481) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29515)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___231008___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1255,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30937)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27481) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29504)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___231950___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1256,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30886)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27481) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT___164867_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___236863___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1257,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30877)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27481) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29445)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___237783___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1258,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30869)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27481) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29437)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___238718___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1259,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30861)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27481) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29429)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___239651___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1260,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31315)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27481) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29410)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___241525___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x10U]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x111U]))) {
        bufp->chgBit(oldp+1261,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___142238_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net29341) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net27282)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___142591_)))));
        bufp->chgBit(oldp+1262,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31381)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27282) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29590)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___154970_)))));
        bufp->chgBit(oldp+1263,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31378)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27282) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29582)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___224655___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1264,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31361)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27282) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29533)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___229465___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1265,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31357)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27282) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29523)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___230386___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1266,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31353)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27282) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29510)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___231356___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1267,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31349)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27282) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29499)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___232292___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1268,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___148461_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27282) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29684)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___214864___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1269,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31346)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27282) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29487)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___162189_)))));
        bufp->chgBit(oldp+1270,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31343)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27282) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29478)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___234348___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1271,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31340)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27282) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29467)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___235330___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1272,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31337)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27282) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29458)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___236269___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1273,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___167844_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27282) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT___167861_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___240934___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1274,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31093)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27282) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29671)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___215904___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1275,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___149982_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27282) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29661)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___216877___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1276,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31400)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27282) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29649)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___150731_)))));
        bufp->chgBit(oldp+1277,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31397)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27282) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29641)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___218815___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1278,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31394)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27282) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29629)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___219776___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1279,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31391)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27282) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29620)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___220707___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1280,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31388)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27282) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29610)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___153551_)))));
        bufp->chgBit(oldp+1281,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31384)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27282) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29599)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___222837___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x10U]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x146U]))) {
        bufp->chgBit(oldp+1282,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___143723_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net29340) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net27470)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___390594___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1283,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31380)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27470) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29589)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___223697___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1284,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31377)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27470) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29581)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___224790___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1285,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31360)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27470) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29532)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___229577___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1286,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31356)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27470) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29521)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___230506___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1287,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31352)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27470) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29509)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___231470___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1288,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31348)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27470) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29497)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___232407___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1289,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___148569_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27470) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29683)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___215002___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1290,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31345)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27470) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29486)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___233394___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1291,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31342)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27470) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29477)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___234480___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1292,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31339)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27470) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29466)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___235445___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1293,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31336)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27470) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29457)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___236384___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1294,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___167925_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27470) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29414)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___241046___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1295,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___149347_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27470) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29670)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___216023___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1296,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___150073_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27470) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29659)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___216995___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1297,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31399)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27470) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT___150797_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___217960___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1298,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31396)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27470) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29640)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___218934___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1299,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31393)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27470) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29628)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___219887___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1300,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31390)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27470) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29619)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___220827___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1301,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31387)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27470) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29609)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___221773___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1302,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31383)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27470) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29598)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___222952___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x10U]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x154U]))) {
        bufp->chgBit(oldp+1303,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30987)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27421) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29573)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___225550___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1304,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30981)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27421) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29566)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___226272___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1305,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30969)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27421) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29555)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___227452___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1306,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30960)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27421) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29545)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___228394___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1307,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30953)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27421) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29535)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___229327___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1308,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___159944_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27421) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29524)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___230267___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1309,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30941)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27421) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29513)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___231235___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1310,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30935)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27421) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29500)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___232172___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1311,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30884)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27421) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29451)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___237091___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1312,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30875)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27421) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29443)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___238025___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1313,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30867)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27421) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29435)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___238945___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1314,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30859)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27421) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29427)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___239876___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1315,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___168448_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27421) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29407)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___241747___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x10U]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x56U]) | vlSelfRef.__Vm_traceActivity
                      [0x63U]) | vlSelfRef.__Vm_traceActivity
                     [0x9eU]))) {
        bufp->chgBit(oldp+1316,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31379)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___145587_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29267)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___223818___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1317,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___155995_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___145587_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29266)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___224927___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1318,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31359)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___145587_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29260)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___229692___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1319,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31355)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___145587_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29258)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___230657___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1320,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31351)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___145587_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29256)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___231584___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1321,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31347)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___145587_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29254)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___232521___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1322,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31104)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___145587_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29276)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___215152___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1323,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31344)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___145587_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29253)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___233514___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1324,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31341)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___145587_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29251)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___234613___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1325,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31338)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___145587_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29249)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___235575___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1326,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31335)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___145587_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29247)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___236497___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1327,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31317)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___145587_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29241)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___241159___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1328,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31090)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___145587_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29275)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___216162___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1329,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31402)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___145587_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29274)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___217108___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1330,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31398)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___145587_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29273)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___218075___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1331,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31395)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___145587_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29272)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___219059___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1332,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31392)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___145587_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29271)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___220006___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1333,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31389)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___145587_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29270)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___220957___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1334,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31386)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___145587_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29269)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___221889___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1335,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31385)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___145587_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29268)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___222141___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x10U]) | vlSelfRef.__Vm_traceActivity
                        [0x36U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0xdbU]))) {
        bufp->chgBit(oldp+1336,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___146904_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___146907_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net27388)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___213186___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1337,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31003)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27388) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29588)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___223959___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1338,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30991)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27388) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29579)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___225065___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1339,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30983)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27388) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29570)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___226048___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1340,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30975)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27388) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29563)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___226748___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1341,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___158214_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27388) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29551)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___227922___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1342,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___158918_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27388) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29541)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___228871___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1343,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30951)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27388) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29531)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___229815___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1344,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___160329_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27388) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29519)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___230780___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1345,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30939)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27388) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29508)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___231709___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1346,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___161701_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27388) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29496)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___232646___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1347,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___148814_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27388) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29680)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___215302___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1348,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___162458_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27388) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29485)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___233657___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1349,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___163307_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27388) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29475)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___234752___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1350,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___164007_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27388) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29464)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___235698___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1351,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30888)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27388) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29456)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___236622___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1352,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___165369_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27388) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29448)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___237557___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1353,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30871)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27388) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29439)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___238495___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1354,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___166743_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27388) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29431)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___239424___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1355,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30855)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27388) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29424)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___240361___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1356,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30850)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27388) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29413)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___241287___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1357,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30844)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27388) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29404)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___242211___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1358,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31087)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27388) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29668)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___216288___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1359,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___169468_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27388) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29396)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___243143___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1360,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30833)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27388) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29387)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___244052___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1361,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___150258_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27388) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29657)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___217238___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1362,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31068)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27388) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29648)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___218199___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1363,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31057)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27388) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29638)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___219185___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1364,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31047)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27388) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29627)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___220127___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1365,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___153111_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27388) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29618)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___221080___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1366,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___153793_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27388) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29608)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___222016___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1367,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___153988_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27388) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29606)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___222267___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x10U]) | vlSelfRef.__Vm_traceActivity
                        [0x36U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0xedU]))) {
        bufp->chgBit(oldp+1368,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___137678_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net29345) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net27481)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___384459___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1369,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___154663_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27481) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29594)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___223192___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1370,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___155441_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27481) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29585)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___224218___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1371,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___148101_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27481) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29688)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___214402___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1372,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30929)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27481) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29493)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___232884___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1373,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___162656_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27481) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29482)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___233914___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1374,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___163486_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27481) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29472)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___234988___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1375,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___164174_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27481) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29462)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___235924___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1376,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___167597_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27481) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29420)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___240586___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1377,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___149008_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27481) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29677)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___215552___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1378,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31310)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27481) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29402)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___242437___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1379,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31305)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27481) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29393)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___243366___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1380,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___149731_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27481) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29666)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___216523___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1381,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___150452_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27481) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29653)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___217489___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1382,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___151140_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27481) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29645)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___218432___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1383,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net32366)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27481) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29635)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___219411___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1384,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___152572_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27481) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29624)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___220354___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1385,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___153276_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27481) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29614)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___221305___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1386,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___154151_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27481) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29603)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___222490___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x10U]) | vlSelfRef.__Vm_traceActivity
                        [0x36U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x13eU]))) {
        bufp->chgBit(oldp+1387,((((IData)(vlSelfRef.scalerv_core__DOT___135696_) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31598)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net29346) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net27468)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___382618___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1388,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___154575_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27468) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29596)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___223073___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1389,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___155335_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27468) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29586)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___224081___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1390,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___156204_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27468) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29577)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___225197___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1391,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___157435_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27468) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29562)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___226862___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1392,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30972)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27468) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29559)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___227108___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1393,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___158300_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27468) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29549)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___228035___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1394,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___159004_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27468) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29539)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___228988___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1395,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30950)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27468) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29529)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___229926___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1396,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___160419_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27468) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29517)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___230898___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1397,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30938)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27468) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29506)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___231837___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1398,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___147980_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27468) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29689)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___214250___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1399,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___161787_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27468) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29494)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___232764___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1400,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___162550_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27468) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29483)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___233777___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1401,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___163406_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27468) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29474)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___234877___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1402,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___164090_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27468) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29463)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___235810___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1403,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30887)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27468) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29455)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___236751___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1404,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30878)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27468) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29446)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___237667___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1405,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30870)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27468) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29438)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___238608___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1406,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30862)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27468) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29430)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___239536___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1407,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30849)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27468) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29412)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___241412___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1408,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___148924_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27468) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29678)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___215436___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1409,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30843)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27468) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29403)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___242323___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1410,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30837)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27468) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29395)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___243253___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1411,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___150367_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27468) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29655)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___217376___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1412,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___151054_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27468) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29646)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___218310___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1413,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___151798_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27468) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29637)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___219300___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1414,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31046)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27468) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29625)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___220240___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1415,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___153195_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27468) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29616)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___221194___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1416,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___154068_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27468) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29605)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___222377___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x10U]) | vlSelfRef.__Vm_traceActivity
                        [0x3bU]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x154U]))) {
        bufp->chgBit(oldp+1417,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net29944)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___140950_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net27421)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___387501___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1418,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___154860_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27421) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29591)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___223449___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1419,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___155651_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27421) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29583)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___224492___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1420,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___148331_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27421) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29685)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___214693___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1421,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___162074_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27421) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29490)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___233144___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1422,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___162865_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27421) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29479)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___234186___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1423,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___163649_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27421) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29468)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___235212___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1424,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___164337_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27421) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29459)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___236148___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1425,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30852)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27421) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29416)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___240814___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1426,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___149179_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27421) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29674)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___215784___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1427,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___149901_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27421) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29662)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___216753___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1428,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___150618_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27421) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29651)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___217719___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1429,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___151343_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27421) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29642)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___218690___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1430,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___152041_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27421) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29632)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___219639___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1431,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___152740_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27421) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29621)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___220583___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1432,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___153442_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27421) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT___153445_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___221534___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1433,((((IData)(vlSelfRef.scalerv_core__DOT__net31598) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___154313_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27421) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29600)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___222715___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x11U]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x95U]))) {
        bufp->chgBit(oldp+1434,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30989)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27320) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29576)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___225337___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1435,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30973)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27320) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29561)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___226999___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1436,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30971)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27320) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29558)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___227240___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1437,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30963)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27320) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29548)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___228174___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1438,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___159086_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27320) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29538)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___229120___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1439,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30949)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27320) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29527)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___230057___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1440,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___160499_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27320) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29515)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___231028___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1441,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30937)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27320) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29504)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___231967___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1442,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30886)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27320) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT___164867_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___236884___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1443,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30877)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27320) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29445)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___237806___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1444,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30869)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27320) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29437)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___238738___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1445,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30861)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27320) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29429)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___239668___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1446,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31315)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27320) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29410)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___241544___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x11U]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x9bU]))) {
        bufp->chgBit(oldp+1447,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30987)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27265) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29573)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___225569___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1448,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30981)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27265) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29566)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___226291___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1449,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30969)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27265) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29555)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___227472___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1450,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30960)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27265) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29545)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___228413___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1451,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30953)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27265) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29535)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___229349___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1452,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___159944_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27265) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29524)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___230286___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1453,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30941)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27265) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29513)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___231254___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1454,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30935)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27265) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29500)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___232191___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1455,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30884)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27265) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29451)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___237111___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1456,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30875)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27265) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29443)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___238044___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1457,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30867)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27265) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29435)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___238967___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1458,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30859)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27265) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29427)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___239895___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1459,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___168448_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27265) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29407)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___241766___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x11U]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0xa2U]))) {
        bufp->chgBit(oldp+1460,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___142238_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net29341) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net27436)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___389450___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1461,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31381)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27436) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29590)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___223588___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1462,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31378)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27436) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29582)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___224676___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1463,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31361)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27436) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29533)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___229480___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1464,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31357)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27436) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29523)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___230403___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1465,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31353)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27436) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29510)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___231371___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1466,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31349)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27436) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29499)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___232308___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1467,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___148461_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27436) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29684)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___214885___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1468,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31346)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27436) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29487)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___233287___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1469,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31343)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27436) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29478)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___234368___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1470,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31340)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27436) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29467)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___235346___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1471,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31337)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27436) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29458)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___236285___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1472,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___167844_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27436) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT___167861_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___240949___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1473,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31093)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27436) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29671)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___215920___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1474,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___149982_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27436) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29661)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___216893___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1475,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31400)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27436) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29649)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___217862___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1476,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31397)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27436) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29641)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___218831___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1477,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31394)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27436) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29629)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___219791___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1478,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31391)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27436) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29620)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___220724___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1479,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31388)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27436) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29610)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___221673___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1480,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31384)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27436) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29599)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___222853___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x11U]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x144U]))) {
        bufp->chgBit(oldp+1481,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30988)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27473) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29574)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___225454___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1482,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30982)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27473) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29568)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___226180___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1483,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30970)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27473) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29556)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___227359___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1484,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___158485_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27473) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29546)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___228303___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1485,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30954)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27473) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29537)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___229233___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1486,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30948)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27473) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29526)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___230173___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1487,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30943)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27473) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29514)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___231142___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1488,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30936)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27473) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29503)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___232079___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1489,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30885)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27473) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29452)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___236998___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1490,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30876)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27473) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29444)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___237935___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1491,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30868)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27473) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29436)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___238853___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1492,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30860)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27473) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29428)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___239782___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1493,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31314)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27473) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29409)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___241657___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x11U]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x56U]) | vlSelfRef.__Vm_traceActivity
                      [0x63U]) | vlSelfRef.__Vm_traceActivity
                     [0xdeU]))) {
        bufp->chgBit(oldp+1494,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31379)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27368) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29267)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___223840___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1495,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___155995_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27368) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29266)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___224955___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1496,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31359)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27368) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29260)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___229713___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1497,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31355)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27368) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29258)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___230681___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1498,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31351)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27368) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29256)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___231606___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1499,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31347)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27368) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29254)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___232545___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1500,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31104)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27368) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29276)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___215182___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1501,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31344)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27368) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29253)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___233536___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1502,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31341)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27368) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29251)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___234641___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1503,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31338)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27368) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29249)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___235599___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1504,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31335)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27368) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29247)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___236521___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1505,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31317)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27368) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29241)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___241181___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1506,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31090)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27368) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29275)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___216182___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1507,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31402)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27368) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29274)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___217134___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1508,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31398)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27368) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29273)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___218096___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1509,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31395)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27368) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29272)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___219084___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1510,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31392)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27368) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29271)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___220028___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1511,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31389)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27368) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29270)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___220981___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1512,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31386)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27368) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29269)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___221910___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1513,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31385)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27368) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29268)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___222165___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x11U]) | vlSelfRef.__Vm_traceActivity
                        [0x36U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x95U]))) {
        bufp->chgBit(oldp+1514,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___137678_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net29345) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net27320)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___138405_)))));
        bufp->chgBit(oldp+1515,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___154663_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27320) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29594)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___223218___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1516,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___155441_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27320) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29585)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___224240___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1517,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___148101_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27320) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29688)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___214422___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1518,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30929)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27320) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29493)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___232913___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1519,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___162656_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27320) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29482)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___233935___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1520,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___163486_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27320) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29472)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___235007___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1521,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___164174_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27320) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29462)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___235943___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1522,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___167597_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27320) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29420)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___240607___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1523,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___149008_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27320) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29677)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___215573___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1524,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31310)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27320) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29402)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___242461___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1525,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31305)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27320) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29393)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___243386___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1526,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___149731_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27320) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29666)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___216542___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1527,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___150452_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27320) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29653)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___217510___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1528,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___151140_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27320) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29645)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___218457___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1529,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net32366)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27320) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29635)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___219431___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1530,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___152572_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27320) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29624)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___220373___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1531,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___153276_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27320) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29614)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___221326___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1532,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___154151_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27320) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29603)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___222511___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x11U]) | vlSelfRef.__Vm_traceActivity
                        [0x36U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0xabU]))) {
        bufp->chgBit(oldp+1533,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___146904_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___146907_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net27414)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___147266_)))));
        bufp->chgBit(oldp+1534,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31003)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27414) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29588)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___223978___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1535,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30991)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27414) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29579)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___225085___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1536,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30983)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27414) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29570)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___156868_)))));
        bufp->chgBit(oldp+1537,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30975)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27414) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29563)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___226764___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1538,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___158214_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27414) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29551)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___227938___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1539,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___158918_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27414) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29541)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___228888___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1540,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30951)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27414) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29531)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___159643_)))));
        bufp->chgBit(oldp+1541,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___160329_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27414) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29519)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___230797___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1542,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30939)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27414) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29508)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___231728___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1543,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___161701_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27414) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29496)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___232662___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1544,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___148814_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27414) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29680)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___215322___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1545,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___162458_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27414) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29485)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___162496_)))));
        bufp->chgBit(oldp+1546,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___163307_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27414) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29475)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___234772___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1547,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___164007_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27414) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29464)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___235714___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1548,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30888)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27414) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29456)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___236641___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1549,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___165369_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27414) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29448)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___165401_)))));
        bufp->chgBit(oldp+1550,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30871)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27414) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29439)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___238511___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1551,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___166743_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27414) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29431)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___239440___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1552,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30855)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27414) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29424)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___240377___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1553,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30850)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27414) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29413)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___168142_)))));
        bufp->chgBit(oldp+1554,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30844)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27414) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29404)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___242227___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1555,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31087)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27414) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29668)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___216304___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1556,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___169468_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27414) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29396)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___243159___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1557,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30833)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27414) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29387)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___244068___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1558,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___150258_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27414) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29657)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___217258___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1559,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31068)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27414) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29648)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___151003_)))));
        bufp->chgBit(oldp+1560,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31057)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27414) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29638)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___219202___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1561,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31047)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27414) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29627)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___220143___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1562,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___153111_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27414) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29618)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___221096___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1563,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___153793_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27414) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29608)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___153831_)))));
        bufp->chgBit(oldp+1564,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___153988_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27414) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29606)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___222283___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x11U]) | vlSelfRef.__Vm_traceActivity
                        [0x3bU]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x9bU]))) {
        bufp->chgBit(oldp+1565,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net29944)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___140950_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net27265)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___387855___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1566,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___154860_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27265) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29591)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___223469___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1567,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___155651_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27265) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29583)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___224518___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1568,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___148331_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27265) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29685)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___214719___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1569,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___162074_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27265) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29490)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___233164___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1570,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___162865_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27265) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29479)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___234212___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1571,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___163649_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27265) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29468)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___235231___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1572,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___164337_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27265) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29459)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___236167___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1573,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30852)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27265) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29416)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___240833___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1574,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___149179_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27265) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29674)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___215803___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1575,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___149901_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27265) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29662)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___216772___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1576,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___150618_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27265) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29651)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___217739___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1577,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___151343_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27265) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29642)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___218709___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1578,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___152041_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27265) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29632)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___219661___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1579,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___152740_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27265) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29621)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___220602___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1580,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___153442_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27265) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT___153445_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___221553___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1581,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___154313_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27265) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29600)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___222734___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x11U]) | vlSelfRef.__Vm_traceActivity
                        [0x3bU]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x144U]))) {
        bufp->chgBit(oldp+1582,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___139291_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net29344) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net27473)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___386415___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1583,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___154778_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27473) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29593)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___223357___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1584,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___155544_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27473) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29584)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___224373___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1585,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31111)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27473) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29687)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___214573___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1586,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___161992_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27473) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29492)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___233051___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1587,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___162759_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27473) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29481)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___234070___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1588,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___163569_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27473) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29470)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___235122___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1589,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___164255_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27473) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29461)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___236054___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1590,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30853)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27473) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29418)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___240721___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1591,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___149095_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27473) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29676)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___215690___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1592,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___149814_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27473) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29665)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___216656___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1593,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___150536_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27473) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29652)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___217627___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1594,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___151262_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27473) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29644)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___218598___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1595,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___151961_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27473) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29633)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___219544___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1596,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___152653_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27473) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29622)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___220490___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1597,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___153360_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27473) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29613)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___221442___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1598,((((IData)(vlSelfRef.scalerv_core__DOT__net31572) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___154233_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27473) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29602)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___222622___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x12U]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0xc5U]))) {
        bufp->chgBit(oldp+1599,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30987)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27263) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29573)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___225576___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1600,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30981)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27263) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29566)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___226298___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1601,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30969)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27263) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29555)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___227479___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1602,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30960)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27263) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29545)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___228420___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1603,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30953)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27263) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29535)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___229357___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1604,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___159944_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27263) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29524)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___230293___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1605,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30941)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27263) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29513)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___231261___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1606,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30935)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27263) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29500)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___232198___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1607,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30884)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27263) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29451)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___237118___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1608,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30875)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27263) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29443)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___238051___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1609,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30867)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27263) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29435)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___238975___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1610,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30859)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27263) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29427)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___239902___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1611,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___168448_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27263) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29407)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___241773___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x12U]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x143U]))) {
        bufp->chgBit(oldp+1612,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30988)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27471) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29574)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___225462___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1613,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30982)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27471) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29568)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___226186___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1614,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30970)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27471) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29556)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___227367___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1615,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___158485_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27471) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29546)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___228309___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1616,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30954)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27471) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29537)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___229241___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1617,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30948)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27471) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29526)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___230179___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1618,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30943)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27471) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29514)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___231151___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1619,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30936)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27471) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29503)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___232087___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1620,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30885)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27471) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29452)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___237006___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1621,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30876)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27471) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29444)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___237941___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1622,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30868)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27471) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29436)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___238859___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1623,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30860)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27471) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29428)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___239790___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1624,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31314)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27471) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29409)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___241663___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x12U]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x16fU]))) {
        bufp->chgBit(oldp+1625,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___142238_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net29341) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net27376)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___142961_)))));
        bufp->chgBit(oldp+1626,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31381)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27376) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29590)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___223596___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1627,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31378)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27376) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29582)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___224684___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1628,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31361)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27376) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29533)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___159390_)))));
        bufp->chgBit(oldp+1629,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31357)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27376) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29523)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___230410___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1630,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31353)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27376) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29510)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___160784_)))));
        bufp->chgBit(oldp+1631,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31349)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27376) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29499)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___232314___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1632,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___148461_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27376) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29684)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___214892___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1633,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31346)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27376) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29487)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___162205_)))));
        bufp->chgBit(oldp+1634,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31343)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27376) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29478)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___234375___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1635,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31340)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27376) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29467)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___235353___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1636,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31337)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27376) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29458)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___236291___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1637,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___167844_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27376) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT___167861_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___240955___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1638,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31093)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27376) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29671)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___149301_)))));
        bufp->chgBit(oldp+1639,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___149982_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27376) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29661)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___216900___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1640,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31400)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27376) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29649)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___150747_)))));
        bufp->chgBit(oldp+1641,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31397)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27376) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29641)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___218837___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1642,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31394)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27376) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29629)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___152181_)))));
        bufp->chgBit(oldp+1643,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31391)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27376) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29620)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___220730___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1644,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31388)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27376) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29610)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___153566_)))));
        bufp->chgBit(oldp+1645,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31384)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27376) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29599)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___222859___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x12U]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x56U]) | vlSelfRef.__Vm_traceActivity
                      [0x63U]) | vlSelfRef.__Vm_traceActivity
                     [0x12cU]))) {
        bufp->chgBit(oldp+1646,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31379)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27338) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29267)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___223849___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1647,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___155995_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27338) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29266)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___224963___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1648,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31359)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27338) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29260)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___229720___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1649,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31355)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27338) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29258)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___230688___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1650,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31351)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27338) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29256)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___231613___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1651,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31347)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27338) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29254)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___232552___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1652,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31104)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27338) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29276)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___215190___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1653,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31344)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27338) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29253)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___233544___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1654,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31341)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27338) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29251)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___234649___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1655,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31338)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27338) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29249)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___235606___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1656,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31335)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27338) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29247)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___236528___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1657,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31317)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27338) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29241)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___241188___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1658,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31090)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27338) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29275)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___216191___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1659,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31402)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27338) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29274)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___217141___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1660,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31398)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27338) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29273)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___218103___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1661,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31395)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27338) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29272)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___219091___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1662,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31392)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27338) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29271)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___220035___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1663,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31389)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27338) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29270)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___220988___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1664,((((IData)(vlSelfRef.scalerv_core__DOT__net31558) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31386)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27338) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29269)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___221917___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
}
