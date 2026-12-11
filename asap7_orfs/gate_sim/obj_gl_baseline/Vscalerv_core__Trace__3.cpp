// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vscalerv_core__Syms.h"


void Vscalerv_core___024root__trace_chg_0_sub_3(Vscalerv_core___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root__trace_chg_0_sub_3\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 7394);
    // Body
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x1cU]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x128U]))) {
        bufp->chgBit(oldp+0,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                               & (IData)(vlSelfRef.scalerv_core__DOT__net30868)) 
                              | (((IData)(vlSelfRef.scalerv_core__DOT__net27443) 
                                  | (IData)(vlSelfRef.scalerv_core__DOT__net29436)) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___238893___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                               & (IData)(vlSelfRef.scalerv_core__DOT__net30860)) 
                              | (((IData)(vlSelfRef.scalerv_core__DOT__net27443) 
                                  | (IData)(vlSelfRef.scalerv_core__DOT__net29428)) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___239826___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+2,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                               & (IData)(vlSelfRef.scalerv_core__DOT__net31314)) 
                              | (((IData)(vlSelfRef.scalerv_core__DOT__net27443) 
                                  | (IData)(vlSelfRef.scalerv_core__DOT__net29409)) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___241697___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x1cU]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x13fU]))) {
        bufp->chgBit(oldp+3,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                               & (IData)(vlSelfRef.scalerv_core__DOT___143723_)) 
                              | (((IData)(vlSelfRef.scalerv_core__DOT__net29340) 
                                  | (IData)(vlSelfRef.scalerv_core__DOT__net27258)) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___391425___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+4,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                               & (IData)(vlSelfRef.scalerv_core__DOT__net31380)) 
                              | (((IData)(vlSelfRef.scalerv_core__DOT__net27258) 
                                  | (IData)(vlSelfRef.scalerv_core__DOT__net29589)) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___223759___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+5,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                               & (IData)(vlSelfRef.scalerv_core__DOT__net31377)) 
                              | (((IData)(vlSelfRef.scalerv_core__DOT__net27258) 
                                  | (IData)(vlSelfRef.scalerv_core__DOT__net29581)) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___224868___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+6,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                               & (IData)(vlSelfRef.scalerv_core__DOT__net31360)) 
                              | (((IData)(vlSelfRef.scalerv_core__DOT__net27258) 
                                  | (IData)(vlSelfRef.scalerv_core__DOT__net29532)) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___229638___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+7,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                               & (IData)(vlSelfRef.scalerv_core__DOT__net31356)) 
                              | (((IData)(vlSelfRef.scalerv_core__DOT__net27258) 
                                  | (IData)(vlSelfRef.scalerv_core__DOT__net29521)) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___230588___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+8,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                               & (IData)(vlSelfRef.scalerv_core__DOT__net31352)) 
                              | (((IData)(vlSelfRef.scalerv_core__DOT__net27258) 
                                  | (IData)(vlSelfRef.scalerv_core__DOT__net29509)) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___231531___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+9,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                               & (IData)(vlSelfRef.scalerv_core__DOT__net31348)) 
                              | (((IData)(vlSelfRef.scalerv_core__DOT__net27258) 
                                  | (IData)(vlSelfRef.scalerv_core__DOT__net29497)) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___232467___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+10,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___148569_)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27258) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29683)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___215085___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+11,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT__net31345)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27258) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29486)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___233456___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+12,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT__net31342)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27258) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29477)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___234554___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+13,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT__net31339)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27258) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29466)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___235515___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+14,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT__net31336)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27258) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29457)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___236445___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+15,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___167925_)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27258) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29414)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___241107___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+16,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___149347_)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27258) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29670)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___216097___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+17,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___150073_)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27258) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29659)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___217055___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+18,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT__net31399)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27258) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT___150797_)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___218020___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+19,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT__net31396)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27258) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29640)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___219003___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+20,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT__net31393)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27258) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29628)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___219951___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+21,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT__net31390)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27258) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29619)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___220897___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+22,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT__net31387)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27258) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29609)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___221835___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+23,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT__net31383)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27258) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29598)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___223015___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x1cU]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x56U]) | vlSelfRef.__Vm_traceActivity
                      [0x63U]) | vlSelfRef.__Vm_traceActivity
                     [0xd4U]))) {
        bufp->chgBit(oldp+24,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT__net31379)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27364) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29267)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___223887___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+25,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___155995_)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27364) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29266)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___225000___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+26,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT__net31359)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27364) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29260)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___229752___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+27,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT__net31355)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27364) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29258)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___230720___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+28,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT__net31351)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27364) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29256)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___231647___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+29,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT__net31347)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27364) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29254)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___232586___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+30,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT__net31104)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27364) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29276)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___215228___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+31,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT__net31344)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27364) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29253)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___233582___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+32,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT__net31341)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27364) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29251)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___234686___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+33,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT__net31338)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27364) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29249)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___235638___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+34,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT__net31335)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27364) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29247)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___236560___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+35,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT__net31317)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27364) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29241)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___241222___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+36,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT__net31090)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27364) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29275)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___216224___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+37,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT__net31402)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27364) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29274)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___217173___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+38,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT__net31398)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27364) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29273)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___218135___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+39,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT__net31395)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27364) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29272)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___219123___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+40,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT__net31392)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27364) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29271)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___220067___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+41,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT__net31389)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27364) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29270)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___221021___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+42,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT__net31386)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27364) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29269)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___221951___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+43,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT__net31385)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27364) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29268)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___222205___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x1cU]) | vlSelfRef.__Vm_traceActivity
                        [0x36U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x8bU]))) {
        bufp->chgBit(oldp+44,((((IData)(vlSelfRef.scalerv_core__DOT___135696_) 
                                & (IData)(vlSelfRef.scalerv_core__DOT__net31487)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net29346) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net27486)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___383603___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+45,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___154575_)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27486) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29596)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___223138___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+46,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___155335_)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27486) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29586)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___224158___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+47,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___156204_)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27486) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29577)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___225258___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+48,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___157435_)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27486) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29562)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___226923___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+49,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT__net30972)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27486) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29559)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___227169___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+50,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___158300_)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27486) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29549)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___228098___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+51,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___159004_)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27486) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29539)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___229049___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+52,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT__net30950)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27486) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29529)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___229986___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+53,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___160419_)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27486) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29517)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___230958___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+54,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT__net30938)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27486) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29506)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___231899___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+55,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___147980_)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27486) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29689)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___214333___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+56,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___161787_)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27486) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29494)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___232830___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+57,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___162550_)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27486) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29483)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___233853___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+58,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___163406_)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27486) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29474)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___234937___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+59,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___164090_)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27486) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29463)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___235873___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+60,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT__net30887)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27486) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29455)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___236812___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+61,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT__net30878)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27486) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29446)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___237730___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+62,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT__net30870)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27486) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29438)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___238668___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+63,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT__net30862)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27486) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29430)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___239599___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+64,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT__net30849)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27486) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29412)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___241473___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+65,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___148924_)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27486) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29678)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___215499___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+66,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT__net30843)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27486) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29403)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___242384___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+67,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT__net30837)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27486) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29395)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___243316___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+68,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___150367_)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27486) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29655)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___217439___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+69,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___151054_)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27486) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29646)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___218373___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+70,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___151798_)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27486) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29637)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___219361___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+71,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT__net31046)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27486) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29625)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___220302___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+72,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___153195_)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27486) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29616)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___221255___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+73,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___154068_)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27486) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29605)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___222440___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x1cU]) | vlSelfRef.__Vm_traceActivity
                        [0x36U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x9aU]))) {
        bufp->chgBit(oldp+74,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___146904_)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT___146907_) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net27408)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___213859___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+75,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT__net31003)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27408) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29588)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___224022___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+76,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT__net30991)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27408) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29579)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___225133___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+77,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT__net30983)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27408) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29570)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___226103___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+78,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT__net30975)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27408) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29563)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___226807___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+79,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___158214_)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27408) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29551)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___227979___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+80,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___158918_)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27408) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29541)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___228931___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+81,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT__net30951)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27408) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29531)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___229871___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+82,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___160329_)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27408) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29519)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___230842___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+83,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT__net30939)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27408) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29508)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___231777___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+84,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___161701_)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27408) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29496)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___232703___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+85,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___148814_)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27408) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29680)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___215370___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+86,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___162458_)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27408) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29485)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___233717___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+87,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___163307_)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27408) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29475)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___234820___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+88,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___164007_)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27408) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29464)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___235755___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+89,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT__net30888)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27408) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29456)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___236689___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+90,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___165369_)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27408) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29448)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___237612___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+91,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT__net30871)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27408) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29439)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___238554___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+92,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___166743_)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27408) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29431)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___239482___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+93,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT__net30855)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27408) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29424)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___240418___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+94,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT__net30850)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27408) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29413)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___241351___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+95,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT__net30844)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27408) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29404)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___242268___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+96,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT__net31087)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27408) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29668)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___216345___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+97,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___169468_)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27408) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29396)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___243200___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+98,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT__net30833)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27408) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29387)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___244109___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+99,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___150258_)) 
                               | (((IData)(vlSelfRef.scalerv_core__DOT__net27408) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net29657)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___217310___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+100,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31068)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27408) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29648)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___218253___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+101,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31057)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27408) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29638)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___219247___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+102,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31047)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27408) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29627)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___220186___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+103,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___153111_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27408) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29618)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___221137___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+104,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___153793_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27408) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29608)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___222081___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+105,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___153988_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27408) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29606)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___222324___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x1cU]) | vlSelfRef.__Vm_traceActivity
                        [0x36U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0xfcU]))) {
        bufp->chgBit(oldp+106,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___137678_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net29345) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net27401)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___385311___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+107,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___154663_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27401) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29594)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___223273___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+108,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___155441_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27401) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29585)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___224289___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+109,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___148101_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27401) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29688)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___214477___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+110,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30929)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27401) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29493)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___232966___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+111,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___162656_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27401) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29482)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___233984___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+112,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___163486_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27401) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29472)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___235049___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+113,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___164174_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27401) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29462)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___235984___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+114,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___167597_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27401) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29420)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___240647___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+115,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___149008_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27401) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29677)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___215615___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+116,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31310)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27401) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29402)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___242512___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+117,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31305)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27401) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29393)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___243427___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+118,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___149731_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27401) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29666)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___216583___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+119,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___150452_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27401) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29653)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___217550___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+120,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___151140_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27401) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29645)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___218513___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+121,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net32366)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27401) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29635)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___219473___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+122,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___152572_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27401) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29624)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___220414___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+123,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___153276_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27401) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29614)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___221366___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+124,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___154151_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27401) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29603)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___222552___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x1cU]) | vlSelfRef.__Vm_traceActivity
                        [0x3bU]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0xbbU]))) {
        bufp->chgBit(oldp+125,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net29944)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___140950_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net27316)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___388338___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+126,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___154860_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27316) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29591)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___223510___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+127,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___155651_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27316) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29583)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___224578___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+128,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___148331_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27316) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29685)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___214779___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+129,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___162074_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27316) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29490)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___233205___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+130,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___162865_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27316) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29479)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___234272___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+131,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___163649_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27316) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29468)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___235272___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+132,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___164337_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27316) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29459)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___236209___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+133,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30852)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27316) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29416)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___240875___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+134,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___149179_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27316) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29674)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___215844___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+135,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___149901_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27316) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29662)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___216814___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+136,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___150618_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27316) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29651)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___217782___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+137,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___151343_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27316) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29642)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___218750___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+138,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___152041_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27316) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29632)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___219709___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+139,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___152740_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27316) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29621)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___220643___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+140,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___153442_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27316) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT___153445_)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___221595___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+141,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___154313_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27316) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29600)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___222775___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x1cU]) | vlSelfRef.__Vm_traceActivity
                        [0x3bU]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x128U]))) {
        bufp->chgBit(oldp+142,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___139291_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net29344) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net27443)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___386858___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+143,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___154778_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27443) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29593)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___223397___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+144,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___155544_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27443) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29584)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___224425___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+145,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31111)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27443) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29687)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___214625___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+146,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___161992_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27443) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29492)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___233091___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+147,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___162759_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27443) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29481)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___234120___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+148,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___163569_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27443) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29470)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___235162___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+149,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___164255_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27443) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29461)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___236097___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+150,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30853)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27443) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29418)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___240762___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+151,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___149095_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27443) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29676)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___215732___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+152,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___149814_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27443) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29665)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___216701___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+153,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___150536_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27443) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29652)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___217667___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+154,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___151262_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27443) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29644)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___218640___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+155,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___151961_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27443) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29633)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___219586___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+156,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___152653_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27443) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29622)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___220532___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+157,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___153360_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27443) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29613)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___221483___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+158,((((IData)(vlSelfRef.scalerv_core__DOT__net31487) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___154233_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27443) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29602)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___222664___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x1dU]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0xa4U]))) {
        bufp->chgBit(oldp+159,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30987)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27307) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29573)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___225619___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+160,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30981)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27307) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29566)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___226341___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+161,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30969)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27307) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29555)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___227524___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+162,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30960)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27307) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29545)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___228464___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+163,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30953)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27307) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29535)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___229408___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+164,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___159944_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27307) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29524)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___230336___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+165,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30941)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27307) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29513)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___231305___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+166,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30935)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27307) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29500)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___232241___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+167,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30884)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27307) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29451)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___237163___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+168,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30875)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27307) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29443)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___238094___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+169,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30867)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27307) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29435)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___239026___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+170,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30859)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27307) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29427)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___239945___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+171,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___168448_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27307) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29407)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___241816___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x1dU]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0xa9U]))) {
        bufp->chgBit(oldp+172,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30988)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27442) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29574)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___225504___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+173,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30982)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27442) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29568)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___226231___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+174,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30970)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27442) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29556)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___227410___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+175,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___158485_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27442) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29546)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___228353___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+176,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30954)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27442) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29537)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___229283___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+177,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30948)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27442) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29526)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___230226___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+178,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30943)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27442) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29514)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___231194___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+179,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30936)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27442) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29503)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___232131___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+180,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30885)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27442) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29452)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___237048___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+181,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30876)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27442) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29444)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___237984___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+182,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30868)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27442) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29436)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___238902___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+183,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30860)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27442) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29428)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___239835___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+184,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31314)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27442) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29409)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___241706___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x1dU]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0xb3U]))) {
        bufp->chgBit(oldp+185,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30989)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27292) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29576)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___225388___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+186,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30973)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27292) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29561)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___227059___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+187,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30971)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27292) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29558)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___227294___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+188,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30963)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27292) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29548)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___228235___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+189,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___159086_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27292) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29538)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___229171___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+190,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30949)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27292) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29527)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___230108___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+191,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___160499_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27292) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29515)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___231081___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+192,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30937)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27292) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29504)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___232019___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+193,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30886)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27292) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT___164867_)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___236935___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+194,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30877)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27292) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29445)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___237867___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+195,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30869)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27292) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29437)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___238790___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+196,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30861)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27292) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29429)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___239720___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+197,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31315)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27292) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29410)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___241595___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x1dU]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0xbaU]))) {
        bufp->chgBit(oldp+198,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___143723_)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___143961_)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT__net27273))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___391728___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+199,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31380)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27273)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___155043_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___223770___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+200,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31377)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27273)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___155885_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___224878___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+201,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31360)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27273)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___159436_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___229647___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+202,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31356)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27273)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___160113_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___230601___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+203,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31352)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27273)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___160831_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___231540___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+204,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31348)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27273)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___161522_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___232476___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+205,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___148569_)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27273)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___148575_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___215095___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+206,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31345)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27273)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___162260_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___233466___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+207,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31342)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27273)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___163095_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___234564___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+208,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31339)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27273)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___163814_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___235526___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+209,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31336)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27273)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___164506_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___236454___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+210,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___167925_)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27273)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___167927_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___241116___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+211,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___149347_)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27273)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___149351_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___216108___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+212,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___150073_)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27273)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___150076_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___217064___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+213,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31399)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27273)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___150795_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___218029___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+214,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31396)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27273)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___151521_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___219013___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+215,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31393)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27273)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___152226_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___219960___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+216,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31390)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27273)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___152916_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___220908___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+217,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31387)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27273)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___153613_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___221844___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+218,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31383)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27273)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___154485_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___223024___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x1dU]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0xffU]))) {
        bufp->chgBit(oldp+219,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___142238_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net29341) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net27343)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___390176___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+220,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31381)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27343) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29590)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___223643___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+221,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31378)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27343) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29582)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___224735___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+222,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31361)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27343) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29533)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___229528___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+223,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31357)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27343) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29523)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___230453___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+224,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31353)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27343) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29510)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___231419___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+225,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31349)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27343) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29499)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___232358___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+226,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___148461_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27343) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29684)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___214942___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+227,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31346)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27343) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29487)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___233340___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+228,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31343)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27343) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29478)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___234425___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+229,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31340)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27343) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29467)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___235395___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+230,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31337)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27343) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29458)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___236334___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+231,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___167844_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27343) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT___167861_)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___240996___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+232,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31093)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27343) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29671)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___215968___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+233,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___149982_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27343) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29661)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___216944___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+234,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31400)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27343) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29649)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___217910___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+235,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31397)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27343) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29641)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___218881___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+236,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31394)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27343) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29629)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___219839___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+237,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31391)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27343) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29620)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___220776___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+238,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31388)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27343) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29610)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___221721___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+239,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31384)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27343) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29599)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___222903___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x1dU]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x56U]) | vlSelfRef.__Vm_traceActivity
                      [0x63U]) | vlSelfRef.__Vm_traceActivity
                     [0xd8U]))) {
        bufp->chgBit(oldp+240,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31379)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27337) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29267)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___223902___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+241,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___155995_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27337) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29266)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___225012___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+242,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31359)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27337) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29260)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___229763___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+243,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31355)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27337) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29258)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___230731___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+244,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31351)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27337) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29256)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___231658___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+245,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31347)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27337) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29254)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___232598___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+246,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31104)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27337) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29276)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___215240___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+247,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31344)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27337) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29253)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___162433_)))));
        bufp->chgBit(oldp+248,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31341)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27337) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29251)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___234698___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+249,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31338)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27337) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29249)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___235649___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+250,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31335)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27337) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29247)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___236571___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+251,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31317)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27337) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29241)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___241233___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+252,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31090)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27337) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29275)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___216235___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+253,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31402)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27337) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29274)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___217184___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+254,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31398)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27337) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29273)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___150950_)))));
        bufp->chgBit(oldp+255,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31395)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27337) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29272)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___219134___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+256,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31392)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27337) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29271)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___220078___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+257,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31389)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27337) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29270)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___221032___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+258,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31386)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27337) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29269)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___153774_)))));
        bufp->chgBit(oldp+259,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31385)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27337) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29268)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___222217___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x1dU]) | vlSelfRef.__Vm_traceActivity
                        [0x36U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0xb3U]))) {
        bufp->chgBit(oldp+260,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___137678_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net29345) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net27292)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___385642___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+261,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___154663_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27292) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29594)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___223286___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+262,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___155441_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27292) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29585)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___224302___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+263,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___148101_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27292) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29688)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___214490___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+264,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30929)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27292) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29493)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___232980___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+265,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___162656_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27292) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29482)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___233997___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+266,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___163486_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27292) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29472)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___235059___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+267,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___164174_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27292) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29462)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___235994___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+268,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___167597_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27292) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29420)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___240659___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+269,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___149008_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27292) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29677)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___215625___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+270,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31310)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27292) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29402)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___242524___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+271,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31305)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27292) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29393)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___243437___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+272,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___149731_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27292) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29666)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___216593___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+273,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___150452_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27292) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29653)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___217561___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+274,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___151140_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27292) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29645)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___218527___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+275,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net32366)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27292) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29635)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___219483___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+276,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___152572_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27292) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29624)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___220424___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+277,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___153276_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27292) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29614)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___221378___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+278,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___154151_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27292) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29603)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___222562___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x1dU]) | vlSelfRef.__Vm_traceActivity
                        [0x36U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0xcbU]))) {
        bufp->chgBit(oldp+279,((((IData)(vlSelfRef.scalerv_core__DOT___135696_) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31473)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net29346) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net27429)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___383962___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+280,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___154575_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27429) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29596)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___223147___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+281,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___155335_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27429) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29586)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___224169___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+282,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___156204_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27429) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29577)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___225267___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+283,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___157435_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27429) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29562)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___226932___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+284,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30972)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27429) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29559)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___227179___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+285,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___158300_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27429) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29549)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___228107___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+286,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___159004_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27429) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29539)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___229058___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+287,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30950)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27429) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29529)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___229995___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+288,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___160419_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27429) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29517)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___230967___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+289,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30938)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27429) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29506)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___231908___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+290,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___147980_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27429) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29689)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___214346___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+291,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___161787_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27429) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29494)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___232839___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+292,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___162550_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27429) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29483)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___233864___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+293,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___163406_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27429) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29474)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___234946___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+294,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___164090_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27429) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29463)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___235882___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+295,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30887)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27429) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29455)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___236821___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+296,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30878)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27429) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29446)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___237739___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+297,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30870)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27429) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29438)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___238677___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+298,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30862)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27429) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29430)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___239608___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+299,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30849)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27429) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29412)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___241482___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+300,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___148924_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27429) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29678)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___215508___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+301,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30843)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27429) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29403)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___242393___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+302,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30837)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27429) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29395)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___243325___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+303,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___150367_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27429) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29655)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___217448___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+304,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___151054_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27429) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29646)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___218382___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+305,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___151798_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27429) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29637)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___219370___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+306,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31046)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27429) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29625)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___220311___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+307,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___153195_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27429) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29616)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___221264___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+308,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___154068_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27429) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29605)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___222449___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x1dU]) | vlSelfRef.__Vm_traceActivity
                        [0x36U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x14aU]))) {
        bufp->chgBit(oldp+309,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___146904_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___146907_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net27446)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___214167___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+310,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31003)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27446) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29588)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___224034___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+311,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30991)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27446) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29579)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___225144___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+312,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30983)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27446) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29570)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___226113___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+313,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30975)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27446) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29563)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___226817___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+314,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___158214_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27446) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29551)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___227990___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+315,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___158918_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27446) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29541)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___228941___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+316,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30951)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27446) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29531)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___229881___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+317,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___160329_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27446) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29519)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___230853___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+318,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30939)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27446) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29508)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___231789___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+319,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___161701_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27446) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29496)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___232713___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+320,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___148814_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27446) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29680)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___215381___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+321,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___162458_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27446) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29485)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___233729___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+322,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___163307_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27446) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29475)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___234831___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+323,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___164007_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27446) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29464)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___235765___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+324,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30888)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27446) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29456)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___236701___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+325,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___165369_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27446) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29448)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___237623___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+326,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30871)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27446) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29439)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___238564___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+327,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___166743_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27446) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29431)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___239492___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+328,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30855)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27446) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29424)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___240428___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+329,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30850)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27446) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29413)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___241363___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+330,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30844)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27446) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29404)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___242278___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+331,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31087)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27446) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29668)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___216355___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+332,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___169468_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27446) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29396)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___243210___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+333,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30833)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27446) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29387)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___244119___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+334,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___150258_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27446) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29657)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___217323___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+335,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31068)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27446) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29648)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___218265___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+336,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31057)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27446) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29638)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___219257___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+337,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31047)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27446) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29627)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___220196___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+338,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___153111_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27446) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29618)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___221147___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+339,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___153793_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27446) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29608)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___222093___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+340,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___153988_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27446) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29606)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___222334___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x1dU]) | vlSelfRef.__Vm_traceActivity
                        [0x3bU]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0xa4U]))) {
        bufp->chgBit(oldp+341,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net29944)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___140950_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net27307)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___388660___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+342,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___154860_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27307) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29591)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___223520___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+343,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___155651_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27307) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29583)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___224591___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+344,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___148331_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27307) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29685)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___214793___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+345,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___162074_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27307) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29490)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___233215___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+346,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___162865_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27307) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29479)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___234286___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+347,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___163649_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27307) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29468)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___235282___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+348,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___164337_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27307) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29459)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___236219___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+349,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30852)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27307) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29416)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___240884___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+350,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___149179_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27307) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29674)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___215853___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+351,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___149901_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27307) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29662)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___216823___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+352,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___150618_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27307) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29651)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___217791___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+353,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___151343_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27307) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29642)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___218760___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+354,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___152041_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27307) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29632)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___219720___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+355,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___152740_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27307) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29621)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___220653___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+356,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___153442_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27307) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT___153445_)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___221604___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+357,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___154313_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27307) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29600)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___222785___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x1dU]) | vlSelfRef.__Vm_traceActivity
                        [0x3bU]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0xa9U]))) {
        bufp->chgBit(oldp+358,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___139291_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net29344) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net27442)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___387136___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+359,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___154778_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27442) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29593)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___223406___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+360,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___155544_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27442) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29584)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___224438___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+361,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31111)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27442) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29687)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___214637___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+362,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___161992_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27442) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29492)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___233100___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+363,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___162759_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27442) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29481)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___234132___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+364,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___163569_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27442) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29470)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___235171___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+365,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___164255_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27442) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29461)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___236107___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+366,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30853)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27442) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29418)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___240772___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+367,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___149095_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27442) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29676)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___215741___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+368,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___149814_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27442) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29665)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___216711___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+369,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___150536_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27442) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29652)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___217676___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+370,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___151262_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27442) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29644)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___218649___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+371,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___151961_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27442) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29633)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___219595___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+372,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___152653_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27442) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29622)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___220542___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+373,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___153360_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27442) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29613)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___221492___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+374,((((IData)(vlSelfRef.scalerv_core__DOT__net31473) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___154233_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27442) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29602)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___222673___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x1eU]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0xa8U]))) {
        bufp->chgBit(oldp+375,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___143723_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net29340) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net27328)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___391006___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+376,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31380)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27328) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29589)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___223726___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+377,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31377)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27328) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29581)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___224824___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+378,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31360)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27328) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29532)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___229605___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+379,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31356)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27328) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29521)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___230546___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+380,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31352)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27328) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29509)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___231499___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+381,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31348)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27328) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29497)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___232435___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+382,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___148569_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27328) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29683)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___215040___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+383,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31345)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27328) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29486)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___233423___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+384,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31342)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27328) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29477)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___234514___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+385,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31339)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27328) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29466)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___235478___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+386,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31336)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27328) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29457)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___236413___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+387,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___167925_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27328) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29414)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___241075___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+388,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___149347_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27328) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29670)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___216059___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+389,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___150073_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27328) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29659)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___217023___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+390,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31399)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27328) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT___150797_)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___217988___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+391,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31396)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27328) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29640)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___218962___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+392,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31393)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27328) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29628)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___219915___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+393,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31390)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27328) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29619)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___220860___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+394,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31387)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27328) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29609)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___221803___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+395,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31383)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27328) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29598)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___222980___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x1eU]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0xc7U]))) {
        bufp->chgBit(oldp+396,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30987)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27262) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29573)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___225579___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+397,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30981)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27262) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29566)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___226301___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+398,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30969)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27262) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29555)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___227482___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+399,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30960)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27262) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29545)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___228423___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+400,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30953)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27262) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29535)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___229361___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+401,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___159944_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27262) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29524)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___230296___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+402,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30941)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27262) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29513)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___231264___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+403,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30935)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27262) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29500)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___232201___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+404,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30884)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27262) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29451)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___237121___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+405,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30875)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27262) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29443)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___238054___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+406,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30867)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27262) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29435)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___238979___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+407,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30859)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27262) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29427)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___239905___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+408,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___168448_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27262) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29407)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___241776___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x1eU]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x10aU]))) {
        bufp->chgBit(oldp+409,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___142238_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net29341) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net27419)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___389503___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+410,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31381)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27419) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29590)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___223600___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+411,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31378)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27419) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29582)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___224689___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+412,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31361)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27419) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29533)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___229491___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+413,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31357)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27419) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29523)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___230414___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+414,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31353)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27419) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29510)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___231381___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+415,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31349)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27419) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29499)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___232318___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+416,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___148461_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27419) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29684)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___214897___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+417,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31346)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27419) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29487)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___233298___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+418,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31343)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27419) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29478)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___234380___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+419,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31340)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27419) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29467)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___235357___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+420,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31337)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27419) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29458)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___236295___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+421,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___167844_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27419) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT___167861_)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___240959___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+422,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31093)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27419) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29671)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___215930___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+423,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___149982_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27419) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29661)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___216904___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+424,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31400)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27419) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29649)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___217872___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+425,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31397)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27419) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29641)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___218841___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+426,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31394)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27419) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29629)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___219802___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+427,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31391)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27419) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29620)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___220734___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+428,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31388)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27419) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29610)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___221683___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+429,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31384)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27419) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29599)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___222863___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x1eU]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x145U]))) {
        bufp->chgBit(oldp+430,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30988)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27478) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29574)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___225465___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+431,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30982)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27478) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29568)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___226189___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+432,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30970)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27478) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29556)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___227370___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+433,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___158485_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27478) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29546)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___228312___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+434,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30954)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27478) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29537)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___229244___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+435,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30948)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27478) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29526)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___230182___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+436,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30943)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27478) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29514)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___231154___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+437,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30936)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27478) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29503)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___232090___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+438,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30885)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27478) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29452)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___237009___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+439,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30876)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27478) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29444)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___237944___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+440,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30868)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27478) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29436)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___238862___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+441,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30860)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27478) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29428)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___239793___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+442,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31314)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27478) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29409)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___241666___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x1eU]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x173U]))) {
        bufp->chgBit(oldp+443,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT__net30989)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27318)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___156335_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___156332_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___156335_))))))));
        bufp->chgBit(oldp+444,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT__net30973)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27318)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___157565_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___157564_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___157565_))))))));
        bufp->chgBit(oldp+445,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT__net30971)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27318)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___157744_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___157743_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___157744_))))))));
        bufp->chgBit(oldp+446,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT__net30963)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27318)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___158430_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___158429_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___158430_))))))));
        bufp->chgBit(oldp+447,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___159086_)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27318)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___159126_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___159122_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___159126_))))))));
        bufp->chgBit(oldp+448,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT__net30949)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27318)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___159815_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___159814_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___159815_))))))));
        bufp->chgBit(oldp+449,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___160499_)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27318)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___160538_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___160537_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___160538_))))))));
        bufp->chgBit(oldp+450,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT__net30937)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27318)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___161230_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___161229_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___161230_))))))));
        bufp->chgBit(oldp+451,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT__net30886)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27318)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___164906_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___164903_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___164906_))))))));
        bufp->chgBit(oldp+452,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT__net30877)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27318)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___165582_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___165581_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___165582_))))))));
        bufp->chgBit(oldp+453,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT__net30869)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27318)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___166264_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___166263_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___166264_))))))));
        bufp->chgBit(oldp+454,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT__net30861)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27318)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___166947_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___166946_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___166947_))))))));
        bufp->chgBit(oldp+455,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31315)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27318)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___168326_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___168325_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___168326_))))))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x1eU]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x56U]) | vlSelfRef.__Vm_traceActivity
                      [0x63U]) | vlSelfRef.__Vm_traceActivity
                     [0xdaU]))) {
        bufp->chgBit(oldp+456,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31379)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27366) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29267)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___223852___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+457,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___155995_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27366) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29266)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___224967___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+458,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31359)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27366) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29260)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___229723___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+459,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31355)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27366) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29258)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___230691___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+460,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31351)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27366) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29256)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___231616___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+461,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31347)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27366) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29254)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___232555___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+462,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31104)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27366) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29276)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___215194___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+463,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31344)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27366) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29253)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___233547___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+464,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31341)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27366) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29251)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___234653___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+465,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31338)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27366) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29249)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___235609___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+466,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31335)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27366) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29247)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___236531___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+467,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31317)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27366) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29241)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___241191___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+468,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31090)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27366) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29275)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___216194___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+469,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31402)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27366) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29274)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___217144___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+470,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31398)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27366) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29273)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___218106___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+471,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31395)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27366) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29272)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___219094___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+472,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31392)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27366) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29271)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___220038___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+473,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31389)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27366) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29270)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___220991___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+474,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31386)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27366) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29269)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___221920___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+475,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31385)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27366) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29268)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___222175___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x1eU]) | vlSelfRef.__Vm_traceActivity
                        [0x36U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0xe9U]))) {
        bufp->chgBit(oldp+476,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___146904_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___146907_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT___147293_)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___147295_)))));
        bufp->chgBit(oldp+477,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31003)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___147293_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29588)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___223989___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+478,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30991)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___147293_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29579)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___225095___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+479,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30983)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___147293_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29570)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___156875_)))));
        bufp->chgBit(oldp+480,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30975)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___147293_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29563)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___226774___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+481,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___158214_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___147293_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29551)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___227948___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+482,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___158918_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___147293_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29541)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___228897___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+483,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30951)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___147293_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29531)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___159650_)))));
        bufp->chgBit(oldp+484,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___160329_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___147293_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29519)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___230808___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+485,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30939)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___147293_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29508)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___231740___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+486,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___161701_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___147293_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29496)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___232671___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+487,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___148814_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___147293_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29680)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___215332___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+488,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___162458_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___147293_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29485)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___162503_)))));
        bufp->chgBit(oldp+489,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___163307_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___147293_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29475)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___234783___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+490,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___164007_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___147293_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29464)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___235724___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+491,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30888)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___147293_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29456)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___236653___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+492,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___165369_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___147293_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29448)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___165408_)))));
        bufp->chgBit(oldp+493,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30871)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___147293_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29439)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___238521___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+494,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___166743_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___147293_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29431)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___239449___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+495,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30855)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___147293_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29424)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___240386___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+496,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30850)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___147293_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29413)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___168150_)))));
        bufp->chgBit(oldp+497,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30844)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___147293_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29404)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___242237___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+498,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31087)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___147293_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29668)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___216314___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+499,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___169468_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___147293_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29396)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___243169___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+500,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30833)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___147293_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29387)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___244077___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+501,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___150258_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___147293_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29657)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___217270___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+502,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31068)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___147293_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29648)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___151009_)))));
        bufp->chgBit(oldp+503,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31057)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___147293_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29638)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___219212___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+504,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31047)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___147293_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29627)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___220154___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+505,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___153111_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___147293_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29618)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___221105___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+506,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___153793_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___147293_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29608)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___153839_)))));
        bufp->chgBit(oldp+507,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___153988_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___147293_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29606)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___222292___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x1eU]) | vlSelfRef.__Vm_traceActivity
                        [0x36U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0xf5U]))) {
        bufp->chgBit(oldp+508,((((IData)(vlSelfRef.scalerv_core__DOT___135696_) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31550)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net29346) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net27404)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___383177___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+509,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___154575_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27404) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29596)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___223107___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+510,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___155335_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27404) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29586)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___224118___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+511,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___156204_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27404) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29577)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___225228___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+512,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___157435_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27404) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29562)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___226893___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+513,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30972)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27404) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29559)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___227138___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+514,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___158300_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27404) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29549)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___228068___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+515,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___159004_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27404) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29539)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___229018___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+516,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30950)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27404) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29529)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___229956___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+517,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___160419_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27404) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29517)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___230927___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+518,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30938)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27404) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29506)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___231868___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+519,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___147980_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27404) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29689)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___214293___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+520,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___161787_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27404) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29494)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___232799___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+521,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___162550_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27404) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29483)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___233814___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+522,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___163406_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27404) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29474)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___234907___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+523,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___164090_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27404) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29463)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___235841___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+524,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30887)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27404) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29455)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___236782___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+525,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30878)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27404) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29446)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___237700___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+526,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30870)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27404) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29438)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___238638___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+527,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30862)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27404) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29430)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___239568___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+528,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30849)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27404) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29412)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___241443___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+529,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___148924_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27404) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29678)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___215468___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+530,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30843)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27404) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29403)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___242353___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+531,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30837)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27404) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29395)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___243285___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+532,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___150367_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27404) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29655)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___217408___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+533,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___151054_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27404) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29646)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___218343___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+534,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___151798_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27404) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29637)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___219330___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+535,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31046)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27404) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29625)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___220272___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+536,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___153195_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27404) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29616)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___221224___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+537,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___154068_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27404) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29605)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___222409___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x1eU]) | vlSelfRef.__Vm_traceActivity
                        [0x36U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x173U]))) {
        bufp->chgBit(oldp+538,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___137678_)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT___138386_)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___138460_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net27318)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___138460_))))))));
        bufp->chgBit(oldp+539,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___154663_)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27318)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___154716_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___154715_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___154716_))))))));
        bufp->chgBit(oldp+540,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___155441_)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27318)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___155486_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___155485_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___155486_))))))));
        bufp->chgBit(oldp+541,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___148101_)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27318)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___148154_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___148153_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___148154_))))))));
        bufp->chgBit(oldp+542,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT__net30929)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27318)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___161931_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___161925_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___161931_))))))));
        bufp->chgBit(oldp+543,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___162656_)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27318)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___162701_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___162700_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___162701_))))))));
        bufp->chgBit(oldp+544,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___163486_)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27318)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___163525_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___163524_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___163525_))))))));
        bufp->chgBit(oldp+545,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___164174_)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27318)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___164213_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___164212_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___164213_))))))));
        bufp->chgBit(oldp+546,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___167597_)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27318)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___167637_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___167634_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___167637_))))))));
        bufp->chgBit(oldp+547,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___149008_)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27318)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___149051_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___149050_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___149051_))))))));
        bufp->chgBit(oldp+548,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31310)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27318)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___168997_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___168996_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___168997_))))))));
        bufp->chgBit(oldp+549,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31305)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27318)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___169672_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___169671_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___169672_))))))));
        bufp->chgBit(oldp+550,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___149731_)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27318)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___149772_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___149771_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___149772_))))))));
        bufp->chgBit(oldp+551,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___150452_)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27318)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___150492_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___150488_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___150492_))))))));
        bufp->chgBit(oldp+552,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___151140_)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27318)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___151195_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___151194_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___151195_))))))));
        bufp->chgBit(oldp+553,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT__net32366)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27318)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___151917_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___151916_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___151917_))))))));
        bufp->chgBit(oldp+554,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___152572_)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27318)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___152611_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___152610_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___152611_))))))));
        bufp->chgBit(oldp+555,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___153276_)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27318)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___153316_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___153312_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___153316_))))))));
        bufp->chgBit(oldp+556,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___154151_)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27318)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___154191_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___154190_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___154191_))))))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x1eU]) | vlSelfRef.__Vm_traceActivity
                        [0x3bU]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0xc7U]))) {
        bufp->chgBit(oldp+557,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net29944)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___140950_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net27262)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___387903___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+558,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___154860_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27262) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29591)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___223479___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+559,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___155651_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27262) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29583)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___224533___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+560,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___148331_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27262) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29685)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___214734___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+561,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___162074_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27262) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29490)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___233174___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+562,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___162865_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27262) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29479)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___234227___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+563,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___163649_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27262) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29468)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___235241___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+564,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___164337_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27262) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29459)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___236177___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+565,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30852)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27262) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29416)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___240843___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+566,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___149179_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27262) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29674)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___215813___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+567,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___149901_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27262) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29662)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___216782___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+568,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___150618_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27262) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29651)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___217749___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+569,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___151343_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27262) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29642)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___218719___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+570,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___152041_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27262) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29632)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___219673___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+571,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___152740_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27262) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29621)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___220612___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+572,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___153442_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27262) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT___153445_)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___221563___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+573,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___154313_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27262) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29600)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___222744___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x1eU]) | vlSelfRef.__Vm_traceActivity
                        [0x3bU]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x145U]))) {
        bufp->chgBit(oldp+574,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___139291_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net29344) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net27478)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___386460___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+575,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___154778_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27478) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29593)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___223366___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+576,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___155544_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27478) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29584)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___224387___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+577,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31111)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27478) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29687)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___214587___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+578,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___161992_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27478) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29492)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___233062___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+579,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___162759_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27478) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29481)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___234082___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+580,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___163569_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27478) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29470)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___235131___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+581,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___164255_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27478) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29461)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___236066___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+582,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30853)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27478) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29418)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___240733___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+583,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___149095_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27478) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29676)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___215701___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+584,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___149814_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27478) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29665)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___216668___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+585,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___150536_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27478) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29652)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___217638___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+586,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___151262_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27478) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29644)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___218609___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+587,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___151961_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27478) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29633)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___219555___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+588,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___152653_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27478) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29622)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___220499___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+589,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___153360_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27478) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29613)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___221454___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+590,((((IData)(vlSelfRef.scalerv_core__DOT__net31550) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___154233_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27478) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29602)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___222633___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x1fU]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0xecU]))) {
        bufp->chgBit(oldp+591,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30989)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27480) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29576)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___225317___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+592,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30973)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27480) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29561)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___226980___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+593,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30971)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27480) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29558)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___227223___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+594,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30963)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27480) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29548)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___228156___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+595,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___159086_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27480) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29538)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___229103___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+596,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30949)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27480) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29527)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___230041___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+597,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___160499_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27480) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29515)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___231011___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+598,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30937)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27480) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29504)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___231953___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+599,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30886)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27480) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT___164867_)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___236866___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+600,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30877)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27480) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29445)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___237787___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+601,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30869)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27480) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29437)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___238721___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+602,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30861)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27480) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29429)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___239654___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+603,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31315)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27480) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29410)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___241528___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x1fU]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x110U]))) {
        bufp->chgBit(oldp+604,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___142238_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net29341) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net27281)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___389131___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+605,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31381)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27281) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29590)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___223576___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+606,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31378)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27281) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29582)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___224659___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+607,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31361)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27281) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29533)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___229468___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+608,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31357)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27281) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29523)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___230389___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+609,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31353)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27281) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29510)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___231359___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+610,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31349)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27281) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29499)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___232295___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+611,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___148461_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27281) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29684)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___214868___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+612,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31346)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27281) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29487)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___233275___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+613,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31343)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27281) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29478)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___234352___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+614,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31340)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27281) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29467)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___235333___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+615,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31337)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27281) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29458)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___236272___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+616,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___167844_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27281) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT___167861_)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___240937___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+617,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31093)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27281) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29671)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___215907___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+618,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___149982_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27281) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29661)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___216880___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+619,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31400)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27281) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29649)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___217849___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+620,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31397)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27281) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29641)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___218818___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+621,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31394)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27281) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29629)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___219779___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+622,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31391)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27281) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29620)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___220710___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+623,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31388)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27281) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29610)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___221661___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+624,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31384)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27281) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29599)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___222840___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x1fU]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x148U]))) {
        bufp->chgBit(oldp+625,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___143723_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net29340) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net27469)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___390610___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+626,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31380)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27469) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29589)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___223700___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+627,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31377)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27469) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29581)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___224794___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+628,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31360)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27469) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29532)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___229580___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+629,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31356)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27469) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29521)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___230511___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+630,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31352)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27469) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29509)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___231473___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+631,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31348)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27469) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29497)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___232410___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+632,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___148569_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27469) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29683)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___215006___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+633,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31345)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27469) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29486)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___233397___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+634,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31342)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27469) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29477)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___234484___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+635,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31339)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27469) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29466)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___235449___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+636,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31336)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27469) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29457)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___236387___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+637,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___167925_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27469) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29414)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___241049___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+638,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___149347_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27469) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29670)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___216027___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+639,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___150073_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27469) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29659)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___216998___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+640,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31399)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27469) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT___150797_)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___217963___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+641,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31396)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27469) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29640)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___218937___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+642,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31393)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27469) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29628)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___219891___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+643,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31390)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27469) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29619)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___220831___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+644,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31387)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27469) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29609)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___221776___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+645,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31383)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27469) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29598)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___222955___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x1fU]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x153U]))) {
        bufp->chgBit(oldp+646,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30987)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27420) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29573)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___225553___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+647,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30981)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27420) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29566)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___226275___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+648,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30969)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27420) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29555)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___227455___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+649,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30960)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27420) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29545)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___228397___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+650,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30953)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27420) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29535)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___229331___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+651,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___159944_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27420) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29524)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___230270___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+652,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30941)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27420) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29513)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___231238___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+653,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30935)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27420) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29500)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___232175___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+654,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30884)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27420) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29451)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___237094___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+655,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30875)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27420) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29443)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___238028___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+656,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30867)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27420) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29435)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___238949___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+657,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30859)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27420) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29427)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___239879___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+658,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___168448_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27420) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29407)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___241750___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x1fU]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x56U]) | vlSelfRef.__Vm_traceActivity
                      [0x63U]) | vlSelfRef.__Vm_traceActivity
                     [0x9fU]))) {
        bufp->chgBit(oldp+659,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31379)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___145603_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29267)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___223821___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+660,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___155995_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___145603_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29266)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___224931___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+661,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31359)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___145603_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29260)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___229695___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+662,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31355)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___145603_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29258)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___230660___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+663,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31351)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___145603_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29256)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___231587___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+664,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31347)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___145603_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29254)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___232524___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+665,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31104)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___145603_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29276)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___215156___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+666,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31344)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___145603_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29253)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___233517___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+667,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31341)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___145603_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29251)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___234617___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+668,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31338)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___145603_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29249)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___235578___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+669,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31335)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___145603_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29247)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___236500___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+670,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31317)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___145603_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29241)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___241162___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+671,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31090)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___145603_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29275)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___216165___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+672,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31402)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___145603_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29274)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___217111___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+673,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31398)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___145603_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29273)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___218078___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+674,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31395)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___145603_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29272)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___219062___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+675,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31392)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___145603_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29271)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___220009___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+676,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31389)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___145603_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29270)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___220960___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+677,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31386)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___145603_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29269)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___221892___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+678,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31385)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___145603_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29268)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___222144___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x1fU]) | vlSelfRef.__Vm_traceActivity
                        [0x36U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0xecU]))) {
        bufp->chgBit(oldp+679,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___137678_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net29345) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net27480)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___384482___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+680,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___154663_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27480) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29594)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___223196___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+681,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___155441_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27480) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29585)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___224222___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+682,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___148101_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27480) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29688)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___214406___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+683,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30929)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27480) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29493)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___232888___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+684,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___162656_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27480) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29482)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___233918___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+685,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___163486_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27480) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29472)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___234991___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+686,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___164174_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27480) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29462)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___235927___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+687,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___167597_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27480) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29420)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___240589___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+688,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___149008_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27480) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29677)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___215555___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+689,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31310)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27480) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29402)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___242441___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+690,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31305)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27480) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29393)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___243369___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+691,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___149731_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27480) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29666)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___216526___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+692,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___150452_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27480) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29653)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___217492___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+693,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___151140_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27480) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29645)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___218437___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+694,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net32366)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27480) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29635)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___219414___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+695,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___152572_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27480) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29624)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___220357___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+696,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___153276_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27480) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29614)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___221308___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+697,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___154151_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27480) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29603)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___222493___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x1fU]) | vlSelfRef.__Vm_traceActivity
                        [0x36U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x106U]))) {
        bufp->chgBit(oldp+698,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___146904_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___146907_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net27387)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___213196___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+699,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31003)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27387) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29588)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___223962___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+700,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30991)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27387) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29579)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___225069___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+701,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30983)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27387) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29570)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___226051___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+702,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30975)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27387) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29563)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___226751___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+703,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___158214_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27387) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29551)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___227925___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+704,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___158918_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27387) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29541)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___228874___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+705,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30951)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27387) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29531)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___229818___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+706,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___160329_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27387) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29519)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___230783___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+707,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30939)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27387) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29508)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___231713___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+708,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___161701_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27387) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29496)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___232649___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+709,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___148814_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27387) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29680)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___215306___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+710,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___162458_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27387) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29485)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___233660___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+711,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___163307_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27387) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29475)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___234756___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+712,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___164007_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27387) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29464)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___235701___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+713,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30888)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27387) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29456)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___236626___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+714,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___165369_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27387) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29448)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___237560___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+715,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30871)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27387) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29439)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___238498___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+716,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___166743_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27387) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29431)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___239427___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+717,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30855)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27387) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29424)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___240364___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+718,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30850)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27387) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29413)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___241291___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+719,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30844)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27387) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29404)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___242214___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+720,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31087)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27387) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29668)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___216291___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+721,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___169468_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27387) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29396)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___243146___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+722,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30833)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27387) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29387)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___244055___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+723,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___150258_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27387) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29657)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___217242___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+724,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31068)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27387) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29648)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___218202___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+725,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31057)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27387) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29638)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___219188___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+726,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31047)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27387) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29627)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___220130___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+727,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___153111_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27387) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29618)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___221083___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+728,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___153793_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27387) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29608)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___222020___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+729,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___153988_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27387) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29606)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___222270___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x1fU]) | vlSelfRef.__Vm_traceActivity
                        [0x36U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x13dU]))) {
        bufp->chgBit(oldp+730,((((IData)(vlSelfRef.scalerv_core__DOT___135696_) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31594)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net29346) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net27467)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___382664___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+731,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___154575_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27467) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29596)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___223076___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+732,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___155335_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27467) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29586)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___224085___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+733,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___156204_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27467) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29577)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___225200___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+734,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___157435_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27467) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29562)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___226865___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+735,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30972)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27467) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29559)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___227111___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+736,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___158300_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27467) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29549)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___228038___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+737,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___159004_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27467) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29539)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___228991___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+738,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30950)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27467) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29529)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___229929___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+739,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___160419_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27467) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29517)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___230901___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+740,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30938)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27467) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29506)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___231840___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+741,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___147980_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27467) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29689)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___214254___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+742,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___161787_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27467) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29494)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___232767___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+743,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___162550_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27467) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29483)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___233781___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+744,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___163406_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27467) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29474)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___234880___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+745,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___164090_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27467) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29463)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___235813___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+746,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30887)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27467) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29455)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___236754___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+747,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30878)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27467) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29446)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___237670___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+748,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30870)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27467) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29438)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___238611___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+749,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30862)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27467) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29430)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___239539___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+750,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30849)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27467) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29412)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___241415___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+751,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___148924_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27467) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29678)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___215439___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+752,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30843)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27467) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29403)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___242326___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+753,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30837)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27467) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29395)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___243256___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+754,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___150367_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27467) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29655)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___217379___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+755,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___151054_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27467) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29646)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___218313___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+756,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___151798_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27467) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29637)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___219303___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+757,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31046)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27467) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29625)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___220243___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+758,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___153195_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27467) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29616)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___221197___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+759,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___154068_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27467) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29605)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___222380___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x1fU]) | vlSelfRef.__Vm_traceActivity
                        [0x3bU]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x153U]))) {
        bufp->chgBit(oldp+760,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net29944)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___140950_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net27420)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___387518___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+761,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___154860_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27420) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29591)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___223452___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+762,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___155651_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27420) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29583)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___224497___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+763,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___148331_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27420) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29685)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___214698___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+764,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___162074_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27420) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29490)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___233147___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+765,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___162865_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27420) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29479)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___234191___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+766,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___163649_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27420) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29468)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___235215___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+767,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___164337_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27420) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29459)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___236151___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+768,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30852)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27420) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29416)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___240817___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+769,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___149179_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27420) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29674)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___215787___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+770,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___149901_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27420) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29662)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___216756___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+771,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___150618_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27420) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29651)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___217722___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+772,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___151343_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27420) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29642)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___218693___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+773,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___152041_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27420) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29632)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___219643___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+774,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___152740_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27420) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29621)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___220586___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+775,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___153442_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27420) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT___153445_)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___221537___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+776,((((IData)(vlSelfRef.scalerv_core__DOT__net31594) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___154313_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27420) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29600)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___222718___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x20U]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0xbdU]))) {
        bufp->chgBit(oldp+777,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30987)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27298) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29573)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___225595___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+778,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30981)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27298) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29566)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___226317___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+779,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30969)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27298) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29555)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___227500___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+780,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30960)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27298) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29545)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___228439___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+781,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30953)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27298) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29535)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___229379___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+782,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___159944_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27298) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29524)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___230312___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+783,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30941)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27298) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29513)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___231280___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+784,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30935)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27298) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29500)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___232217___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+785,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30884)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27298) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29451)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___237139___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+786,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30875)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27298) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29443)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___238070___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+787,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30867)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27298) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29435)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___238997___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+788,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30859)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27298) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29427)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___239921___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+789,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___168448_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27298) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29407)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___241792___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x20U]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0xebU]))) {
        bufp->chgBit(oldp+790,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___142238_)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net29342)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___143301_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net27454)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___143301_))))))));
        bufp->chgBit(oldp+791,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31381)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27454)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___155003_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___154946_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___155003_))))))));
        bufp->chgBit(oldp+792,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31378)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27454)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___155846_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___155781_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___155846_))))))));
        bufp->chgBit(oldp+793,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31361)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27454)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___159403_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net29534)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___159403_))))))));
        bufp->chgBit(oldp+794,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31357)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27454)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___160079_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___160026_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___160079_))))))));
        bufp->chgBit(oldp+795,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31353)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27454)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___160797_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net29511)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___160797_))))))));
        bufp->chgBit(oldp+796,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31349)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27454)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___161488_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___161435_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___161488_))))))));
        bufp->chgBit(oldp+797,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___148461_)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27454)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___148533_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___148467_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___148533_))))))));
        bufp->chgBit(oldp+798,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31346)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27454)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___162220_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___162162_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___162220_))))))));
        bufp->chgBit(oldp+799,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31343)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27454)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___163056_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___162995_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___163056_))))))));
        bufp->chgBit(oldp+800,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31340)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27454)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___163782_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___163732_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___163782_))))))));
        bufp->chgBit(oldp+801,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31337)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27454)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___164472_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___164421_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___164472_))))))));
        bufp->chgBit(oldp+802,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___167844_)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27454)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___167895_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___167846_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___167895_))))))));
        bufp->chgBit(oldp+803,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31093)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27454)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___149315_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net29672)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___149315_))))))));
        bufp->chgBit(oldp+804,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___149982_)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27454)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___150041_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___149987_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___150041_))))))));
        bufp->chgBit(oldp+805,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31400)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27454)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___150761_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net29650)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___150761_))))))));
        bufp->chgBit(oldp+806,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31397)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27454)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___151482_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___151429_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___151482_))))))));
        bufp->chgBit(oldp+807,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31394)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27454)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___152194_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net29630)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___152194_))))))));
        bufp->chgBit(oldp+808,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31391)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27454)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___152880_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___152825_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___152880_))))))));
        bufp->chgBit(oldp+809,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31388)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27454)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___153579_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___153529_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___153579_))))))));
        bufp->chgBit(oldp+810,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT__net31384)) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27454)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___154451_))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___154398_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___154451_))))))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x20U]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x127U]))) {
        bufp->chgBit(oldp+811,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30988)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27398) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29574)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___225481___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+812,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30982)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27398) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29568)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___226206___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+813,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30970)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27398) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29556)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___227385___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+814,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___158485_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27398) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29546)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___228327___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+815,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30954)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27398) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29537)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___229260___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+816,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30948)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27398) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29526)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___230200___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+817,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30943)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27398) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29514)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___231169___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+818,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30936)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27398) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29503)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___232105___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+819,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30885)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27398) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29452)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___237025___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+820,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30876)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27398) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29444)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___237959___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+821,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30868)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27398) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29436)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___238877___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+822,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30860)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27398) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29428)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___239810___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+823,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31314)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27398) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29409)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___241681___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x20U]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x12eU]))) {
        bufp->chgBit(oldp+824,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30989)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27350) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29576)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___225364___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+825,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30973)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27350) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29561)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___227029___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+826,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30971)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27350) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29558)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___227269___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+827,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30963)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27350) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29548)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___228204___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+828,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___159086_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27350) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29538)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___229147___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+829,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30949)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27350) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29527)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___230083___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+830,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___160499_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27350) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29515)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___231055___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+831,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30937)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27350) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29504)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___231994___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+832,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30886)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27350) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT___164867_)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___236911___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+833,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30877)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27350) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29445)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___237836___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+834,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30869)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27350) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29437)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___238765___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+835,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30861)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27350) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29429)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___239695___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+836,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31315)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27350) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29410)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___241570___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x20U]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x56U]) | vlSelfRef.__Vm_traceActivity
                      [0x63U]) | vlSelfRef.__Vm_traceActivity
                     [0xd6U]))) {
        bufp->chgBit(oldp+837,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31379)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27450) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29267)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___223871___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+838,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___155995_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27450) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29266)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___224986___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+839,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31359)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27450) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29260)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___229739___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+840,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31355)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27450) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29258)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___230707___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+841,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31351)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27450) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29256)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___231634___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+842,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31347)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27450) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29254)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___232572___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+843,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31104)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27450) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29276)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___215214___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+844,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31344)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27450) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29253)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___233566___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+845,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31341)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27450) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29251)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___234672___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+846,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31338)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27450) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29249)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___235625___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+847,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31335)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27450) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29247)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___236547___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+848,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31317)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27450) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29241)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___241209___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+849,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31090)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27450) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29275)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___216210___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+850,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31402)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27450) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29274)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___217160___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+851,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31398)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27450) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29273)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___218122___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+852,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31395)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27450) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29272)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___219110___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+853,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31392)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27450) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29271)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___220054___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+854,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31389)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27450) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29270)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___221007___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+855,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31386)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27450) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29269)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___221938___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+856,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31385)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27450) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29268)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___222192___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((vlSelfRef.__Vm_traceActivity
                       [1U] | vlSelfRef.__Vm_traceActivity
                       [0x20U]) | vlSelfRef.__Vm_traceActivity
                      [0x31U]) | vlSelfRef.__Vm_traceActivity
                     [0x15dU]))) {
        bufp->chgBit(oldp+857,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 | (IData)(vlSelfRef.scalerv_core__DOT__net29939)) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___391370___DOT____VdfgRegularize_h469bbfae_0_0))));
        bufp->chgBit(oldp+858,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 | (IData)(vlSelfRef.scalerv_core__DOT__net31006)) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___223747___DOT____VdfgRegularize_h469bbfae_0_0))));
        bufp->chgBit(oldp+859,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 | (IData)(vlSelfRef.scalerv_core__DOT__net30994)) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___224853___DOT____VdfgRegularize_h469bbfae_0_0))));
        bufp->chgBit(oldp+860,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 | (IData)(vlSelfRef.scalerv_core__DOT__net31105)) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___215070___DOT____VdfgRegularize_h469bbfae_0_0))));
        bufp->chgBit(oldp+861,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 | (IData)(vlSelfRef.scalerv_core__DOT__net30923)) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___233444___DOT____VdfgRegularize_h469bbfae_0_0))));
        bufp->chgBit(oldp+862,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 | (IData)(vlSelfRef.scalerv_core__DOT___163107_)) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___234539___DOT____VdfgRegularize_h469bbfae_0_0))));
        bufp->chgBit(oldp+863,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 | (IData)(vlSelfRef.scalerv_core__DOT___163825_)) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___235501___DOT____VdfgRegularize_h469bbfae_0_0))));
        bufp->chgBit(oldp+864,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 | (IData)(vlSelfRef.scalerv_core__DOT__net30891)) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___236434___DOT____VdfgRegularize_h469bbfae_0_0))));
        bufp->chgBit(oldp+865,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 | (IData)(vlSelfRef.scalerv_core__DOT__net31318)) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___241096___DOT____VdfgRegularize_h469bbfae_0_0))));
        bufp->chgBit(oldp+866,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 | (IData)(vlSelfRef.scalerv_core__DOT__net31091)) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___216083___DOT____VdfgRegularize_h469bbfae_0_0))));
        bufp->chgBit(oldp+867,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 | (IData)(vlSelfRef.scalerv_core__DOT__net31403)) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___217044___DOT____VdfgRegularize_h469bbfae_0_0))));
        bufp->chgBit(oldp+868,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 | (IData)(vlSelfRef.scalerv_core__DOT__net31071)) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___218009___DOT____VdfgRegularize_h469bbfae_0_0))));
        bufp->chgBit(oldp+869,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 | (IData)(vlSelfRef.scalerv_core__DOT__net31060)) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___218991___DOT____VdfgRegularize_h469bbfae_0_0))));
        bufp->chgBit(oldp+870,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 | (IData)(vlSelfRef.scalerv_core__DOT__net31050)) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___219940___DOT____VdfgRegularize_h469bbfae_0_0))));
        bufp->chgBit(oldp+871,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 | (IData)(vlSelfRef.scalerv_core__DOT__net31038)) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___220883___DOT____VdfgRegularize_h469bbfae_0_0))));
        bufp->chgBit(oldp+872,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 | (IData)(vlSelfRef.scalerv_core__DOT___153625_)) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___221824___DOT____VdfgRegularize_h469bbfae_0_0))));
        bufp->chgBit(oldp+873,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 | (IData)(vlSelfRef.scalerv_core__DOT___154496_)) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___223004___DOT____VdfgRegularize_h469bbfae_0_0))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x20U]) | vlSelfRef.__Vm_traceActivity
                        [0x36U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0xe2U]))) {
        bufp->chgBit(oldp+874,((((IData)(vlSelfRef.scalerv_core__DOT___135696_) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31515)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net29346) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net27490)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___383528___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+875,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___154575_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27490) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29596)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___223124___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+876,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___155335_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27490) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29586)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___224140___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+877,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___156204_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27490) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29577)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___225244___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+878,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___157435_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27490) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29562)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___226909___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+879,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30972)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27490) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29559)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___227155___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+880,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___158300_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27490) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29549)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___228084___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+881,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___159004_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27490) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29539)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___229035___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+882,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30950)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27490) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29529)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___229972___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+883,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___160419_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27490) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29517)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___230944___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+884,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30938)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27490) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29506)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___231885___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+885,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___147980_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27490) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29689)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___214315___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+886,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___161787_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27490) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29494)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___232816___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+887,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___162550_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27490) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29483)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___233835___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+888,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___163406_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27490) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29474)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___234923___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+889,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___164090_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27490) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29463)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___235859___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+890,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30887)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27490) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29455)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___236798___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+891,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30878)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27490) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29446)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___237716___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+892,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30870)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27490) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29438)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___238654___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+893,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30862)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27490) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29430)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___239585___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+894,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30849)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27490) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29412)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___241459___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+895,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___148924_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27490) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29678)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___215485___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+896,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30843)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27490) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29403)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___242370___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+897,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30837)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27490) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29395)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___243302___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+898,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___150367_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27490) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29655)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___217425___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+899,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___151054_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27490) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29646)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___218359___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+900,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___151798_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27490) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29637)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___219347___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+901,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31046)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27490) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29625)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___220288___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+902,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___153195_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27490) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29616)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___221241___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+903,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___154068_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27490) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29605)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___222426___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x20U]) | vlSelfRef.__Vm_traceActivity
                        [0x36U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x12eU]))) {
        bufp->chgBit(oldp+904,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___137678_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net29345) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net27350)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___385248___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+905,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___154663_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27350) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29594)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___223254___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+906,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___155441_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27350) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29585)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___224270___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+907,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___148101_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27350) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29688)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___214458___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+908,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30929)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27350) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29493)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___232949___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+909,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___162656_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27350) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29482)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___233965___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+910,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___163486_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27350) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29472)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___235034___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+911,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___164174_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27350) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29462)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___235969___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+912,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___167597_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27350) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29420)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___240634___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+913,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___149008_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27350) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29677)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___215600___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+914,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31310)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27350) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29402)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___242493___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+915,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31305)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27350) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29393)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___243412___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+916,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___149731_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27350) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29666)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___216568___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+917,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___150452_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27350) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29653)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___217537___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+918,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___151140_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27350) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29645)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___218491___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+919,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net32366)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27350) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29635)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___219458___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+920,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___152572_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27350) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29624)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___220399___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+921,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___153276_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27350) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29614)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___221353___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+922,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___154151_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27350) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29603)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___222537___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x20U]) | vlSelfRef.__Vm_traceActivity
                        [0x36U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x136U]))) {
        bufp->chgBit(oldp+923,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___146904_)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___146900_)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT__net27410))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___213831___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+924,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31003)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27410)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___155238_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___224008___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+925,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30991)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27410)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___156100_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___225114___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+926,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30983)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27410)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___156832_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___226091___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+927,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30975)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27410)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___157349_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___226791___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+928,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___158214_)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27410)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___158212_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___227965___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+929,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___158918_)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27410)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___158916_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___228916___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+930,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30951)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27410)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___159607_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___229858___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+931,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___160329_)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27410)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___160327_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___230827___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+932,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30939)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27410)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___161006_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___231760___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+933,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___161701_)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27410)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___161699_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___232688___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+934,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___148814_)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27410)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___148811_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___215351___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+935,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___162458_)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27410)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___162454_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___233705___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+936,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___163307_)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27410)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___163305_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___234802___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+937,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___164007_)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27410)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___164005_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___235741___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+938,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30888)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27410)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___164679_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___236672___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+939,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___165369_)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27410)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___165367_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___237600___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+940,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30871)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27410)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___166058_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___238540___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+941,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___166743_)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27410)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___166741_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___239466___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+942,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30855)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27410)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___167430_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___240403___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+943,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30850)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27410)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___168101_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___241336___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+944,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30844)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27410)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___168782_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___242254___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+945,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31087)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27410)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___149553_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___216331___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+946,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___169468_)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27410)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___169466_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___243186___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+947,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30833)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27410)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___170129_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___244094___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+948,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___150258_)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27410)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___150256_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___217291___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+949,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31068)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27410)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___150968_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___218241___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+950,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31057)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27410)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___151706_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___219233___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+951,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31047)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27410)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___152402_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___220171___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+952,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___153111_)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27410)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___153109_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___221122___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+953,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___153793_)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27410)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___153790_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___222066___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+954,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___153988_)) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27410)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___153985_))) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___222309___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x20U]) | vlSelfRef.__Vm_traceActivity
                        [0x3bU]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0xbdU]))) {
        bufp->chgBit(oldp+955,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net29944)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT___140950_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net27298)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___388276___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+956,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___154860_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27298) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29591)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___223495___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+957,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___155651_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27298) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29583)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___224556___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+958,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___148331_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27298) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29685)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___214757___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+959,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___162074_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27298) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29490)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___233190___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+960,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___162865_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27298) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29479)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___234250___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+961,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___163649_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27298) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29468)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___235257___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+962,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___164337_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27298) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29459)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___236193___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+963,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30852)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27298) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29416)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___240859___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+964,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___149179_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27298) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29674)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___215829___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+965,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___149901_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27298) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29662)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___216798___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+966,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___150618_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27298) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29651)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___217767___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+967,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___151343_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27298) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29642)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___218735___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+968,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___152041_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27298) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29632)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___219691___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+969,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___152740_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27298) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29621)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___220628___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+970,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___153442_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27298) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT___153445_)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___221579___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+971,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___154313_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27298) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29600)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___222760___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x20U]) | vlSelfRef.__Vm_traceActivity
                        [0x3bU]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x127U]))) {
        bufp->chgBit(oldp+972,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___139291_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net29344) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net27398)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___386799___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+973,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___154778_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27398) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29593)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___223381___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+974,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___155544_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27398) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29584)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___224406___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+975,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net31111)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27398) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29687)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___214606___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+976,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___161992_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27398) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29492)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___233078___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+977,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___162759_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27398) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29481)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___234101___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+978,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___163569_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27398) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29470)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___235146___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+979,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___164255_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27398) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29461)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___236081___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+980,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT__net30853)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27398) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29418)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___240749___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+981,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___149095_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27398) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29676)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___215716___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+982,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___149814_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27398) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29665)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___216684___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+983,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___150536_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27398) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29652)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___217654___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+984,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___151262_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27398) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29644)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___218624___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+985,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___151961_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27398) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29633)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___219570___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+986,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___152653_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27398) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29622)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___220516___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+987,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___153360_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27398) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29613)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___221470___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+988,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___154233_)) 
                                | (((IData)(vlSelfRef.scalerv_core__DOT__net27398) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT__net29602)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___222648___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((vlSelfRef.__Vm_traceActivity
                       [1U] | vlSelfRef.__Vm_traceActivity
                       [0x20U]) | vlSelfRef.__Vm_traceActivity
                      [0x3bU]) | vlSelfRef.__Vm_traceActivity
                     [0x15dU]))) {
        bufp->chgBit(oldp+989,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 | (IData)(vlSelfRef.scalerv_core__DOT___156647_)) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___225845___DOT____VdfgRegularize_h469bbfae_0_0))));
        bufp->chgBit(oldp+990,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 | (IData)(vlSelfRef.scalerv_core__DOT___157188_)) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___226561___DOT____VdfgRegularize_h469bbfae_0_0))));
        bufp->chgBit(oldp+991,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 | (IData)(vlSelfRef.scalerv_core__DOT___158051_)) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___227734___DOT____VdfgRegularize_h469bbfae_0_0))));
        bufp->chgBit(oldp+992,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 | (IData)(vlSelfRef.scalerv_core__DOT___158750_)) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___228682___DOT____VdfgRegularize_h469bbfae_0_0))));
        bufp->chgBit(oldp+993,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 | (IData)(vlSelfRef.scalerv_core__DOT___159447_)) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___229627___DOT____VdfgRegularize_h469bbfae_0_0))));
        bufp->chgBit(oldp+994,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 | (IData)(vlSelfRef.scalerv_core__DOT___160124_)) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___230571___DOT____VdfgRegularize_h469bbfae_0_0))));
        bufp->chgBit(oldp+995,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 | (IData)(vlSelfRef.scalerv_core__DOT___160843_)) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___231520___DOT____VdfgRegularize_h469bbfae_0_0))));
        bufp->chgBit(oldp+996,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 | (IData)(vlSelfRef.scalerv_core__DOT___161533_)) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___232456___DOT____VdfgRegularize_h469bbfae_0_0))));
        bufp->chgBit(oldp+997,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 | (IData)(vlSelfRef.scalerv_core__DOT___165208_)) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___237371___DOT____VdfgRegularize_h469bbfae_0_0))));
        bufp->chgBit(oldp+998,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 | (IData)(vlSelfRef.scalerv_core__DOT___165895_)) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___238306___DOT____VdfgRegularize_h469bbfae_0_0))));
        bufp->chgBit(oldp+999,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                 | (IData)(vlSelfRef.scalerv_core__DOT___166581_)) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___239240___DOT____VdfgRegularize_h469bbfae_0_0))));
        bufp->chgBit(oldp+1000,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                  | (IData)(vlSelfRef.scalerv_core__DOT___167249_)) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___240166___DOT____VdfgRegularize_h469bbfae_0_0))));
        bufp->chgBit(oldp+1001,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                  | (IData)(vlSelfRef.scalerv_core__DOT__net30846)) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___242026___DOT____VdfgRegularize_h469bbfae_0_0))));
        bufp->chgBit(oldp+1002,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                  | (IData)(vlSelfRef.scalerv_core__DOT___169308_)) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___242959___DOT____VdfgRegularize_h469bbfae_0_0))));
        bufp->chgBit(oldp+1003,((((IData)(vlSelfRef.scalerv_core__DOT__net31515) 
                                  | (IData)(vlSelfRef.scalerv_core__DOT___169969_)) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___243868___DOT____VdfgRegularize_h469bbfae_0_0))));
    }
    if (VL_UNLIKELY(((((((vlSelfRef.__Vm_traceActivity
                          [1U] | vlSelfRef.__Vm_traceActivity
                          [0x21U]) | vlSelfRef.__Vm_traceActivity
                         [0x31U]) | vlSelfRef.__Vm_traceActivity
                        [0x4aU]) | vlSelfRef.__Vm_traceActivity
                       [0x56U]) | vlSelfRef.__Vm_traceActivity
                      [0x63U]) | vlSelfRef.__Vm_traceActivity
                     [0x88U]))) {
        bufp->chgBit(oldp+1004,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT__net31379)) 
                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27363)) 
                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___155211_))) 
                                          | ((~ ((~ (IData)(vlSelfRef.scalerv_core__DOT__net29222)) 
                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__net29267)))) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___155211_))))))));
        bufp->chgBit(oldp+1005,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT___155995_)) 
                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27363)) 
                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___156074_))) 
                                          | ((~ ((~ (IData)(vlSelfRef.scalerv_core__DOT__net29222)) 
                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__net29266)))) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___156074_))))))));
        bufp->chgBit(oldp+1006,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT__net31359)) 
                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27363)) 
                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___159586_))) 
                                          | ((~ ((~ (IData)(vlSelfRef.scalerv_core__DOT__net29222)) 
                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__net29260)))) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___159586_))))))));
        bufp->chgBit(oldp+1007,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT__net31355)) 
                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27363)) 
                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___160306_))) 
                                          | ((~ ((~ (IData)(vlSelfRef.scalerv_core__DOT__net29222)) 
                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__net29258)))) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___160306_))))))));
        bufp->chgBit(oldp+1008,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT__net31351)) 
                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27363)) 
                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___160985_))) 
                                          | ((~ ((~ (IData)(vlSelfRef.scalerv_core__DOT__net29222)) 
                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__net29256)))) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___160985_))))))));
        bufp->chgBit(oldp+1009,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT__net31347)) 
                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27363)) 
                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___161676_))) 
                                          | ((~ ((~ (IData)(vlSelfRef.scalerv_core__DOT__net29222)) 
                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__net29254)))) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___161676_))))))));
        bufp->chgBit(oldp+1010,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT__net31104)) 
                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27363)) 
                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___148782_))) 
                                          | ((~ ((~ (IData)(vlSelfRef.scalerv_core__DOT__net29222)) 
                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__net29276)))) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___148782_))))))));
        bufp->chgBit(oldp+1011,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT__net31344)) 
                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27363)) 
                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___162426_))) 
                                          | ((~ ((~ (IData)(vlSelfRef.scalerv_core__DOT__net29222)) 
                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__net29253)))) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___162426_))))))));
        bufp->chgBit(oldp+1012,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT__net31341)) 
                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27363)) 
                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___163280_))) 
                                          | ((~ ((~ (IData)(vlSelfRef.scalerv_core__DOT__net29222)) 
                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__net29251)))) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___163280_))))))));
        bufp->chgBit(oldp+1013,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT__net31338)) 
                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27363)) 
                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___163984_))) 
                                          | ((~ ((~ (IData)(vlSelfRef.scalerv_core__DOT__net29222)) 
                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__net29249)))) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___163984_))))))));
        bufp->chgBit(oldp+1014,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT__net31335)) 
                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27363)) 
                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___164658_))) 
                                          | ((~ ((~ (IData)(vlSelfRef.scalerv_core__DOT__net29222)) 
                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__net29247)))) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___164658_))))))));
        bufp->chgBit(oldp+1015,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT__net31317)) 
                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27363)) 
                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___168080_))) 
                                          | ((~ ((~ (IData)(vlSelfRef.scalerv_core__DOT__net29222)) 
                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__net29241)))) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___168080_))))))));
        bufp->chgBit(oldp+1016,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT__net31090)) 
                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27363)) 
                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___149530_))) 
                                          | ((~ ((~ (IData)(vlSelfRef.scalerv_core__DOT__net29222)) 
                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__net29275)))) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___149530_))))))));
        bufp->chgBit(oldp+1017,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT__net31402)) 
                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27363)) 
                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___150231_))) 
                                          | ((~ ((~ (IData)(vlSelfRef.scalerv_core__DOT__net29222)) 
                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__net29274)))) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___150231_))))))));
        bufp->chgBit(oldp+1018,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT__net31398)) 
                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27363)) 
                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___150945_))) 
                                          | ((~ ((~ (IData)(vlSelfRef.scalerv_core__DOT__net29222)) 
                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__net29273)))) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___150945_))))))));
        bufp->chgBit(oldp+1019,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT__net31395)) 
                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27363)) 
                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___151685_))) 
                                          | ((~ ((~ (IData)(vlSelfRef.scalerv_core__DOT__net29222)) 
                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__net29272)))) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___151685_))))))));
        bufp->chgBit(oldp+1020,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT__net31392)) 
                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27363)) 
                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___152381_))) 
                                          | ((~ ((~ (IData)(vlSelfRef.scalerv_core__DOT__net29222)) 
                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__net29271)))) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___152381_))))))));
        bufp->chgBit(oldp+1021,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT__net31389)) 
                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27363)) 
                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___153087_))) 
                                          | ((~ ((~ (IData)(vlSelfRef.scalerv_core__DOT__net29222)) 
                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__net29270)))) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___153087_))))))));
        bufp->chgBit(oldp+1022,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT__net31386)) 
                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27363)) 
                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___153769_))) 
                                          | ((~ ((~ (IData)(vlSelfRef.scalerv_core__DOT__net29222)) 
                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__net29269)))) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___153769_))))))));
        bufp->chgBit(oldp+1023,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT__net31385)) 
                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27363)) 
                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___153961_))) 
                                          | ((~ ((~ (IData)(vlSelfRef.scalerv_core__DOT__net29222)) 
                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__net29268)))) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___153961_))))))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x21U]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0xc4U]))) {
        bufp->chgBit(oldp+1024,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT___143723_)) 
                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT___143961_)) 
                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___144873_))) 
                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT__net27257)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___144873_))))))));
        bufp->chgBit(oldp+1025,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT__net31380)) 
                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27257)) 
                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___155112_))) 
                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___155043_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___155112_))))))));
        bufp->chgBit(oldp+1026,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT__net31377)) 
                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27257)) 
                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___155972_))) 
                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___155885_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___155972_))))))));
        bufp->chgBit(oldp+1027,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT__net31360)) 
                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27257)) 
                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___159502_))) 
                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___159436_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___159502_))))))));
        bufp->chgBit(oldp+1028,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT__net31356)) 
                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27257)) 
                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___160206_))) 
                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___160113_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___160206_))))))));
        bufp->chgBit(oldp+1029,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT__net31352)) 
                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27257)) 
                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___160899_))) 
                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___160831_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___160899_))))))));
        bufp->chgBit(oldp+1030,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT__net31348)) 
                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27257)) 
                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___161587_))) 
                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___161522_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___161587_))))))));
        bufp->chgBit(oldp+1031,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT___148569_)) 
                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27257)) 
                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___148669_))) 
                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___148575_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___148669_))))))));
        bufp->chgBit(oldp+1032,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT__net31345)) 
                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27257)) 
                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___162329_))) 
                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___162260_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___162329_))))))));
        bufp->chgBit(oldp+1033,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT__net31342)) 
                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27257)) 
                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___163178_))) 
                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___163095_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___163178_))))))));
        bufp->chgBit(oldp+1034,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT__net31339)) 
                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27257)) 
                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___163892_))) 
                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___163814_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___163892_))))))));
        bufp->chgBit(oldp+1035,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT__net31336)) 
                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27257)) 
                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___164573_))) 
                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___164506_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___164573_))))))));
        bufp->chgBit(oldp+1036,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT___167925_)) 
                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27257)) 
                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___167995_))) 
                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___167927_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___167995_))))))));
        bufp->chgBit(oldp+1037,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT___149347_)) 
                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27257)) 
                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___149434_))) 
                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___149351_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___149434_))))))));
        bufp->chgBit(oldp+1038,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT___150073_)) 
                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27257)) 
                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___150143_))) 
                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___150076_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___150143_))))))));
        bufp->chgBit(oldp+1039,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT__net31399)) 
                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27257)) 
                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___150860_))) 
                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___150795_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___150860_))))))));
        bufp->chgBit(oldp+1040,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT__net31396)) 
                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27257)) 
                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___151595_))) 
                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___151521_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___151595_))))))));
        bufp->chgBit(oldp+1041,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT__net31393)) 
                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27257)) 
                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___152295_))) 
                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___152226_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___152295_))))))));
        bufp->chgBit(oldp+1042,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT__net31390)) 
                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27257)) 
                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___152994_))) 
                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___152916_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___152994_))))))));
        bufp->chgBit(oldp+1043,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT__net31387)) 
                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27257)) 
                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___153683_))) 
                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___153613_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___153683_))))))));
        bufp->chgBit(oldp+1044,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT__net31383)) 
                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27257)) 
                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___154553_))) 
                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___154485_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___154553_))))))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x21U]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0xfaU]))) {
        bufp->chgBit(oldp+1045,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30989)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27400) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29576)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___225381___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1046,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30973)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27400) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29561)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___227051___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1047,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30971)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27400) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29558)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___227287___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1048,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30963)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27400) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29548)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___228227___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1049,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___159086_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27400) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29538)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___229164___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1050,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30949)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27400) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29527)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___230101___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1051,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___160499_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27400) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29515)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___231073___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1052,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30937)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27400) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29504)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___232012___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1053,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30886)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27400) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT___164867_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___236928___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1054,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30877)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27400) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29445)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___237859___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1055,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30869)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27400) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29437)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___238783___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1056,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30861)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27400) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29429)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___239713___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1057,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31315)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27400) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29410)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___241588___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x21U]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x100U]))) {
        bufp->chgBit(oldp+1058,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30987)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27295) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29573)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___225613___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1059,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30981)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27295) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29566)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___226335___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1060,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30969)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27295) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29555)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___227518___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1061,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30960)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27295) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29545)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___228457___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1062,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30953)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27295) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29535)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___229401___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1063,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___159944_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27295) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29524)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___230330___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1064,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30941)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27295) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29513)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___231299___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1065,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30935)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27295) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29500)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___232235___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1066,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30884)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27295) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29451)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___237157___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1067,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30875)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27295) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29443)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___238088___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1068,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30867)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27295) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29435)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___239019___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1069,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30859)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27295) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29427)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___239939___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1070,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___168448_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27295) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29407)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___241810___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x21U]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x123U]))) {
        bufp->chgBit(oldp+1071,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30988)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27395) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29574)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___225498___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1072,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30982)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27395) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29568)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___226225___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1073,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30970)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27395) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29556)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___227404___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1074,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___158485_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27395) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29546)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___228346___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1075,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30954)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27395) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29537)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___229277___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1076,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30948)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27395) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29526)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___230220___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1077,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30943)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27395) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29514)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___231188___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1078,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30936)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27395) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29503)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___232124___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1079,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30885)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27395) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29452)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___237042___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1080,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30876)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27395) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29444)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___237978___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1081,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30868)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27395) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29436)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___238896___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1082,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30860)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27395) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29428)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___239829___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1083,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31314)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27395) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29409)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___241700___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x21U]) | vlSelfRef.__Vm_traceActivity
                        [0x36U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x99U]))) {
        bufp->chgBit(oldp+1084,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___146904_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___146907_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net27361)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___147638_)))));
        bufp->chgBit(oldp+1085,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31003)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27361) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29588)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___224025___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1086,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30991)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27361) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29579)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___225136___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1087,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30983)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27361) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29570)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___156897_)))));
        bufp->chgBit(oldp+1088,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30975)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27361) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29563)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___226810___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1089,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___158214_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27361) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29551)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___227982___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1090,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___158918_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27361) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29541)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___228934___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1091,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30951)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27361) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29531)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___159673_)))));
        bufp->chgBit(oldp+1092,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___160329_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27361) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29519)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___230846___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1093,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30939)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27361) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29508)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___231781___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1094,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___161701_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27361) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29496)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___232706___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1095,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___148814_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27361) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29680)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___215373___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1096,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___162458_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27361) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29485)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___162527_)))));
        bufp->chgBit(oldp+1097,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___163307_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27361) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29475)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___234823___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1098,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___164007_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27361) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29464)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___235758___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1099,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30888)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27361) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29456)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___236693___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1100,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___165369_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27361) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29448)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___165430_)))));
        bufp->chgBit(oldp+1101,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30871)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27361) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29439)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___238557___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1102,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___166743_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27361) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29431)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___239485___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1103,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30855)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27361) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29424)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___240421___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1104,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30850)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27361) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29413)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___168178_)))));
        bufp->chgBit(oldp+1105,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30844)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27361) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29404)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___242271___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1106,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31087)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27361) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29668)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___216348___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1107,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___169468_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27361) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29396)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___243203___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1108,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30833)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27361) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29387)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___244112___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1109,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___150258_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27361) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29657)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___217315___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1110,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31068)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27361) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29648)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___151031_)))));
        bufp->chgBit(oldp+1111,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31057)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27361) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29638)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___219250___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1112,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31047)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27361) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29627)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___220189___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1113,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___153111_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27361) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29618)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___221140___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1114,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___153793_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27361) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29608)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___153868_)))));
        bufp->chgBit(oldp+1115,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___153988_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27361) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29606)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___222327___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x21U]) | vlSelfRef.__Vm_traceActivity
                        [0x36U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0xe1U]))) {
        bufp->chgBit(oldp+1116,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___154575_)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27485)) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29596)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___223141___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1117,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___155335_)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27485)) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29586)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___224161___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1118,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___157435_)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27485)) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29562)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___226926___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1119,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30972)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27485)) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29559)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___227173___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1120,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___158300_)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27485)) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29549)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___228101___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1121,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30950)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27485)) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29529)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___229989___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1122,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___160419_)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27485)) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29517)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___230961___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1123,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30938)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27485)) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29506)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___231902___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1124,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___147980_)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27485)) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29689)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___214338___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1125,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___162550_)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27485)) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29483)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___233856___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1126,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___163406_)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27485)) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29474)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___234940___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1127,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___164090_)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27485)) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29463)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___235876___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1128,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30878)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27485)) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29446)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___237733___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1129,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30870)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27485)) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29438)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___238671___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1130,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30862)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27485)) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29430)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___239602___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1131,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30849)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27485)) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29412)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___241476___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1132,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___148924_)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27485)) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29678)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___215502___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1133,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30843)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27485)) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29403)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___242387___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1134,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30837)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27485)) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29395)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___243319___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1135,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___151054_)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27485)) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29646)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___218376___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1136,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___151798_)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27485)) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29637)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___219364___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1137,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31046)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27485)) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29625)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___220305___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1138,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___154068_)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27485)) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29605)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___222443___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x21U]) | vlSelfRef.__Vm_traceActivity
                        [0x36U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0xfaU]))) {
        bufp->chgBit(oldp+1139,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___137678_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net29345) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net27400)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___385326___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1140,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___154663_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27400) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29594)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___223277___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1141,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___155441_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27400) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29585)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___224293___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1142,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___148101_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27400) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29688)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___214481___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1143,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30929)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27400) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29493)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___232971___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1144,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___162656_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27400) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29482)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___233988___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1145,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___163486_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27400) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29472)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___235052___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1146,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___164174_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27400) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29462)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___235987___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1147,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___167597_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27400) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29420)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___240651___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1148,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___149008_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27400) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29677)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___215618___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1149,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31310)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27400) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29402)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___242516___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1150,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31305)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27400) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29393)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___243430___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1151,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___149731_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27400) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29666)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___216586___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1152,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___150452_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27400) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29653)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___217554___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1153,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___151140_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27400) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29645)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___218518___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1154,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net32366)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27400) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29635)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___219476___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1155,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___152572_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27400) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29624)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___220417___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1156,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___153276_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27400) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29614)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___221370___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1157,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___154151_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27400) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29603)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___222555___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x21U]) | vlSelfRef.__Vm_traceActivity
                        [0x3bU]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x100U]))) {
        bufp->chgBit(oldp+1158,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net29944)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___140950_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net27295)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___388351___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1159,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___154860_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27295) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29591)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___223513___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1160,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___155651_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27295) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29583)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___224583___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1161,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___148331_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27295) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29685)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___214784___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1162,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___162074_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27295) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29490)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___233208___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1163,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___162865_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27295) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29479)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___234277___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1164,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___163649_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27295) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29468)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___235275___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1165,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___164337_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27295) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29459)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___236212___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1166,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30852)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27295) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29416)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___240878___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1167,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___149179_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27295) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29674)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___215847___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1168,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___149901_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27295) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29662)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___216817___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1169,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___150618_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27295) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29651)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___217785___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1170,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___151343_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27295) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29642)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___218753___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1171,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___152041_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27295) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29632)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___219713___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1172,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___152740_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27295) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29621)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___220646___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1173,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___153442_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27295) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT___153445_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___221598___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1174,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___154313_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27295) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29600)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___222778___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x21U]) | vlSelfRef.__Vm_traceActivity
                        [0x3bU]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x123U]))) {
        bufp->chgBit(oldp+1175,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___139291_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net29344) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net27395)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___386872___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1176,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___154778_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27395) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29593)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___223400___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1177,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___155544_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27395) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29584)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___224429___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1178,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31111)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27395) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29687)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___214629___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1179,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___161992_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27395) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29492)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___233094___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1180,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___162759_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27395) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29481)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___234124___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1181,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___163569_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27395) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29470)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___235165___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1182,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___164255_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27395) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29461)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___236100___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1183,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30853)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27395) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29418)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___240766___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1184,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___149095_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27395) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29676)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___215735___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1185,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___149814_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27395) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29665)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___216704___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1186,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___150536_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27395) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29652)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___217670___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1187,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___151262_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27395) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29644)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___218643___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1188,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___151961_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27395) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29633)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___219589___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1189,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___152653_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27395) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29622)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___220535___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1190,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___153360_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27395) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29613)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___221486___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1191,((((IData)(vlSelfRef.scalerv_core__DOT__net31479) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___154233_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27395) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29602)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___222667___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x22U]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x89U]))) {
        bufp->chgBit(oldp+1192,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30988)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27439) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29574)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___225519___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1193,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30982)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27439) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29568)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___226246___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1194,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30970)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27439) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29556)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___227425___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1195,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___158485_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27439) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29546)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___228368___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1196,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30954)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27439) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29537)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___229298___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1197,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30948)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27439) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29526)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___230241___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1198,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30943)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27439) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29514)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___231209___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1199,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30936)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27439) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29503)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___232146___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1200,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30885)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27439) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29452)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___237063___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1201,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30876)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27439) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29444)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___237999___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1202,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30868)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27439) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29436)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___238917___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1203,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30860)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27439) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29428)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___239850___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1204,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31314)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27439) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29409)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___241721___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x22U]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0xb1U]))) {
        bufp->chgBit(oldp+1205,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30989)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27308) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29576)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___225404___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1206,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30973)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27308) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29561)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___227078___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1207,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30971)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27308) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29558)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___227310___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1208,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30963)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27308) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29548)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___228254___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1209,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___159086_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27308) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29538)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___229187___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1210,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30949)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27308) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29527)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___230123___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1211,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___160499_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27308) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29515)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___231097___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1212,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30937)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27308) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29504)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___232034___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1213,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30886)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27308) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT___164867_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___236951___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1214,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30877)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27308) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29445)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___237886___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1215,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30869)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27308) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29437)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___238806___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1216,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30861)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27308) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29429)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___239735___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1217,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31315)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27308) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29410)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___241610___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x22U]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0xb2U]))) {
        bufp->chgBit(oldp+1218,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___142238_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net29341) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net27279)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___390249___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1219,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31381)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27279) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29590)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___223662___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1220,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31378)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27279) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29582)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___224753___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1221,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31361)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27279) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29533)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___229544___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1222,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31357)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27279) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29523)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___230469___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1223,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31353)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27279) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29510)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___231435___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1224,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31349)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27279) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29499)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___232374___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1225,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___148461_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27279) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29684)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___214960___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1226,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31346)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27279) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29487)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___233359___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1227,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31343)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27279) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29478)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___234443___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1228,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31340)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27279) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29467)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___235411___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1229,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31337)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27279) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29458)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___236350___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1230,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___167844_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27279) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT___167861_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___241012___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1231,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31093)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27279) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29671)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___215986___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1232,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___149982_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27279) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29661)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___216960___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1233,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31400)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27279) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29649)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___217926___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1234,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31397)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27279) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29641)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___218897___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1235,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31394)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27279) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29629)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___219855___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1236,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31391)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27279) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29620)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___220792___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1237,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31388)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27279) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29610)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___221737___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1238,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31384)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27279) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29599)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___222919___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x22U]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0xcdU]))) {
        bufp->chgBit(oldp+1239,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30987)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27330) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29573)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___225634___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1240,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30981)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27330) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29566)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___226356___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1241,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30969)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27330) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29555)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___227539___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1242,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30960)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27330) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29545)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___228479___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1243,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30953)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27330) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29535)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___229427___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1244,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___159944_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27330) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29524)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___230351___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1245,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30941)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27330) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29513)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___231320___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1246,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30935)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27330) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29500)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___232256___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1247,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30884)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27330) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29451)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___237178___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1248,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30875)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27330) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29443)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___238109___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1249,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30867)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27330) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29435)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___239045___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1250,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30859)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27330) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29427)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___239960___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1251,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___168448_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27330) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29407)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___241831___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x22U]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x56U]) | vlSelfRef.__Vm_traceActivity
                      [0x63U]) | vlSelfRef.__Vm_traceActivity
                     [0x11bU]))) {
        bufp->chgBit(oldp+1252,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT__net31379)) 
                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27447)) 
                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___155232_))) 
                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___155146_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___155232_))))))));
        bufp->chgBit(oldp+1253,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT___155995_)) 
                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27447)) 
                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___156094_))) 
                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___156025_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___156094_))))))));
        bufp->chgBit(oldp+1254,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT__net31359)) 
                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27447)) 
                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___159602_))) 
                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___159524_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___159602_))))))));
        bufp->chgBit(oldp+1255,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT__net31355)) 
                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27447)) 
                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___160322_))) 
                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___160265_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___160322_))))))));
        bufp->chgBit(oldp+1256,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT__net31351)) 
                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27447)) 
                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___161001_))) 
                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___160921_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___161001_))))))));
        bufp->chgBit(oldp+1257,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT__net31347)) 
                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27447)) 
                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___161693_))) 
                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___161633_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___161693_))))))));
        bufp->chgBit(oldp+1258,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT__net31104)) 
                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27447)) 
                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___148802_))) 
                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___148732_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___148802_))))))));
        bufp->chgBit(oldp+1259,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT__net31344)) 
                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27447)) 
                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___162447_))) 
                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___162354_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___162447_))))))));
        bufp->chgBit(oldp+1260,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT__net31341)) 
                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27447)) 
                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___163300_))) 
                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___163231_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___163300_))))))));
        bufp->chgBit(oldp+1261,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT__net31338)) 
                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27447)) 
                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___164000_))) 
                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___163943_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___164000_))))))));
        bufp->chgBit(oldp+1262,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT__net31335)) 
                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27447)) 
                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___164674_))) 
                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___164617_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___164674_))))))));
        bufp->chgBit(oldp+1263,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT__net31317)) 
                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27447)) 
                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___168096_))) 
                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___168016_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___168096_))))))));
        bufp->chgBit(oldp+1264,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT__net31090)) 
                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27447)) 
                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___149546_))) 
                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___149464_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___149546_))))))));
        bufp->chgBit(oldp+1265,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT__net31402)) 
                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27447)) 
                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___150247_))) 
                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___150190_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___150247_))))))));
        bufp->chgBit(oldp+1266,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT__net31398)) 
                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27447)) 
                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___150961_))) 
                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___150883_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___150961_))))))));
        bufp->chgBit(oldp+1267,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT__net31395)) 
                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27447)) 
                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___151701_))) 
                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___151644_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___151701_))))))));
        bufp->chgBit(oldp+1268,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT__net31392)) 
                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27447)) 
                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___152397_))) 
                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___152318_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___152397_))))))));
        bufp->chgBit(oldp+1269,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT__net31389)) 
                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27447)) 
                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___153103_))) 
                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___153045_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___153103_))))))));
        bufp->chgBit(oldp+1270,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT__net31386)) 
                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27447)) 
                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___153785_))) 
                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___153705_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___153785_))))))));
        bufp->chgBit(oldp+1271,((1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT__net31385)) 
                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27447)) 
                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___153979_))) 
                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___153919_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___153979_))))))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x22U]) | vlSelfRef.__Vm_traceActivity
                        [0x36U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0xb1U]))) {
        bufp->chgBit(oldp+1272,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___137678_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net29345) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net27308)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___385720___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1273,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___154663_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27308) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29594)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___223307___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1274,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___155441_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27308) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29585)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___224321___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1275,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___148101_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27308) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29688)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___214509___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1276,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30929)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27308) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29493)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___233001___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1277,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___162656_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27308) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29482)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___234016___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1278,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___163486_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27308) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29472)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___235075___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1279,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___164174_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27308) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29462)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___236009___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1280,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___167597_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27308) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29420)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___240675___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1281,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___149008_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27308) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29677)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___215641___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1282,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31310)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27308) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29402)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___242543___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1283,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31305)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27308) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29393)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___243452___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1284,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___149731_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27308) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29666)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___216608___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1285,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___150452_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27308) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29653)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___217577___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1286,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___151140_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27308) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29645)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___218550___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1287,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net32366)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27308) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29635)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___219499___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1288,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___152572_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27308) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29624)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___220439___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1289,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___153276_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27308) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29614)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___221394___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1290,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___154151_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27308) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29603)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___222577___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x22U]) | vlSelfRef.__Vm_traceActivity
                        [0x36U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x10dU]))) {
        bufp->chgBit(oldp+1291,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___155335_)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27457)) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29586)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___224187___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1292,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___157435_)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27457)) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29562)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___226948___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1293,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30972)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27457)) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29559)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___227194___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1294,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___158300_)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27457)) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29549)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___228123___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1295,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30950)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27457)) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29529)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___230010___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1296,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30938)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27457)) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29506)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___231923___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1297,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___147980_)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27457)) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29689)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___214367___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1298,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___162550_)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27457)) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29483)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___233882___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1299,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___163406_)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27457)) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29474)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___234961___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1300,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___164090_)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27457)) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29463)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___235897___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1301,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30878)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27457)) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29446)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___237754___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1302,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30862)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27457)) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29430)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___239623___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1303,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30849)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27457)) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29412)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___241497___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1304,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___148924_)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27457)) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29678)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___215523___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1305,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30837)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27457)) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29395)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___243340___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1306,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___151054_)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27457)) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29646)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___218399___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1307,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___151798_)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27457)) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29637)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___219385___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1308,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31046)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27457)) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29625)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___220326___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1309,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___154068_)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27457)) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29605)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___222464___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x22U]) | vlSelfRef.__Vm_traceActivity
                        [0x36U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x149U]))) {
        bufp->chgBit(oldp+1310,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___146904_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___146907_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT___147965_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___214206___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1311,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31003)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___147965_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29588)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___224049___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1312,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30991)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___147965_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29579)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___225161___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1313,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30983)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___147965_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29570)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___226128___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1314,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30975)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___147965_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29563)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___226833___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1315,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___158214_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___147965_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29551)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___228005___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1316,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___158918_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___147965_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29541)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___228956___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1317,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30951)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___147965_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29531)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___229896___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1318,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___160329_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___147965_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29519)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___230869___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1319,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30939)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___147965_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29508)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___231808___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1320,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___161701_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___147965_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29496)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___232730___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1321,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___148814_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___147965_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29680)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___215401___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1322,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___162458_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___147965_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29485)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___233744___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1323,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___163307_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___147965_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29475)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___234848___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1324,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___164007_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___147965_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29464)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___235780___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1325,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30888)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___147965_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29456)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___236720___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1326,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___165369_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___147965_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29448)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___237638___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1327,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30871)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___147965_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29439)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___238579___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1328,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___166743_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___147965_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29431)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___239507___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1329,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30855)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___147965_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29424)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___240443___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1330,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30850)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___147965_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29413)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___241382___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1331,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30844)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___147965_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29404)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___242293___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1332,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31087)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___147965_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29668)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___216372___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1333,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___169468_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___147965_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29396)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___243225___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1334,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30833)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___147965_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29387)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___244134___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1335,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___150258_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___147965_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29657)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___217342___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1336,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31068)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___147965_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29648)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___218280___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1337,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31057)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___147965_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29638)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___219272___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1338,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31047)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___147965_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29627)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___220211___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1339,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___153111_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___147965_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29618)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___221163___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1340,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___153793_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___147965_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29608)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___222112___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1341,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___153988_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___147965_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29606)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___222350___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x22U]) | vlSelfRef.__Vm_traceActivity
                        [0x3bU]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x89U]))) {
        bufp->chgBit(oldp+1342,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___139291_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net29344) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net27439)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___387209___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1343,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___154778_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27439) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29593)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___223421___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1344,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___155544_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27439) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29584)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___224458___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1345,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31111)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27439) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29687)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___214657___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1346,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___161992_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27439) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29492)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___233115___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1347,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___162759_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27439) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29481)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___234152___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1348,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___163569_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27439) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29470)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___235186___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1349,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___164255_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27439) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29461)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___236122___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1350,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30853)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27439) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29418)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___240787___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1351,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___149095_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27439) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29676)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___215756___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1352,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___149814_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27439) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29665)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___216726___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1353,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___150536_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27439) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29652)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___217691___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1354,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___151262_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27439) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29644)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___218664___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1355,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___151961_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27439) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29633)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___219610___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1356,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___152653_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27439) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29622)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___220557___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1357,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___153360_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27439) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29613)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___221507___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1358,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___154233_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27439) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29602)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___222688___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x22U]) | vlSelfRef.__Vm_traceActivity
                        [0x3bU]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0xcdU]))) {
        bufp->chgBit(oldp+1359,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net29944)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___140950_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net27330)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___388733___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1360,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___154860_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27330) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29591)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___223535___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1361,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___155651_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27330) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29583)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___224615___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1362,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___148331_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27330) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29685)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___214817___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1363,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___162074_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27330) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29490)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___233230___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1364,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___162865_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27330) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29479)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___234310___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1365,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___163649_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27330) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29468)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___235297___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1366,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___164337_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27330) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29459)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___236234___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1367,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30852)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27330) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29416)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___240899___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1368,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___149179_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27330) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29674)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___215868___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1369,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___149901_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27330) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29662)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___216838___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1370,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___150618_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27330) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29651)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___217806___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1371,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___151343_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27330) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29642)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___218775___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1372,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___152041_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27330) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29632)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___219739___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1373,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___152740_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27330) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29621)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___220668___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1374,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___153442_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27330) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT___153445_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___221619___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1375,((((IData)(vlSelfRef.scalerv_core__DOT__net31437) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___154313_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27330) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29600)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___222800___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x23U]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0xc8U]))) {
        bufp->chgBit(oldp+1376,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___143723_)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27373)) 
                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___143961_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___390512___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+1377,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31380)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27373)) 
                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___155043_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___223678___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+1378,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31377)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27373)) 
                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___155885_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___224768___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+1379,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31360)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27373)) 
                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___159436_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___229558___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+1380,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31356)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27373)) 
                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___160113_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___230484___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+1381,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31352)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27373)) 
                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___160831_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___231449___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+1382,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31348)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27373)) 
                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___161522_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___232389___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+1383,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___148569_)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27373)) 
                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___148575_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___214980___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+1384,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31345)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27373)) 
                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___162260_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___233374___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+1385,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31342)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27373)) 
                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___163095_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___234458___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+1386,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31339)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27373)) 
                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___163814_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___235425___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+1387,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31336)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27373)) 
                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___164506_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___236365___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+1388,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___167925_)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27373)) 
                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___167927_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___241025___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+1389,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___149347_)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27373)) 
                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___149351_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___216001___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+1390,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___150073_)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27373)) 
                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___150076_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___216976___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+1391,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31399)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27373)) 
                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___150795_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___217941___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+1392,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31396)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27373)) 
                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___151521_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___218916___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+1393,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31393)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27373)) 
                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___152226_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___219868___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+1394,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31390)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27373)) 
                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___152916_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___220807___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+1395,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31387)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27373)) 
                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___153613_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___221751___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+1396,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31383)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27373)) 
                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___154485_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___222934___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x23U]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0xeeU]))) {
        bufp->chgBit(oldp+1397,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30989)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27475) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29576)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___225302___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1398,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30973)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27475) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29561)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___226962___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1399,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30971)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27475) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29558)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___227208___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1400,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30963)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27475) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29548)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___228138___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1401,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___159086_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27475) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29538)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___229088___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1402,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30949)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27475) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29527)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___230026___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1403,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___160499_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27475) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29515)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___230996___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1404,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30937)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27475) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29504)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___231938___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1405,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30886)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27475) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT___164867_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___236851___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1406,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30877)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27475) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29445)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___237769___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1407,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30869)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27475) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29437)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___238706___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1408,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30861)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27475) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29429)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___239639___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1409,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31315)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27475) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29410)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___241513___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x23U]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x131U]))) {
        bufp->chgBit(oldp+1410,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30987)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27378) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29573)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___225538___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1411,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30981)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27378) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29566)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___226260___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1412,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30969)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27378) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29555)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___227439___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1413,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30960)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27378) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29545)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___228382___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1414,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30953)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27378) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29535)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___229313___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1415,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___159944_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27378) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29524)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___230255___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1416,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30941)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27378) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29513)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___231223___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1417,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30935)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27378) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29500)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___232160___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1418,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30884)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27378) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29451)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___237078___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1419,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30875)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27378) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29443)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___238013___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1420,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30867)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27378) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29435)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___238931___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1421,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30859)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27378) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29427)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___239864___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1422,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___168448_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27378) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29407)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___241735___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x23U]) | vlSelfRef.__Vm_traceActivity
                        [0x36U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0xcfU]))) {
        bufp->chgBit(oldp+1423,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___135696_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27460) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29346)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___382402___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1424,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___154575_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27460) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29596)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___223060___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1425,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___155335_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27460) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29586)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___224065___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1426,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___156204_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27460) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29577)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___225183___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1427,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___157435_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27460) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29562)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___226847___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1428,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30972)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27460) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29559)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___227096___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1429,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___158300_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27460) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29549)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___228022___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1430,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___159004_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27460) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29539)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___228975___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1431,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30950)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27460) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29529)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___229912___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1432,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___160419_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27460) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29517)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___230885___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1433,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30938)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27460) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29506)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___231825___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1434,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___147980_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27460) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29689)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___214234___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1435,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___161787_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27460) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29494)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___232751___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1436,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___162550_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27460) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29483)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___233761___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1437,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___163406_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27460) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29474)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___234864___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1438,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___164090_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27460) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29463)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___235796___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1439,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30887)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27460) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29455)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___236738___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1440,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30878)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27460) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29446)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___237654___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1441,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30870)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27460) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29438)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___238595___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1442,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30862)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27460) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29430)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___239523___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1443,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30849)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27460) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29412)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___241399___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1444,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___148924_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27460) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29678)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___215423___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1445,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30843)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27460) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29403)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___242310___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1446,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30837)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27460) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29395)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___243241___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1447,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___150367_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27460) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29655)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___217363___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1448,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___151054_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27460) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29646)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___218297___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1449,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___151798_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27460) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29637)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___219288___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1450,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31046)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27460) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29625)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___220227___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1451,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___153195_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27460) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29616)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___221181___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1452,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___154068_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27460) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29605)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___222365___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x23U]) | vlSelfRef.__Vm_traceActivity
                        [0x36U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0xeeU]))) {
        bufp->chgBit(oldp+1453,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___137678_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27475) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29345)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___384384___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1454,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___154663_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27475) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29594)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___223177___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1455,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___155441_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27475) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29585)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___224202___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1456,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___148101_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27475) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29688)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___214386___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1457,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30929)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27475) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29493)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___232869___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1458,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___162656_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27475) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29482)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___233898___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1459,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___163486_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27475) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29472)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___234976___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1460,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___164174_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27475) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29462)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___235912___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1461,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___167597_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27475) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29420)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___240574___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1462,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___149008_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27475) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29677)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___215540___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1463,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31310)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27475) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29402)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___242422___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1464,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31305)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27475) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29393)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___243354___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1465,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___149731_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27475) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29666)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___216511___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1466,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___150452_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27475) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29653)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___217477___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1467,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___151140_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27475) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29645)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___218416___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1468,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net32366)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27475) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29635)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___219399___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1469,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___152572_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27475) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29624)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___220342___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1470,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___153276_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27475) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29614)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___221293___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1471,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___154151_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27475) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29603)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___222478___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x23U]) | vlSelfRef.__Vm_traceActivity
                        [0x3bU]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x131U]))) {
        bufp->chgBit(oldp+1472,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net29944)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27378) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT___140950_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___387438___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1473,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___154860_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27378) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29591)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___223437___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1474,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___155651_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27378) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29583)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___224474___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1475,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___148331_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27378) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29685)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___214675___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1476,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___162074_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27378) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29490)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___233132___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1477,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___162865_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27378) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29479)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___234168___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1478,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___163649_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27378) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29468)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___235200___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1479,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___164337_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27378) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29459)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___236136___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1480,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30852)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27378) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29416)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___240802___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1481,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___149179_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27378) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29674)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___215772___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1482,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___149901_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27378) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29662)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___216741___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1483,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___150618_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27378) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29651)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___217706___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1484,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___151343_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27378) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29642)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___218678___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1485,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___152041_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27378) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29632)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___219625___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1486,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___152740_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27378) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29621)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___220571___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1487,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___153442_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27378) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT___153445_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___221522___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1488,((((IData)(vlSelfRef.scalerv_core__DOT__net31628) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___154313_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27378) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29600)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___222703___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x24U]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0xbcU]))) {
        bufp->chgBit(oldp+1489,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30987)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27299) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29573)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___225591___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1490,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30981)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27299) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29566)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___226313___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1491,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30969)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27299) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29555)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___227495___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1492,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30960)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27299) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29545)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___228435___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1493,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30953)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27299) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29535)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___229375___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1494,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___159944_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27299) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29524)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___230308___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1495,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30941)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27299) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29513)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___231276___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1496,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30935)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27299) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29500)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___232213___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1497,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30884)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27299) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29451)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___237134___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1498,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30875)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27299) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29443)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___238066___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1499,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30867)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27299) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29435)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___238993___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1500,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30859)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27299) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29427)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___239917___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1501,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___168448_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27299) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29407)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___241788___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x24U]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x121U]))) {
        bufp->chgBit(oldp+1502,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30988)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27399) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29574)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___225478___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1503,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30982)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27399) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29568)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___226202___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1504,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30970)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27399) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29556)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___227382___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1505,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___158485_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27399) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29546)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___228324___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1506,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30954)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27399) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29537)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___229257___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1507,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30948)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27399) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29526)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___230196___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1508,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30943)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27399) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29514)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___231166___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1509,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30936)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27399) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29503)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___232102___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1510,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30885)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27399) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29452)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___237022___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1511,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30876)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27399) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29444)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___237956___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1512,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30868)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27399) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29436)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___238874___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1513,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30860)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27399) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29428)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___239806___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1514,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31314)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27399) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29409)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___241678___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x24U]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x12dU]))) {
        bufp->chgBit(oldp+1515,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30989)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27351) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29576)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___225361___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1516,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30973)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27351) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29561)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___227026___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1517,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30971)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27351) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29558)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___227266___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1518,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30963)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27351) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29548)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___228201___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1519,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___159086_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27351) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29538)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___229144___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1520,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30949)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27351) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29527)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___230080___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1521,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___160499_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27351) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29515)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___231052___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1522,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30937)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27351) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29504)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___231991___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1523,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30886)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27351) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT___164867_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___236908___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1524,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30877)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27351) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29445)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___237833___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1525,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30869)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27351) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29437)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___238762___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1526,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30861)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27351) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29429)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___239692___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1527,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31315)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27351) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29410)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___241567___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x24U]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x56U]) | vlSelfRef.__Vm_traceActivity
                      [0x63U]) | vlSelfRef.__Vm_traceActivity
                     [0xd5U]))) {
        bufp->chgBit(oldp+1528,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31379)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27451) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29267)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___223868___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1529,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___155995_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27451) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29266)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___224982___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1530,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31359)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27451) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29260)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___229736___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1531,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31355)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27451) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29258)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___230704___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1532,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31351)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27451) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29256)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___231630___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1533,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31347)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27451) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29254)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___232569___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1534,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31104)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27451) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29276)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___215210___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1535,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31344)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27451) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29253)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___233563___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1536,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31341)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27451) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29251)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___234668___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1537,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31338)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27451) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29249)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___235622___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1538,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31335)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27451) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29247)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___236544___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1539,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31317)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27451) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29241)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___241205___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1540,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31090)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27451) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29275)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___216207___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1541,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31402)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27451) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29274)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___217157___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1542,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31398)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27451) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29273)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___218119___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1543,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31395)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27451) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29272)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___219107___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1544,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31392)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27451) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29271)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___220051___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1545,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31389)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27451) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29270)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___221004___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1546,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31386)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27451) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29269)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___221934___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1547,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31385)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27451) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29268)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___222189___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x24U]) | vlSelfRef.__Vm_traceActivity
                        [0x36U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x8aU]))) {
        bufp->chgBit(oldp+1548,((((IData)(vlSelfRef.scalerv_core__DOT___135696_) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31522)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net29346) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net27491)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___383507___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1549,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___154575_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27491) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29596)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___223121___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1550,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___155335_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27491) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29586)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___224136___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1551,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___156204_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27491) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29577)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___225241___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1552,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___157435_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27491) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29562)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___226906___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1553,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30972)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27491) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29559)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___227152___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1554,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___158300_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27491) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29549)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___228081___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1555,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___159004_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27491) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29539)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___229032___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1556,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30950)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27491) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29529)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___229969___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1557,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___160419_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27491) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29517)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___230941___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1558,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30938)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27491) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29506)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___231882___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1559,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___147980_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27491) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29689)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___214311___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1560,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___161787_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27491) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29494)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___232813___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1561,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___162550_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27491) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29483)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___233831___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1562,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___163406_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27491) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29474)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___234920___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1563,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___164090_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27491) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29463)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___235855___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1564,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30887)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27491) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29455)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___236795___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1565,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30878)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27491) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29446)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___237713___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1566,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30870)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27491) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29438)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___238651___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1567,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30862)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27491) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29430)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___239582___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1568,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30849)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27491) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29412)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___241456___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1569,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___148924_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27491) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29678)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___215482___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1570,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30843)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27491) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29403)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___242367___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1571,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30837)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27491) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29395)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___243299___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1572,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___150367_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27491) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29655)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___217422___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1573,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___151054_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27491) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29646)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___218356___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1574,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___151798_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27491) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29637)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___219344___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1575,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31046)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27491) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29625)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___220285___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1576,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___153195_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27491) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29616)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___221238___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1577,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___154068_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27491) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29605)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___222423___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x24U]) | vlSelfRef.__Vm_traceActivity
                        [0x36U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0xcaU]))) {
        bufp->chgBit(oldp+1578,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___146904_)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___146900_)) 
                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT__net27411))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___213823___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+1579,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31003)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27411)) 
                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___155238_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___224004___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+1580,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30991)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27411)) 
                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___156100_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___225109___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+1581,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30983)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27411)) 
                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___156832_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___226087___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+1582,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30975)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27411)) 
                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___157349_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___226787___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+1583,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___158214_)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27411)) 
                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___158212_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___227961___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+1584,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___158918_)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27411)) 
                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___158916_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___228911___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+1585,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30951)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27411)) 
                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___159607_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___229854___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+1586,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___160329_)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27411)) 
                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___160327_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___230823___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+1587,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30939)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27411)) 
                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___161006_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___231756___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+1588,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___161701_)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27411)) 
                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___161699_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___232684___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+1589,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___148814_)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27411)) 
                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___148811_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___215346___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+1590,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___162458_)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27411)) 
                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___162454_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___233701___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+1591,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___163307_)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27411)) 
                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___163305_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___234797___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+1592,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___164007_)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27411)) 
                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___164005_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___235737___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+1593,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30888)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27411)) 
                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___164679_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___236668___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+1594,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___165369_)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27411)) 
                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___165367_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___237596___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+1595,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30871)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27411)) 
                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___166058_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___238535___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+1596,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___166743_)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27411)) 
                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___166741_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___239462___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+1597,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30855)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27411)) 
                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___167430_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___240399___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+1598,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30850)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27411)) 
                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___168101_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___241332___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+1599,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30844)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27411)) 
                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___168782_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___242250___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+1600,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31087)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27411)) 
                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___149553_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___216327___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+1601,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___169468_)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27411)) 
                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___169466_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___243182___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+1602,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30833)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27411)) 
                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___170129_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___244090___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+1603,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___150258_)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27411)) 
                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___150256_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___217287___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+1604,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31068)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27411)) 
                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___150968_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___218237___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+1605,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31057)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27411)) 
                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___151706_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___219227___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+1606,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31047)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27411)) 
                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___152402_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___220167___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+1607,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___153111_)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27411)) 
                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___153109_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___221118___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+1608,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___153793_)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27411)) 
                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___153790_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___222062___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+1609,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___153988_)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27411)) 
                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___153985_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___222305___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x24U]) | vlSelfRef.__Vm_traceActivity
                        [0x36U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x12dU]))) {
        bufp->chgBit(oldp+1610,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___137678_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net29345) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net27351)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___385230___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1611,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___154663_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27351) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29594)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___223250___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1612,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___155441_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27351) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29585)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___224266___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1613,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___148101_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27351) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29688)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___214454___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1614,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30929)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27351) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29493)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___232945___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1615,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___162656_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27351) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29482)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___233961___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1616,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___163486_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27351) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29472)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___235031___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1617,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___164174_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27351) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29462)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___235966___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1618,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___167597_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27351) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29420)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___240631___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1619,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___149008_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27351) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29677)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___215597___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1620,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31310)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27351) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29402)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___242489___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1621,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31305)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27351) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29393)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___243409___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1622,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___149731_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27351) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29666)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___216565___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1623,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___150452_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27351) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29653)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___217534___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1624,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___151140_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27351) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29645)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___218488___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1625,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net32366)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27351) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29635)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___219455___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1626,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___152572_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27351) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29624)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___220396___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1627,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___153276_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27351) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29614)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___221350___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1628,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___154151_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27351) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29603)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___222534___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x24U]) | vlSelfRef.__Vm_traceActivity
                        [0x3bU]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0xbcU]))) {
        bufp->chgBit(oldp+1629,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net29944)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT___140950_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net27299)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___388261___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1630,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___154860_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27299) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29591)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___223491___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1631,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___155651_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27299) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29583)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___224551___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1632,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___148331_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27299) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29685)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___214752___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1633,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___162074_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27299) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29490)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___233186___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1634,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___162865_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27299) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29479)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___234245___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1635,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___163649_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27299) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29468)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___235253___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1636,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___164337_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27299) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29459)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___236189___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1637,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30852)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27299) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29416)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___240855___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1638,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___149179_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27299) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29674)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___215825___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1639,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___149901_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27299) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29662)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___216794___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1640,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___150618_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27299) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29651)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___217762___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1641,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___151343_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27299) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29642)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___218731___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1642,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___152041_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27299) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29632)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___219687___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1643,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___152740_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27299) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29621)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___220624___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1644,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___153442_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27299) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT___153445_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___221575___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1645,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___154313_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27299) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29600)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___222756___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x24U]) | vlSelfRef.__Vm_traceActivity
                        [0x3bU]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x121U]))) {
        bufp->chgBit(oldp+1646,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___139291_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net29344) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net27399)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___386785___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1647,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___154778_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27399) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29593)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___223378___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1648,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___155544_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27399) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29584)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___224402___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1649,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31111)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27399) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29687)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___214602___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1650,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___161992_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27399) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29492)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___233074___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1651,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___162759_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27399) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29481)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___234097___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1652,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___163569_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27399) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29470)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___235143___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1653,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___164255_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27399) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29461)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___236078___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1654,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30853)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27399) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29418)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___240746___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1655,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___149095_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27399) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29676)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___215713___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1656,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___149814_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27399) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29665)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___216681___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1657,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___150536_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27399) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29652)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___217650___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1658,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___151262_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27399) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29644)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___218621___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1659,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___151961_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27399) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29633)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___219567___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1660,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___152653_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27399) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29622)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___220512___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1661,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___153360_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27399) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29613)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___221466___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1662,((((IData)(vlSelfRef.scalerv_core__DOT__net31522) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___154233_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27399) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29602)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___222645___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x25U]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x92U]))) {
        bufp->chgBit(oldp+1663,((((IData)(vlSelfRef.scalerv_core__DOT__net31451) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30987)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27332) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29573)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___225625___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1664,((((IData)(vlSelfRef.scalerv_core__DOT__net31451) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30981)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27332) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29566)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___226347___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1665,((((IData)(vlSelfRef.scalerv_core__DOT__net31451) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30969)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27332) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29555)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___227530___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1666,((((IData)(vlSelfRef.scalerv_core__DOT__net31451) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30960)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27332) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29545)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___228470___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1667,((((IData)(vlSelfRef.scalerv_core__DOT__net31451) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30953)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27332) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29535)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___229416___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1668,((((IData)(vlSelfRef.scalerv_core__DOT__net31451) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___159944_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27332) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29524)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___230342___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1669,((((IData)(vlSelfRef.scalerv_core__DOT__net31451) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30941)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27332) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29513)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___231311___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1670,((((IData)(vlSelfRef.scalerv_core__DOT__net31451) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30935)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27332) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29500)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___232247___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1671,((((IData)(vlSelfRef.scalerv_core__DOT__net31451) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30884)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27332) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29451)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___237169___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1672,((((IData)(vlSelfRef.scalerv_core__DOT__net31451) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30875)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27332) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29443)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___238100___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1673,((((IData)(vlSelfRef.scalerv_core__DOT__net31451) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30867)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27332) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29435)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___239034___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1674,((((IData)(vlSelfRef.scalerv_core__DOT__net31451) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30859)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27332) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29427)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___239951___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1675,((((IData)(vlSelfRef.scalerv_core__DOT__net31451) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___168448_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27332) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29407)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___241822___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x25U]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0x94U]))) {
        bufp->chgBit(oldp+1676,((((IData)(vlSelfRef.scalerv_core__DOT__net31451) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30988)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27393) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29574)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___225510___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1677,((((IData)(vlSelfRef.scalerv_core__DOT__net31451) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30982)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27393) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29568)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___226237___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1678,((((IData)(vlSelfRef.scalerv_core__DOT__net31451) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30970)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27393) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29556)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___227416___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1679,((((IData)(vlSelfRef.scalerv_core__DOT__net31451) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___158485_)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27393) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29546)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___228359___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1680,((((IData)(vlSelfRef.scalerv_core__DOT__net31451) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30954)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27393) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29537)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___229289___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1681,((((IData)(vlSelfRef.scalerv_core__DOT__net31451) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30948)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27393) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29526)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___230232___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1682,((((IData)(vlSelfRef.scalerv_core__DOT__net31451) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30943)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27393) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29514)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___231200___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1683,((((IData)(vlSelfRef.scalerv_core__DOT__net31451) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30936)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27393) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29503)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___232137___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1684,((((IData)(vlSelfRef.scalerv_core__DOT__net31451) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30885)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27393) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29452)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___237054___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1685,((((IData)(vlSelfRef.scalerv_core__DOT__net31451) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30876)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27393) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29444)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___237990___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1686,((((IData)(vlSelfRef.scalerv_core__DOT__net31451) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30868)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27393) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29436)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___238908___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1687,((((IData)(vlSelfRef.scalerv_core__DOT__net31451) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net30860)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27393) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29428)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___239841___DOT____VdfgRegularize_h469bbfae_0_0)))));
        bufp->chgBit(oldp+1688,((((IData)(vlSelfRef.scalerv_core__DOT__net31451) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31314)) 
                                 | (((IData)(vlSelfRef.scalerv_core__DOT__net27393) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT__net29409)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___241712___DOT____VdfgRegularize_h469bbfae_0_0)))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity
                         [1U] | vlSelfRef.__Vm_traceActivity
                         [0x25U]) | vlSelfRef.__Vm_traceActivity
                        [0x31U]) | vlSelfRef.__Vm_traceActivity
                       [0x4eU]) | vlSelfRef.__Vm_traceActivity
                      [0x55U]) | vlSelfRef.__Vm_traceActivity
                     [0xacU]))) {
        bufp->chgBit(oldp+1689,((((IData)(vlSelfRef.scalerv_core__DOT__net31451) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___143723_)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___143961_)) 
                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT__net27269))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___391757___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+1690,((((IData)(vlSelfRef.scalerv_core__DOT__net31451) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31380)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27269)) 
                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___155043_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___223776___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+1691,((((IData)(vlSelfRef.scalerv_core__DOT__net31451) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31377)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27269)) 
                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___155885_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___224886___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+1692,((((IData)(vlSelfRef.scalerv_core__DOT__net31451) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31360)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27269)) 
                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___159436_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___229653___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+1693,((((IData)(vlSelfRef.scalerv_core__DOT__net31451) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31356)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27269)) 
                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___160113_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___230611___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+1694,((((IData)(vlSelfRef.scalerv_core__DOT__net31451) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31352)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27269)) 
                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___160831_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___231546___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+1695,((((IData)(vlSelfRef.scalerv_core__DOT__net31451) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31348)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27269)) 
                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___161522_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___232482___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+1696,((((IData)(vlSelfRef.scalerv_core__DOT__net31451) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___148569_)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27269)) 
                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___148575_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___215103___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
        bufp->chgBit(oldp+1697,((((IData)(vlSelfRef.scalerv_core__DOT__net31451) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT__net31345)) 
                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net27269)) 
                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___162260_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___233472___DOT____VdfgRegularize_h7e4a0fdf_0_0)))));
    }
}
