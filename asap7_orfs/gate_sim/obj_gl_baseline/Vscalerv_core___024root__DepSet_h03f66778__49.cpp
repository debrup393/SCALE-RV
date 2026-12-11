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
    // Init
    CData/*0:0*/ scalerv_core__DOT___107337_;
    scalerv_core__DOT___107337_ = 0;
    CData/*0:0*/ scalerv_core__DOT___107344_;
    scalerv_core__DOT___107344_ = 0;
    // Body
    vlSelfRef.scalerv_core__DOT___032990_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___024993_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___020319_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020319_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___024993_))));
    vlSelfRef.scalerv_core__DOT___032989_ = ((IData)(vlSelfRef.scalerv_core__DOT___024993_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___020319_));
    vlSelfRef.scalerv_core__DOT___028883_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___015869_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___024992_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024992_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___015869_))));
    vlSelfRef.scalerv_core__DOT___028882_ = ((IData)(vlSelfRef.scalerv_core__DOT___015869_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___024992_));
    vlSelfRef.scalerv_core__DOT___043479_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___021557_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___026146_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026146_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___021557_))));
    vlSelfRef.scalerv_core__DOT___043478_ = ((IData)(vlSelfRef.scalerv_core__DOT___021557_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___026146_));
    vlSelfRef.scalerv_core__DOT___033653_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___014125_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___014130_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014130_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___014125_))));
    vlSelfRef.scalerv_core__DOT___033652_ = ((IData)(vlSelfRef.scalerv_core__DOT___014125_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___014130_));
    vlSelfRef.scalerv_core__DOT___048566_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___024655_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___026113_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026113_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___024655_))));
    vlSelfRef.scalerv_core__DOT___048565_ = ((IData)(vlSelfRef.scalerv_core__DOT___024655_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___026113_));
    vlSelfRef.scalerv_core__DOT___041035_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___021941_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___024448_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024448_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___021941_))));
    vlSelfRef.scalerv_core__DOT___041034_ = ((IData)(vlSelfRef.scalerv_core__DOT___021941_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___024448_));
    vlSelfRef.scalerv_core__DOT___047354_ = ((IData)(vlSelfRef.scalerv_core__DOT___018746_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___018751_));
    vlSelfRef.scalerv_core__DOT___047355_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___018746_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___018751_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018751_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___018746_))));
    vlSelfRef.scalerv_core__DOT___048288_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___014257_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___014262_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014262_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___014257_))));
    vlSelfRef.scalerv_core__DOT___048287_ = ((IData)(vlSelfRef.scalerv_core__DOT___014257_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___014262_));
    vlSelfRef.scalerv_core__DOT___045552_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___018984_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___025863_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025863_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___018984_))));
    vlSelfRef.scalerv_core__DOT___045551_ = ((IData)(vlSelfRef.scalerv_core__DOT___018984_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___025863_));
    vlSelfRef.scalerv_core__DOT___033640_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___026147_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___026267_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026267_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___026147_))));
    vlSelfRef.scalerv_core__DOT___033639_ = ((IData)(vlSelfRef.scalerv_core__DOT___026147_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___026267_));
    vlSelfRef.scalerv_core__DOT___033642_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___026268_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___026437_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026437_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___026268_))));
    vlSelfRef.scalerv_core__DOT___033641_ = ((IData)(vlSelfRef.scalerv_core__DOT___026268_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___026437_));
    vlSelfRef.scalerv_core__DOT___042544_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___026114_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___026489_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026489_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___026114_))));
    vlSelfRef.scalerv_core__DOT___042543_ = ((IData)(vlSelfRef.scalerv_core__DOT___026114_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___026489_));
    vlSelfRef.scalerv_core__DOT___028895_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___024449_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___018803_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018803_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___024449_))));
    vlSelfRef.scalerv_core__DOT___028894_ = ((IData)(vlSelfRef.scalerv_core__DOT___024449_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___018803_));
    vlSelfRef.scalerv_core__DOT___033420_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___014263_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___014268_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014268_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___014263_))));
    vlSelfRef.scalerv_core__DOT___033419_ = ((IData)(vlSelfRef.scalerv_core__DOT___014263_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___014268_));
    vlSelfRef.scalerv_core__DOT___047500_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___025864_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___026445_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026445_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___025864_))));
    vlSelfRef.scalerv_core__DOT___047499_ = ((IData)(vlSelfRef.scalerv_core__DOT___025864_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___026445_));
    vlSelfRef.scalerv_core__DOT___027689_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___026438_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___026137_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026137_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___026438_))));
    vlSelfRef.scalerv_core__DOT___027688_ = ((IData)(vlSelfRef.scalerv_core__DOT___026438_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___026137_));
    vlSelfRef.scalerv_core__DOT___033209_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___014131_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___014136_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014136_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___014131_))));
    vlSelfRef.scalerv_core__DOT___033208_ = ((IData)(vlSelfRef.scalerv_core__DOT___014131_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___014136_));
    vlSelfRef.scalerv_core__DOT___033644_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___026138_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___026263_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026263_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___026138_))));
    vlSelfRef.scalerv_core__DOT___033643_ = ((IData)(vlSelfRef.scalerv_core__DOT___026138_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___026263_));
    vlSelfRef.scalerv_core__DOT___028810_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___026490_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___023064_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023064_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___026490_))));
    vlSelfRef.scalerv_core__DOT___028809_ = ((IData)(vlSelfRef.scalerv_core__DOT___026490_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___023064_));
    vlSelfRef.scalerv_core__DOT___043226_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___018804_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___020360_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020360_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___018804_))));
    vlSelfRef.scalerv_core__DOT___043225_ = ((IData)(vlSelfRef.scalerv_core__DOT___018804_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___020360_));
    vlSelfRef.scalerv_core__DOT___033430_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___014269_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___014274_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014274_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___014269_))));
    vlSelfRef.scalerv_core__DOT___033429_ = ((IData)(vlSelfRef.scalerv_core__DOT___014269_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___014274_));
    vlSelfRef.scalerv_core__DOT___041239_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___026446_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___024559_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024559_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___026446_))));
    vlSelfRef.scalerv_core__DOT___041238_ = ((IData)(vlSelfRef.scalerv_core__DOT___026446_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___024559_));
    vlSelfRef.scalerv_core__DOT___033646_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___026264_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___026433_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026433_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___026264_))));
    vlSelfRef.scalerv_core__DOT___033645_ = ((IData)(vlSelfRef.scalerv_core__DOT___026264_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___026433_));
    vlSelfRef.scalerv_core__DOT___028607_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___023065_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___025630_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025630_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___023065_))));
    vlSelfRef.scalerv_core__DOT___028606_ = ((IData)(vlSelfRef.scalerv_core__DOT___023065_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___025630_));
    vlSelfRef.scalerv_core__DOT___036935_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___020361_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___020366_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020366_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___020361_))));
    vlSelfRef.scalerv_core__DOT___036934_ = ((IData)(vlSelfRef.scalerv_core__DOT___020361_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___020366_));
    vlSelfRef.scalerv_core__DOT___033195_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___014275_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___014280_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014280_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___014275_))));
    vlSelfRef.scalerv_core__DOT___033194_ = ((IData)(vlSelfRef.scalerv_core__DOT___014275_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___014280_));
    vlSelfRef.scalerv_core__DOT___035765_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___024560_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___026480_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026480_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___024560_))));
    vlSelfRef.scalerv_core__DOT___035764_ = ((IData)(vlSelfRef.scalerv_core__DOT___024560_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___026480_));
    vlSelfRef.scalerv_core__DOT___042696_ = ((IData)(vlSelfRef.scalerv_core__DOT___026235_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___026366_));
    vlSelfRef.scalerv_core__DOT___042697_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___026235_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___026366_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026366_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___026235_))));
    vlSelfRef.scalerv_core__DOT___042694_ = ((IData)(vlSelfRef.scalerv_core__DOT___026118_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___026234_));
    vlSelfRef.scalerv_core__DOT___042695_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___026118_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___026234_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026234_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___026118_))));
    vlSelfRef.scalerv_core__DOT___175091_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025296_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___025295_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___025295_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___025296_)));
    vlSelfRef.scalerv_core__DOT___032245_ = ((IData)(vlSelfRef.scalerv_core__DOT___025296_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___026117_));
    vlSelfRef.scalerv_core__DOT___032246_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___025296_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___026117_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026117_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___025296_))));
    vlSelfRef.scalerv_core__DOT___044270_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___014155_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___014160_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014160_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___014155_))));
    vlSelfRef.scalerv_core__DOT___044269_ = ((IData)(vlSelfRef.scalerv_core__DOT___014155_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___014160_));
    vlSelfRef.scalerv_core__DOT___041229_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___018752_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___018756_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018756_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___018752_))));
    vlSelfRef.scalerv_core__DOT___041228_ = ((IData)(vlSelfRef.scalerv_core__DOT___018752_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___018756_));
    vlSelfRef.scalerv_core__DOT___033202_ = ((IData)(vlSelfRef.scalerv_core__DOT___014137_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___014142_));
    vlSelfRef.scalerv_core__DOT___033203_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___014137_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___014142_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014142_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___014137_))));
    vlSelfRef.scalerv_core__DOT___028889_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___019156_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___018410_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018410_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___019156_))));
    vlSelfRef.scalerv_core__DOT___028888_ = ((IData)(vlSelfRef.scalerv_core__DOT___019156_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___018410_));
    vlSelfRef.scalerv_core__DOT___029668_ = ((IData)(vlSelfRef.scalerv_core__DOT___017752_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___017757_));
    vlSelfRef.scalerv_core__DOT___029669_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___017752_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___017757_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017757_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___017752_))));
    vlSelfRef.scalerv_core__DOT___028830_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___017758_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___017763_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017763_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___017758_))));
    vlSelfRef.scalerv_core__DOT___028829_ = ((IData)(vlSelfRef.scalerv_core__DOT___017758_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___017763_));
    vlSelfRef.scalerv_core__DOT___030103_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___025631_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___025754_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025754_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___025631_))));
    vlSelfRef.scalerv_core__DOT___030102_ = ((IData)(vlSelfRef.scalerv_core__DOT___025631_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___025754_));
    vlSelfRef.scalerv_core__DOT___042853_ = ((IData)(vlSelfRef.scalerv_core__DOT___014149_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___014154_));
    vlSelfRef.scalerv_core__DOT___042854_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___014149_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___014154_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014154_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___014149_))));
    vlSelfRef.scalerv_core__DOT___037928_ = ((IData)(vlSelfRef.scalerv_core__DOT___014143_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___014148_));
    vlSelfRef.scalerv_core__DOT___037929_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___014143_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___014148_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014148_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___014143_))));
    vlSelfRef.scalerv_core__DOT___040954_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___020367_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___018716_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018716_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___020367_))));
    vlSelfRef.scalerv_core__DOT___040953_ = ((IData)(vlSelfRef.scalerv_core__DOT___020367_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___018716_));
    vlSelfRef.scalerv_core__DOT___032361_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___014281_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___014286_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014286_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___014281_))));
    vlSelfRef.scalerv_core__DOT___032360_ = ((IData)(vlSelfRef.scalerv_core__DOT___014281_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___014286_));
    vlSelfRef.scalerv_core__DOT___041241_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___026481_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___021416_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021416_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___026481_))));
    vlSelfRef.scalerv_core__DOT___041240_ = ((IData)(vlSelfRef.scalerv_core__DOT___026481_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___021416_));
    vlSelfRef.scalerv_core__DOT___040943_ = ((IData)(vlSelfRef.scalerv_core__DOT___020503_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___019155_));
    vlSelfRef.scalerv_core__DOT___040944_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___020503_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___019155_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019155_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___020503_))));
    vlSelfRef.scalerv_core__DOT___033168_ = ((IData)(vlSelfRef.scalerv_core__DOT___018616_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___020502_));
    vlSelfRef.scalerv_core__DOT___033169_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___018616_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___020502_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020502_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___018616_))));
    vlSelfRef.scalerv_core__DOT___042536_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___025755_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___020633_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020633_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___025755_))));
    vlSelfRef.scalerv_core__DOT___042535_ = ((IData)(vlSelfRef.scalerv_core__DOT___025755_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___020633_));
    vlSelfRef.scalerv_core__DOT___036892_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___018717_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___020514_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020514_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___018717_))));
    vlSelfRef.scalerv_core__DOT___036891_ = ((IData)(vlSelfRef.scalerv_core__DOT___018717_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___020514_));
    vlSelfRef.scalerv_core__DOT___048189_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___014287_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___014292_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014292_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___014287_))));
    vlSelfRef.scalerv_core__DOT___048188_ = ((IData)(vlSelfRef.scalerv_core__DOT___014287_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___014292_));
    vlSelfRef.scalerv_core__DOT___031766_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___021417_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___024564_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024564_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___021417_))));
    vlSelfRef.scalerv_core__DOT___031765_ = ((IData)(vlSelfRef.scalerv_core__DOT___021417_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___024564_));
    vlSelfRef.scalerv_core__DOT___027863_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___018934_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___018939_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018939_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___018934_))));
    vlSelfRef.scalerv_core__DOT___027862_ = ((IData)(vlSelfRef.scalerv_core__DOT___018934_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___018939_));
    vlSelfRef.scalerv_core__DOT___032507_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___020634_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___020617_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020617_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___020634_))));
    vlSelfRef.scalerv_core__DOT___032506_ = ((IData)(vlSelfRef.scalerv_core__DOT___020634_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___020617_));
    vlSelfRef.scalerv_core__DOT___040956_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___020515_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___025008_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025008_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___020515_))));
    vlSelfRef.scalerv_core__DOT___040955_ = ((IData)(vlSelfRef.scalerv_core__DOT___020515_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___025008_));
    vlSelfRef.scalerv_core__DOT___045884_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___014293_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___014298_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014298_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___014293_))));
    vlSelfRef.scalerv_core__DOT___045883_ = ((IData)(vlSelfRef.scalerv_core__DOT___014293_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___014298_));
    vlSelfRef.scalerv_core__DOT___037133_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___024565_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___026485_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026485_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___024565_))));
    vlSelfRef.scalerv_core__DOT___037132_ = ((IData)(vlSelfRef.scalerv_core__DOT___024565_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___026485_));
    vlSelfRef.scalerv_core__DOT___038083_ = ((IData)(vlSelfRef.scalerv_core__DOT___018757_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___018768_));
    vlSelfRef.scalerv_core__DOT___038084_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___018757_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___018768_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018768_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___018757_))));
    vlSelfRef.scalerv_core__DOT___038103_ = ((IData)(vlSelfRef.scalerv_core__DOT___018775_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___018933_));
    vlSelfRef.scalerv_core__DOT___038104_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___018775_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___018933_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018933_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___018775_))));
    vlSelfRef.scalerv_core__DOT___037130_ = ((IData)(vlSelfRef.scalerv_core__DOT___018769_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___018774_));
    vlSelfRef.scalerv_core__DOT___037131_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___018769_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___018774_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018774_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___018769_))));
    vlSelfRef.scalerv_core__DOT___031764_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___026486_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___015205_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015205_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___026486_))));
    vlSelfRef.scalerv_core__DOT___031763_ = ((IData)(vlSelfRef.scalerv_core__DOT___026486_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___015205_));
    vlSelfRef.scalerv_core__DOT___033858_ = ((IData)(vlSelfRef.scalerv_core__DOT___026367_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___026698_));
    vlSelfRef.scalerv_core__DOT___033859_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___026367_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___026698_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026698_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___026367_))));
    vlSelfRef.scalerv_core__DOT___033836_ = ((IData)(vlSelfRef.scalerv_core__DOT___026699_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___021568_));
    vlSelfRef.scalerv_core__DOT___033837_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___026699_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___021568_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021568_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___026699_))));
    vlSelfRef.scalerv_core__DOT___042222_ = ((IData)(vlSelfRef.scalerv_core__DOT___026243_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___026380_));
    vlSelfRef.scalerv_core__DOT___042223_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___026243_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___026380_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026380_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___026243_))));
    vlSelfRef.scalerv_core__DOT___033633_ = ((IData)(vlSelfRef.scalerv_core__DOT___026126_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___026242_));
    vlSelfRef.scalerv_core__DOT___033634_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___026126_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___026242_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026242_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___026126_))));
    vlSelfRef.scalerv_core__DOT___041465_ = ((IData)(vlSelfRef.scalerv_core__DOT___020639_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___036202_));
    vlSelfRef.scalerv_core__DOT___028902_ = ((IData)(vlSelfRef.scalerv_core__DOT___025907_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___043720_));
    vlSelfRef.scalerv_core__DOT___038320_ = ((IData)(vlSelfRef.scalerv_core__DOT___014310_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___026748_));
    vlSelfRef.scalerv_core__DOT___041243_ = ((IData)(vlSelfRef.scalerv_core__DOT___021454_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___046258_));
    vlSelfRef.scalerv_core__DOT___043466_ = ((IData)(vlSelfRef.scalerv_core__DOT___026122_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___026238_));
    vlSelfRef.scalerv_core__DOT___043467_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___026122_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___026238_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026238_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___026122_))));
    vlSelfRef.scalerv_core__DOT___033856_ = ((IData)(vlSelfRef.scalerv_core__DOT___026239_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___026370_));
    vlSelfRef.scalerv_core__DOT___033857_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___026239_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___026370_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026370_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___026239_))));
    vlSelfRef.scalerv_core__DOT___033841_ = ((IData)(vlSelfRef.scalerv_core__DOT___021563_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___047386_));
    vlSelfRef.scalerv_core__DOT___032590_ = ((IData)(vlSelfRef.scalerv_core__DOT___020638_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___026498_));
    vlSelfRef.scalerv_core__DOT___394107___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020638_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026498_));
    vlSelfRef.scalerv_core__DOT___042554_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___020618_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___026497_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026497_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___020618_))));
    vlSelfRef.scalerv_core__DOT___042553_ = ((IData)(vlSelfRef.scalerv_core__DOT___020618_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___026497_));
    vlSelfRef.scalerv_core__DOT___032991_ = ((IData)(vlSelfRef.scalerv_core__DOT___025906_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___018369_));
    vlSelfRef.scalerv_core__DOT___394625___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025906_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018369_));
    vlSelfRef.scalerv_core__DOT___028900_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___025009_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___018368_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018368_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___025009_))));
    vlSelfRef.scalerv_core__DOT___028899_ = ((IData)(vlSelfRef.scalerv_core__DOT___025009_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___018368_));
    vlSelfRef.scalerv_core__DOT___047431_ = ((IData)(vlSelfRef.scalerv_core__DOT___014309_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___014305_));
    vlSelfRef.scalerv_core__DOT___393457___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___014309_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___014305_));
    vlSelfRef.scalerv_core__DOT___038287_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___014299_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___014304_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014304_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___014299_))));
    vlSelfRef.scalerv_core__DOT___038286_ = ((IData)(vlSelfRef.scalerv_core__DOT___014299_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___014304_));
    vlSelfRef.scalerv_core__DOT___037125_ = ((IData)(vlSelfRef.scalerv_core__DOT___021453_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___021421_));
    vlSelfRef.scalerv_core__DOT___394306___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021453_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___021421_));
    vlSelfRef.scalerv_core__DOT___027780_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___015206_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___021420_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021420_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___015206_))));
    vlSelfRef.scalerv_core__DOT___027779_ = ((IData)(vlSelfRef.scalerv_core__DOT___015206_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___021420_));
    vlSelfRef.scalerv_core__DOT___033838_ = ((IData)(vlSelfRef.scalerv_core__DOT___021562_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___021602_));
    vlSelfRef.scalerv_core__DOT___395054___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021562_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___021602_));
    vlSelfRef.scalerv_core__DOT___033748_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___026434_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___026307_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026307_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___026434_))));
    vlSelfRef.scalerv_core__DOT___033747_ = ((IData)(vlSelfRef.scalerv_core__DOT___026434_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___026307_));
    vlSelfRef.scalerv_core__DOT___033648_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___026308_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___021601_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021601_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___026308_))));
    vlSelfRef.scalerv_core__DOT___033647_ = ((IData)(vlSelfRef.scalerv_core__DOT___026308_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___021601_));
    vlSelfRef.scalerv_core__DOT___349760___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___108619_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___000625_));
    vlSelfRef.scalerv_core__DOT___375519___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___000626_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___130446_));
    vlSelfRef.scalerv_core__DOT___201113_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___201014_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___000623_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___000623_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___201014_)));
    vlSelfRef.scalerv_core__DOT___201016_ = ((IData)(vlSelfRef.scalerv_core__DOT___278966___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___278965___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___201014_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___044612_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___036477_)));
    vlSelfRef.scalerv_core__DOT___201036_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___000624_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___200983_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___000624_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___200983_)))));
    vlSelfRef.scalerv_core__DOT___200985_ = ((IData)(vlSelfRef.scalerv_core__DOT___278967___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___278966___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___200983_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___036477_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___043001_)));
    vlSelfRef.scalerv_core__DOT___289155___DOT__int_fwire_0 
        = ((((((IData)(vlSelfRef.scalerv_core__DOT___041023_) 
               & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eacc_val_3a__05b19__05d)) 
              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___041023_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eacc_val_3a__05b19__05d)))) 
             | (((((IData)(vlSelfRef.scalerv_core__DOT___032982_) 
                   & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eacc_val_3a__05b18__05d)) 
                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032982_)) 
                     & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eacc_val_3a__05b18__05d)))) 
                 | (((((IData)(vlSelfRef.scalerv_core__DOT___037653_) 
                       & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eacc_val_3a__05b17__05d)) 
                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___037653_)) 
                         & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eacc_val_3a__05b17__05d)))) 
                     | (((((IData)(vlSelfRef.scalerv_core__DOT___042740_) 
                           & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eacc_val_3a__05b16__05d)) 
                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___042740_)) 
                             & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eacc_val_3a__05b16__05d)))) 
                         | (((((IData)(vlSelfRef.scalerv_core__DOT___042749_) 
                               & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eacc_val_3a__05b15__05d)) 
                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___042749_)) 
                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eacc_val_3a__05b15__05d)))) 
                             | (((((IData)(vlSelfRef.scalerv_core__DOT___044027_) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eacc_val_3a__05b14__05d)) 
                                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___044027_)) 
                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eacc_val_3a__05b14__05d)))) 
                                 | (((((IData)(vlSelfRef.scalerv_core__DOT___034992_) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eacc_val_3a__05b13__05d)) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___034992_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eacc_val_3a__05b13__05d)))) 
                                     | (((((IData)(vlSelfRef.scalerv_core__DOT___047743_) 
                                           & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eacc_val_3a__05b12__05d)) 
                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___047743_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eacc_val_3a__05b12__05d)))) 
                                         | (((((~ (IData)(vlSelfRef.scalerv_core__DOT___096549_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___035313_)) 
                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___035313_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___096549_))) 
                                             | (((((IData)(vlSelfRef.scalerv_core__DOT___034734_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eacc_val_3a__05b10__05d)) 
                                                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___034734_)) 
                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eacc_val_3a__05b10__05d)))) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___034735_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___289145___DOT__int_fwire_0))) 
                                            & (IData)(vlSelfRef.scalerv_core__DOT___035314_))) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT___047744_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___034993_))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___044028_))) 
                            & (IData)(vlSelfRef.scalerv_core__DOT___042750_))) 
                        & (IData)(vlSelfRef.scalerv_core__DOT___042741_))) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___037654_))) 
                & (IData)(vlSelfRef.scalerv_core__DOT___032983_))) 
            & (IData)(vlSelfRef.scalerv_core__DOT___041024_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___043076_));
    vlSelfRef.scalerv_core__DOT___108086_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___108064_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___108079_))));
    vlSelfRef.scalerv_core__DOT___108065_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___108054_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___108064_))));
    vlSelfRef.scalerv_core__DOT___210286_ = ((((~ (IData)(vlSelfRef.scalerv_core__DOT___096546_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___035307_)) 
                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___035307_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___096546_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___034991_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___210285_)));
    vlSelfRef.scalerv_core__DOT___210295_ = (((IData)(vlSelfRef.scalerv_core__DOT___210285_) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___034991_) 
                                                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___035307_)) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___096546_))) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___034990_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___289167___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___107823_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___047306_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___107822_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___047306_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___107822_)))));
    vlSelfRef.scalerv_core__DOT___107829_ = ((IData)(vlSelfRef.scalerv_core__DOT___348366___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___348365___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___107822_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___047305_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___042587_)));
    vlSelfRef.scalerv_core__DOT___103429_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001088_)) 
                                             & (((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_shift__05b1__05d__02emag_w__05b0__05d)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___030773_)) 
                                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___030773_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_shift__05b1__05d__02emag_w__05b0__05d))));
    vlSelfRef.scalerv_core__DOT___030774_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___030773_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_shift__05b1__05d__02emag_w__05b0__05d)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1241__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001092_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___103642_))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___030603_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___103642_)))));
    vlSelfRef.scalerv_core__DOT___103641_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001092_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___030604_));
    vlSelfRef.scalerv_core__DOT___103495_ = (((IData)(vlSelfRef.scalerv_core__DOT___066824_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___103461_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___030604_));
    vlSelfRef.scalerv_core__DOT___342647___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___103432_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___103483_));
    vlSelfRef.scalerv_core__DOT___342551___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___103483_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___103432_));
    vlSelfRef.scalerv_core__DOT___103523_ = (((IData)(vlSelfRef.scalerv_core__DOT___010940_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___103461_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___103519_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___103522_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___103483_)));
    vlSelfRef.scalerv_core__DOT___103508_ = (((IData)(vlSelfRef.scalerv_core__DOT___010941_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___103483_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___103505_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___103461_)));
    vlSelfRef.scalerv_core__DOT___342652___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___103432_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___103485_));
    vlSelfRef.scalerv_core__DOT___103524_ = (((IData)(vlSelfRef.scalerv_core__DOT___010940_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___066819_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___103519_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___103522_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___103485_)));
    vlSelfRef.scalerv_core__DOT___103509_ = (((IData)(vlSelfRef.scalerv_core__DOT___010941_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___103485_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___103505_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___066819_)));
    vlSelfRef.scalerv_core__DOT___103533_ = (((IData)(vlSelfRef.scalerv_core__DOT___010941_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010942_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___103449_))) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103440_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___103520_)));
    vlSelfRef.scalerv_core__DOT___103452_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010941_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___103449_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103440_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___103450_)));
    vlSelfRef.scalerv_core__DOT___103489_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010940_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___103471_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___103488_));
    vlSelfRef.scalerv_core__DOT___103635_ = ((IData)(vlSelfRef.scalerv_core__DOT___103496_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___103499_));
    vlSelfRef.scalerv_core__DOT___103534_ = (((IData)(vlSelfRef.scalerv_core__DOT___010941_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010942_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___103499_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___103520_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___103471_)));
    vlSelfRef.scalerv_core__DOT___103504_ = (((IData)(vlSelfRef.scalerv_core__DOT___103450_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___103471_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010941_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___103499_)));
    vlSelfRef.scalerv_core__DOT___103542_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010942_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___103506_));
    vlSelfRef.scalerv_core__DOT___103507_ = ((IData)(vlSelfRef.scalerv_core__DOT___010942_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___103506_));
    vlSelfRef.scalerv_core__DOT___103502_ = (((IData)(vlSelfRef.scalerv_core__DOT___103496_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___103449_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___103499_))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___103501_));
    vlSelfRef.scalerv_core__DOT___103479_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010940_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___103473_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___103478_));
    vlSelfRef.scalerv_core__DOT___103639_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___103556_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001092_)));
    vlSelfRef.scalerv_core__DOT___103463_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010940_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___103456_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___103462_));
    vlSelfRef.scalerv_core__DOT___101515_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010906_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___101513_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101514_));
    vlSelfRef.scalerv_core__DOT___101653_ = ((IData)(vlSelfRef.scalerv_core__DOT___101478_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101493_));
    vlSelfRef.scalerv_core__DOT___101540_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010906_)) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___101513_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___101538_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___101539_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101493_)));
    vlSelfRef.scalerv_core__DOT___101528_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010907_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101493_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___101513_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101525_)));
    vlSelfRef.scalerv_core__DOT___101511_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010906_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___101509_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101510_));
    vlSelfRef.scalerv_core__DOT___101657_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___101583_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001152_)));
    vlSelfRef.scalerv_core__DOT___101480_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010906_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___101466_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101479_));
    vlSelfRef.scalerv_core__DOT___101716_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010901_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___101700_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101715_));
    vlSelfRef.scalerv_core__DOT___101852_ = ((IData)(vlSelfRef.scalerv_core__DOT___010902_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___010903_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101738_)));
    vlSelfRef.scalerv_core__DOT___101770_ = (((IData)(vlSelfRef.scalerv_core__DOT___010902_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010903_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___101738_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___101700_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101766_)));
    vlSelfRef.scalerv_core__DOT___101750_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010902_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101738_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___101700_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101691_)));
    vlSelfRef.scalerv_core__DOT___101720_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010901_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___101702_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101719_));
    vlSelfRef.scalerv_core__DOT___101853_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___101733_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___101786_))));
    vlSelfRef.scalerv_core__DOT___101860_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___101786_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001153_)));
    vlSelfRef.scalerv_core__DOT___101690_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010901_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___101683_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101689_));
    vlSelfRef.scalerv_core__DOT___103298_ = ((IData)(vlSelfRef.scalerv_core__DOT___103295_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___103257_));
    vlSelfRef.scalerv_core__DOT___103279_ = (((IData)(vlSelfRef.scalerv_core__DOT___010945_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___103235_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___103277_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___103278_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___103257_)));
    vlSelfRef.scalerv_core__DOT___103259_ = (((IData)(vlSelfRef.scalerv_core__DOT___010946_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___103257_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___010945_) 
                                                & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010946_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___103235_))));
    vlSelfRef.scalerv_core__DOT___342418___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___103260_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___103278_));
    vlSelfRef.scalerv_core__DOT___103262_ = (((IData)(vlSelfRef.scalerv_core__DOT___010946_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___103260_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010946_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___209204_)));
    vlSelfRef.scalerv_core__DOT___103286_ = (((IData)(vlSelfRef.scalerv_core__DOT___010946_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010947_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___103246_))) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103200_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___103275_)));
    vlSelfRef.scalerv_core__DOT___103269_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___103200_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___103238_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010946_)) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___103246_))));
    vlSelfRef.scalerv_core__DOT___103225_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010945_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___103221_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___103224_));
    vlSelfRef.scalerv_core__DOT___103287_ = (((IData)(vlSelfRef.scalerv_core__DOT___010946_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010947_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___103249_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___103275_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___103221_)));
    vlSelfRef.scalerv_core__DOT___103270_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___103238_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___103221_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010946_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___103249_)));
    vlSelfRef.scalerv_core__DOT___103351_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___103255_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010947_)));
    vlSelfRef.scalerv_core__DOT___103276_ = (((IData)(vlSelfRef.scalerv_core__DOT___010946_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010947_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___103248_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___103275_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___103209_)));
    vlSelfRef.scalerv_core__DOT___103307_ = ((IData)(vlSelfRef.scalerv_core__DOT___103248_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___103249_));
    vlSelfRef.scalerv_core__DOT___103335_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___103217_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103209_)) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___010945_))));
    vlSelfRef.scalerv_core__DOT___103218_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010945_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___103209_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___103217_));
    vlSelfRef.scalerv_core__DOT___103420_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___103247_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___103248_))));
    vlSelfRef.scalerv_core__DOT___103309_ = (((IData)(vlSelfRef.scalerv_core__DOT___103247_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___103280_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___209195_));
    vlSelfRef.scalerv_core__DOT___103237_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010945_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___103233_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___103236_));
    vlSelfRef.scalerv_core__DOT___101107_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010916_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___101080_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101106_));
    vlSelfRef.scalerv_core__DOT___101234_ = ((IData)(vlSelfRef.scalerv_core__DOT___010917_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___010918_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101078_)));
    vlSelfRef.scalerv_core__DOT___101136_ = (((IData)(vlSelfRef.scalerv_core__DOT___010917_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010918_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___101078_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___101080_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101132_)));
    vlSelfRef.scalerv_core__DOT___101081_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010917_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101078_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___101080_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101058_)));
    vlSelfRef.scalerv_core__DOT___101069_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010916_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___101064_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101068_));
    vlSelfRef.scalerv_core__DOT___101238_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___101159_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001150_)));
    vlSelfRef.scalerv_core__DOT___101314_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010911_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___101312_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101313_));
    vlSelfRef.scalerv_core__DOT___101444_ = ((IData)(vlSelfRef.scalerv_core__DOT___101293_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101305_));
    vlSelfRef.scalerv_core__DOT___101344_ = (((IData)(vlSelfRef.scalerv_core__DOT___010912_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010913_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___101305_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___101312_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101340_)));
    vlSelfRef.scalerv_core__DOT___101325_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010912_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101305_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___101312_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101271_)));
    vlSelfRef.scalerv_core__DOT___101284_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010911_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___101279_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101283_));
    vlSelfRef.scalerv_core__DOT___101441_ = ((IData)(vlSelfRef.scalerv_core__DOT___101371_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___101307_));
    vlSelfRef.scalerv_core__DOT___101449_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___101371_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001151_)));
    vlSelfRef.scalerv_core__DOT___101270_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010911_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___101263_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101269_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1081__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001094_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___102741_))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031200_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___102741_)))));
    vlSelfRef.scalerv_core__DOT___102740_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001094_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___031201_));
    vlSelfRef.scalerv_core__DOT___102581_ = (((IData)(vlSelfRef.scalerv_core__DOT___068844_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___102541_) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___102543_) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___102566_)))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___031201_));
    vlSelfRef.scalerv_core__DOT___102606_ = (((IData)(vlSelfRef.scalerv_core__DOT___010960_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___102544_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___102604_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___102605_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102539_)));
    vlSelfRef.scalerv_core__DOT___102547_ = (((IData)(vlSelfRef.scalerv_core__DOT___010961_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___102539_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___102544_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102546_)));
    vlSelfRef.scalerv_core__DOT___102557_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___010960_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___102550_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010960_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___102555_)))));
    vlSelfRef.scalerv_core__DOT___102584_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010960_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___102555_))));
    vlSelfRef.scalerv_core__DOT___102583_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010960_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___102537_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___102582_));
    vlSelfRef.scalerv_core__DOT___102575_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010960_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___102571_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___102574_));
    vlSelfRef.scalerv_core__DOT___102735_ = ((IData)(vlSelfRef.scalerv_core__DOT___102589_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___102587_));
    vlSelfRef.scalerv_core__DOT___102621_ = (((IData)(vlSelfRef.scalerv_core__DOT___010961_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010962_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___102587_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___102616_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102571_)));
    vlSelfRef.scalerv_core__DOT___102599_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010961_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___102587_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___102592_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102571_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1083__05d 
        = ((IData)(vlSelfRef.scalerv_core__DOT___068844_) 
           & (((IData)(vlSelfRef.scalerv_core__DOT___001094_) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102567_)) 
                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___102646_)))) 
              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001094_)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___102646_)) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___102567_))));
    vlSelfRef.scalerv_core__DOT___102619_ = ((IData)(vlSelfRef.scalerv_core__DOT___010960_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___102567_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102604_)));
    vlSelfRef.scalerv_core__DOT___102647_ = (((IData)(vlSelfRef.scalerv_core__DOT___102567_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___102646_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___068844_));
    vlSelfRef.scalerv_core__DOT___102593_ = (((IData)(vlSelfRef.scalerv_core__DOT___102546_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___102567_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___102592_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102563_)));
    vlSelfRef.scalerv_core__DOT___102568_ = ((IData)(vlSelfRef.scalerv_core__DOT___010960_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___102567_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b761__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001149_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___101030_))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___047126_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___101030_)))));
    vlSelfRef.scalerv_core__DOT___101029_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001149_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___047127_));
    vlSelfRef.scalerv_core__DOT___100910_ = (((IData)(vlSelfRef.scalerv_core__DOT___074732_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___100855_) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___100856_) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___100877_)))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___047127_));
    vlSelfRef.scalerv_core__DOT___100842_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010921_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___100833_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___100841_));
    vlSelfRef.scalerv_core__DOT___100875_ = (((IData)(vlSelfRef.scalerv_core__DOT___010922_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010923_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___100874_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100833_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100861_)));
    vlSelfRef.scalerv_core__DOT___100919_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010922_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100874_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100904_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100833_)));
    vlSelfRef.scalerv_core__DOT___100907_ = ((IData)(vlSelfRef.scalerv_core__DOT___010922_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___010923_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100874_)));
    vlSelfRef.scalerv_core__DOT___100881_ = (((IData)(vlSelfRef.scalerv_core__DOT___010921_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___100876_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___100878_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100880_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100861_)));
    vlSelfRef.scalerv_core__DOT___100905_ = (((IData)(vlSelfRef.scalerv_core__DOT___100878_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100844_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100904_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100880_)));
    vlSelfRef.scalerv_core__DOT___100890_ = ((IData)(vlSelfRef.scalerv_core__DOT___010921_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___100878_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b763__05d 
        = ((IData)(vlSelfRef.scalerv_core__DOT___074732_) 
           & (((IData)(vlSelfRef.scalerv_core__DOT___001149_) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100878_)) 
                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___100949_)))) 
              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001149_)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___100949_)) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___100878_))));
    vlSelfRef.scalerv_core__DOT___100950_ = (((IData)(vlSelfRef.scalerv_core__DOT___100878_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___100949_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___074732_));
    vlSelfRef.scalerv_core__DOT___100859_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010921_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___100852_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___100858_));
    vlSelfRef.scalerv_core__DOT___100594_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___100409_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___100403_))));
    vlSelfRef.scalerv_core__DOT___100457_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___100424_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100454_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100456_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100403_)));
    vlSelfRef.scalerv_core__DOT___100427_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___100424_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___010932_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010932_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100403_)));
    vlSelfRef.scalerv_core__DOT___100433_ = (((IData)(vlSelfRef.scalerv_core__DOT___100428_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100429_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010931_)) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___010932_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___100431_))));
    vlSelfRef.scalerv_core__DOT___100439_ = ((IData)(vlSelfRef.scalerv_core__DOT___010931_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___100428_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b683__05d 
        = ((IData)(vlSelfRef.scalerv_core__DOT___192018_) 
           & (((IData)(vlSelfRef.scalerv_core__DOT___001143_) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100428_)) 
                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___100500_)))) 
              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001143_)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___100500_)) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___100428_))));
    vlSelfRef.scalerv_core__DOT___100501_ = (((IData)(vlSelfRef.scalerv_core__DOT___100428_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___100500_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___192018_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1161__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001054_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___103185_))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___030906_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___103185_)))));
    vlSelfRef.scalerv_core__DOT___103184_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001054_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___030907_));
    vlSelfRef.scalerv_core__DOT___103014_ = (((IData)(vlSelfRef.scalerv_core__DOT___207474_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___103010_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___030907_));
    vlSelfRef.scalerv_core__DOT___103084_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___103001_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___103083_));
    vlSelfRef.scalerv_core__DOT___342104___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___102987_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___102971_));
    vlSelfRef.scalerv_core__DOT___103050_ = (((IData)(vlSelfRef.scalerv_core__DOT___010950_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___103010_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___103048_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___103049_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102987_)));
    vlSelfRef.scalerv_core__DOT___103035_ = (((IData)(vlSelfRef.scalerv_core__DOT___103010_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___103032_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___102987_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___010951_)));
    vlSelfRef.scalerv_core__DOT___103005_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___010950_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___103001_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010950_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___103003_)))));
    vlSelfRef.scalerv_core__DOT___103020_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010950_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___103003_))));
    vlSelfRef.scalerv_core__DOT___102999_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010950_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___102991_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___102998_));
    vlSelfRef.scalerv_core__DOT___103178_ = ((IData)(vlSelfRef.scalerv_core__DOT___010951_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___010952_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___103019_)));
    vlSelfRef.scalerv_core__DOT___103065_ = (((IData)(vlSelfRef.scalerv_core__DOT___010951_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010952_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___103019_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___102991_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___103062_)));
    vlSelfRef.scalerv_core__DOT___103029_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010951_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___103019_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___103026_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102991_)));
    vlSelfRef.scalerv_core__DOT___103075_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010952_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___103033_));
    vlSelfRef.scalerv_core__DOT___103034_ = ((IData)(vlSelfRef.scalerv_core__DOT___010952_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___103033_));
    vlSelfRef.scalerv_core__DOT___103038_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010950_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___103031_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___103037_));
    vlSelfRef.scalerv_core__DOT___103182_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___103098_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001054_)));
    vlSelfRef.scalerv_core__DOT___103012_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010950_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___102984_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___103011_));
    vlSelfRef.scalerv_core__DOT___100217_ = (((IData)(vlSelfRef.scalerv_core__DOT___100200_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___198032_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___338703___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___100223_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010936_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___100221_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___100222_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b643__05d 
        = ((IData)(vlSelfRef.scalerv_core__DOT___198032_) 
           & (((IData)(vlSelfRef.scalerv_core__DOT___001139_) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100216_)) 
                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___100288_)))) 
              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001139_)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___100288_)) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___100216_))));
    vlSelfRef.scalerv_core__DOT___100289_ = ((IData)(vlSelfRef.scalerv_core__DOT___338703___DOT__int_fwire_0) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100288_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___198032_)));
    vlSelfRef.scalerv_core__DOT___100207_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010936_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___100193_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___100206_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1001__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001089_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___102297_))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___040246_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___102297_)))));
    vlSelfRef.scalerv_core__DOT___102296_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001089_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___040247_));
    vlSelfRef.scalerv_core__DOT___102159_ = (((IData)(vlSelfRef.scalerv_core__DOT___067946_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___102105_) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___102107_) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___102137_)))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___040247_));
    vlSelfRef.scalerv_core__DOT___102201_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___102121_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___102200_))));
    vlSelfRef.scalerv_core__DOT___102144_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010970_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___102093_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___102143_));
    vlSelfRef.scalerv_core__DOT___102142_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___010970_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___102121_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010970_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___102117_)))));
    vlSelfRef.scalerv_core__DOT___102118_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010970_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___102117_))));
    vlSelfRef.scalerv_core__DOT___102110_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010970_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___102103_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___102109_));
    vlSelfRef.scalerv_core__DOT___102134_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010970_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___102129_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___102133_));
    vlSelfRef.scalerv_core__DOT___102292_ = ((IData)(vlSelfRef.scalerv_core__DOT___102156_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___102149_));
    vlSelfRef.scalerv_core__DOT___102190_ = (((IData)(vlSelfRef.scalerv_core__DOT___010971_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010972_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___102149_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___102186_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102129_)));
    vlSelfRef.scalerv_core__DOT___102150_ = (((IData)(vlSelfRef.scalerv_core__DOT___102111_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___102129_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010971_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102149_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1003__05d 
        = ((IData)(vlSelfRef.scalerv_core__DOT___067946_) 
           & (((IData)(vlSelfRef.scalerv_core__DOT___001089_) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102138_)) 
                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___102213_)))) 
              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001089_)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___102213_)) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___102138_))));
    vlSelfRef.scalerv_core__DOT___102189_ = (((IData)(vlSelfRef.scalerv_core__DOT___010970_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___102138_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___102173_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___102186_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102136_)));
    vlSelfRef.scalerv_core__DOT___102214_ = (((IData)(vlSelfRef.scalerv_core__DOT___102138_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___102213_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___067946_));
    vlSelfRef.scalerv_core__DOT___102168_ = (((IData)(vlSelfRef.scalerv_core__DOT___102111_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___102136_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___102138_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102152_)));
    vlSelfRef.scalerv_core__DOT___102139_ = ((IData)(vlSelfRef.scalerv_core__DOT___010970_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___102138_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1041__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001091_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___102519_))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___041983_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___102519_)))));
    vlSelfRef.scalerv_core__DOT___102518_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001091_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___041984_));
    vlSelfRef.scalerv_core__DOT___102449_ = ((IData)(vlSelfRef.scalerv_core__DOT___010965_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___102301_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___102318_)));
    vlSelfRef.scalerv_core__DOT___102391_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010965_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___102318_))));
    vlSelfRef.scalerv_core__DOT___102319_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010965_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___102318_))));
    vlSelfRef.scalerv_core__DOT___102394_ = (((IData)(vlSelfRef.scalerv_core__DOT___010965_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___102342_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___102390_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___102392_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102374_)));
    vlSelfRef.scalerv_core__DOT___102375_ = (((IData)(vlSelfRef.scalerv_core__DOT___102342_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___102368_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___102374_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___010966_)));
    vlSelfRef.scalerv_core__DOT___102378_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___102377_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___010965_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102329_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___102377_)))));
    vlSelfRef.scalerv_core__DOT___102330_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010965_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___102329_))));
    vlSelfRef.scalerv_core__DOT___102344_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010965_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___102340_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___102343_));
    vlSelfRef.scalerv_core__DOT___102462_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___102303_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___102382_))));
    vlSelfRef.scalerv_core__DOT___102396_ = (((IData)(vlSelfRef.scalerv_core__DOT___010965_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___074361_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___102390_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___102392_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102382_)));
    vlSelfRef.scalerv_core__DOT___102383_ = (((IData)(vlSelfRef.scalerv_core__DOT___074361_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___102368_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___102382_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___010966_)));
    vlSelfRef.scalerv_core__DOT___102512_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___102365_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___102355_))));
    vlSelfRef.scalerv_core__DOT___102405_ = (((IData)(vlSelfRef.scalerv_core__DOT___102358_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___102392_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___102390_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102355_)));
    vlSelfRef.scalerv_core__DOT___102360_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010966_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___102355_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___010966_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102358_)));
    vlSelfRef.scalerv_core__DOT___102432_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___074366_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102362_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___102431_)))));
    vlSelfRef.scalerv_core__DOT___102363_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___074366_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___041984_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102362_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___041984_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1043__05d 
        = ((IData)(vlSelfRef.scalerv_core__DOT___074366_) 
           & (((~ (IData)(vlSelfRef.scalerv_core__DOT___102515_)) 
               & (IData)(vlSelfRef.scalerv_core__DOT___102310_)) 
              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102310_)) 
                 & (IData)(vlSelfRef.scalerv_core__DOT___102515_))));
    vlSelfRef.scalerv_core__DOT___102371_ = (((IData)(vlSelfRef.scalerv_core__DOT___102310_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___102368_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010965_)) 
                                                & ((~ (IData)(vlSelfRef.scalerv_core__DOT___102318_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___010966_))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b961__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001071_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___102083_))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___045618_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___102083_)))));
    vlSelfRef.scalerv_core__DOT___102082_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001071_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___045619_));
    vlSelfRef.scalerv_core__DOT___101927_ = (((IData)(vlSelfRef.scalerv_core__DOT___076372_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___101888_) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___101890_) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___101920_)))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___045619_));
    vlSelfRef.scalerv_core__DOT___101962_ = (((IData)(vlSelfRef.scalerv_core__DOT___001197_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010976_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___101886_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___101891_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101905_)));
    vlSelfRef.scalerv_core__DOT___101894_ = (((IData)(vlSelfRef.scalerv_core__DOT___010976_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101886_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___101891_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101893_)));
    vlSelfRef.scalerv_core__DOT___101906_ = (((IData)(vlSelfRef.scalerv_core__DOT___001197_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010976_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___101900_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___101905_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___076367_)));
    vlSelfRef.scalerv_core__DOT___101901_ = (((IData)(vlSelfRef.scalerv_core__DOT___076367_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101893_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___101900_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___010976_)));
    vlSelfRef.scalerv_core__DOT___101968_ = (((IData)(vlSelfRef.scalerv_core__DOT___001197_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___101876_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___101958_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___101959_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101933_)));
    vlSelfRef.scalerv_core__DOT___101945_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___101876_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101939_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010976_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101933_)));
    vlSelfRef.scalerv_core__DOT___101929_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010975_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___101884_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101928_));
    vlSelfRef.scalerv_core__DOT___101916_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010975_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___101911_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101915_));
    vlSelfRef.scalerv_core__DOT___102077_ = ((IData)(vlSelfRef.scalerv_core__DOT___101935_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101931_));
    vlSelfRef.scalerv_core__DOT___101960_ = (((IData)(vlSelfRef.scalerv_core__DOT___001197_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___101911_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___101958_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___101959_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101931_)));
    vlSelfRef.scalerv_core__DOT___101947_ = (((IData)(vlSelfRef.scalerv_core__DOT___101911_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101939_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010976_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101931_)));
    vlSelfRef.scalerv_core__DOT___101934_ = ((IData)(vlSelfRef.scalerv_core__DOT___101931_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___101933_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b963__05d 
        = ((IData)(vlSelfRef.scalerv_core__DOT___076372_) 
           & (((IData)(vlSelfRef.scalerv_core__DOT___001071_) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101921_)) 
                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___101990_)))) 
              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001071_)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___101990_)) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___101921_))));
    vlSelfRef.scalerv_core__DOT___101961_ = (((IData)(vlSelfRef.scalerv_core__DOT___001197_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___101919_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___101958_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___101921_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101905_)));
    vlSelfRef.scalerv_core__DOT___101991_ = (((IData)(vlSelfRef.scalerv_core__DOT___101921_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___101990_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___076372_));
    vlSelfRef.scalerv_core__DOT___101949_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___101893_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___101939_))) 
                                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___101893_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___101919_))) 
                                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT___101921_)) 
                                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___101939_))) 
                                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101921_)) 
                                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___101919_)))))));
    vlSelfRef.scalerv_core__DOT___101922_ = ((IData)(vlSelfRef.scalerv_core__DOT___010975_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___101921_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b721__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001147_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___100820_))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___046329_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___100820_)))));
    vlSelfRef.scalerv_core__DOT___100816_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001147_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___046330_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001147_)) 
                                                & (((IData)(vlSelfRef.scalerv_core__DOT___100653_) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___100669_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___205825_))));
    vlSelfRef.scalerv_core__DOT___100819_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___046330_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001147_)));
    vlSelfRef.scalerv_core__DOT___100655_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010926_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___100622_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___100654_));
    vlSelfRef.scalerv_core__DOT___100818_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001147_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___100734_));
    vlSelfRef.scalerv_core__DOT___100673_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010926_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___100630_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___100672_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1121__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001141_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___102967_))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031091_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___102967_)))));
    vlSelfRef.scalerv_core__DOT___102966_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001141_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___031092_));
    vlSelfRef.scalerv_core__DOT___102797_ = (((IData)(vlSelfRef.scalerv_core__DOT___068533_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___102789_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___031092_));
    vlSelfRef.scalerv_core__DOT___102862_ = ((IData)(vlSelfRef.scalerv_core__DOT___102766_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___102868_));
    vlSelfRef.scalerv_core__DOT___102831_ = (((IData)(vlSelfRef.scalerv_core__DOT___010955_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___102789_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___102828_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___102830_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102760_)));
    vlSelfRef.scalerv_core__DOT___102792_ = (((IData)(vlSelfRef.scalerv_core__DOT___010956_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___102760_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___102789_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102791_)));
    vlSelfRef.scalerv_core__DOT___102832_ = (((IData)(vlSelfRef.scalerv_core__DOT___010955_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___068530_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___102828_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___102830_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102768_)));
    vlSelfRef.scalerv_core__DOT___102821_ = (((IData)(vlSelfRef.scalerv_core__DOT___010956_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___102768_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___102791_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___068530_)));
    vlSelfRef.scalerv_core__DOT___102843_ = (((IData)(vlSelfRef.scalerv_core__DOT___010956_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010957_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___102802_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___102826_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102766_)));
    vlSelfRef.scalerv_core__DOT___102809_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010956_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___102802_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___102808_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102766_)));
    vlSelfRef.scalerv_core__DOT___102778_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010955_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___102772_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___102777_));
    vlSelfRef.scalerv_core__DOT___102960_ = ((IData)(vlSelfRef.scalerv_core__DOT___010956_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___010957_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102804_)));
    vlSelfRef.scalerv_core__DOT___102827_ = (((IData)(vlSelfRef.scalerv_core__DOT___010956_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010957_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___102804_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___102826_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102772_)));
    vlSelfRef.scalerv_core__DOT___102811_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010956_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___102804_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___102808_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102772_)));
    vlSelfRef.scalerv_core__DOT___102853_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010957_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___102814_));
    vlSelfRef.scalerv_core__DOT___102815_ = ((IData)(vlSelfRef.scalerv_core__DOT___010957_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___102814_));
    vlSelfRef.scalerv_core__DOT___102806_ = ((IData)(vlSelfRef.scalerv_core__DOT___102800_) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___102802_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___102804_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___341938___DOT____VdfgRegularize_h7e4a0fdf_0_0)));
    vlSelfRef.scalerv_core__DOT___102818_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010955_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___102813_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___102817_));
    vlSelfRef.scalerv_core__DOT___102964_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___102877_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001141_)));
    vlSelfRef.scalerv_core__DOT___102795_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010955_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___102755_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___102794_));
    scalerv_core__DOT___107344_ = (((IData)(vlSelfRef.scalerv_core__DOT___048634_) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___074496_)) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT___048639_));
    scalerv_core__DOT___107337_ = (((IData)(vlSelfRef.scalerv_core__DOT___074493_) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___074496_)) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT___048639_));
    vlSelfRef.scalerv_core__DOT___074497_ = ((IData)(vlSelfRef.scalerv_core__DOT___048643_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___074494_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___074496_)));
    vlSelfRef.scalerv_core__DOT___107334_ = ((IData)(vlSelfRef.scalerv_core__DOT___348204___DOT__int_fwire_0) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___048639_));
    vlSelfRef.scalerv_core__DOT___076453_ = ((IData)(vlSelfRef.scalerv_core__DOT___048643_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___348204___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___107447_ = ((IData)(vlSelfRef.scalerv_core__DOT___348367___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___348366___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___107445_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___042587_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___031353_)));
    vlSelfRef.scalerv_core__DOT___107827_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___042588_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___107445_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___042588_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___107445_)))));
    vlSelfRef.scalerv_core__DOT___348675___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___064256_) 
            | (IData)(vlSelfRef.scalerv_core__DOT___107740_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___064288_));
    vlSelfRef.scalerv_core__DOT___348724___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___064256_) 
            | (IData)(vlSelfRef.scalerv_core__DOT___107780_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___064288_));
    vlSelfRef.scalerv_core__DOT___348694___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___064292_) 
            | (IData)(vlSelfRef.scalerv_core__DOT___107715_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___064288_));
    vlSelfRef.scalerv_core__DOT___107716_ = ((IData)(vlSelfRef.scalerv_core__DOT___064256_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___107715_));
    vlSelfRef.scalerv_core__DOT___348684___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___064292_) 
            | (IData)(vlSelfRef.scalerv_core__DOT___107726_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___064288_));
    vlSelfRef.scalerv_core__DOT___107727_ = ((IData)(vlSelfRef.scalerv_core__DOT___064292_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___107670_));
    vlSelfRef.scalerv_core__DOT___107689_ = ((IData)(vlSelfRef.scalerv_core__DOT___064292_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___107626_));
    vlSelfRef.scalerv_core__DOT___107701_ = ((IData)(vlSelfRef.scalerv_core__DOT___064292_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___107640_));
    vlSelfRef.scalerv_core__DOT___107660_ = ((IData)(vlSelfRef.scalerv_core__DOT___064292_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___107592_));
    vlSelfRef.scalerv_core__DOT___107671_ = ((IData)(vlSelfRef.scalerv_core__DOT___064292_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___107603_));
    vlSelfRef.scalerv_core__DOT___107627_ = ((IData)(vlSelfRef.scalerv_core__DOT___064292_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___107544_));
    vlSelfRef.scalerv_core__DOT___107641_ = ((IData)(vlSelfRef.scalerv_core__DOT___064292_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___107569_));
    vlSelfRef.scalerv_core__DOT___107593_ = ((IData)(vlSelfRef.scalerv_core__DOT___064292_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___107490_));
    vlSelfRef.scalerv_core__DOT___107604_ = ((IData)(vlSelfRef.scalerv_core__DOT___064292_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___107520_));
    vlSelfRef.scalerv_core__DOT___107545_ = ((IData)(vlSelfRef.scalerv_core__DOT___064292_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___064338_));
    vlSelfRef.scalerv_core__DOT___107497_ = ((IData)(vlSelfRef.scalerv_core__DOT___064292_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___107496_));
    vlSelfRef.scalerv_core__DOT___107585_ = ((IData)(vlSelfRef.scalerv_core__DOT___064256_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___107496_));
    vlSelfRef.scalerv_core__DOT___107572_ = ((IData)(vlSelfRef.scalerv_core__DOT___064292_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___107571_));
    vlSelfRef.scalerv_core__DOT___107523_ = ((IData)(vlSelfRef.scalerv_core__DOT___064292_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___107522_));
    vlSelfRef.scalerv_core__DOT___107600_ = ((IData)(vlSelfRef.scalerv_core__DOT___064256_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___107522_));
    vlSelfRef.scalerv_core__DOT___064347_ = ((IData)(vlSelfRef.scalerv_core__DOT___064292_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___064346_));
    vlSelfRef.scalerv_core__DOT___107644_ = ((IData)(vlSelfRef.scalerv_core__DOT___064292_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___107563_));
    vlSelfRef.scalerv_core__DOT___107537_ = ((IData)(vlSelfRef.scalerv_core__DOT___064292_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___064320_));
    vlSelfRef.scalerv_core__DOT___107483_ = ((IData)(vlSelfRef.scalerv_core__DOT___064292_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___107482_));
    vlSelfRef.scalerv_core__DOT___107566_ = ((IData)(vlSelfRef.scalerv_core__DOT___064292_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___107565_));
    vlSelfRef.scalerv_core__DOT___107517_ = ((IData)(vlSelfRef.scalerv_core__DOT___064292_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___107516_));
    vlSelfRef.scalerv_core__DOT___064329_ = ((IData)(vlSelfRef.scalerv_core__DOT___064292_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___064328_));
    vlSelfRef.scalerv_core__DOT___107579_ = ((IData)(vlSelfRef.scalerv_core__DOT___064292_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___107455_));
    vlSelfRef.scalerv_core__DOT___107633_ = ((IData)(vlSelfRef.scalerv_core__DOT___064292_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___107553_));
    vlSelfRef.scalerv_core__DOT___107506_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___030253_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___107505_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107451_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___107505_)))));
    vlSelfRef.scalerv_core__DOT___107612_ = ((IData)(vlSelfRef.scalerv_core__DOT___064288_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___107611_));
    vlSelfRef.scalerv_core__DOT___107461_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___107459_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___030253_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107459_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___107457_)));
    vlSelfRef.scalerv_core__DOT___107555_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___030253_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___107554_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___064266_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___107554_)))));
    vlSelfRef.scalerv_core__DOT___107533_ = ((IData)(vlSelfRef.scalerv_core__DOT___064292_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___064270_));
    vlSelfRef.scalerv_core__DOT___064285_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___064284_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___064256_))));
    vlSelfRef.scalerv_core__DOT___107532_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___064256_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___064305_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___064284_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___064256_)))));
    vlSelfRef.scalerv_core__DOT___111276_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___110981_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001176_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___110980_)))));
    vlSelfRef.scalerv_core__DOT___110982_ = (((IData)(vlSelfRef.scalerv_core__DOT___001176_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___110980_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___110981_));
    vlSelfRef.scalerv_core__DOT___110961_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___000696_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___110959_)) 
                                                      | (~ (IData)(vlSelfRef.scalerv_core__DOT___110960_)))));
    vlSelfRef.scalerv_core__DOT___110970_ = ((IData)(vlSelfRef.scalerv_core__DOT___000696_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___000697_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___110959_)));
    vlSelfRef.scalerv_core__DOT___110973_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___000696_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___110959_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___000696_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___110959_)))));
    vlSelfRef.scalerv_core__DOT___111277_ = ((IData)(vlSelfRef.scalerv_core__DOT___035298_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___110985_));
    vlSelfRef.scalerv_core__DOT___110976_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001176_)) 
                                              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___110964_)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___043316_)) 
                                                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___043316_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___110964_)))) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___013796_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___001176_)));
    vlSelfRef.scalerv_core__DOT___110966_ = (((IData)(vlSelfRef.scalerv_core__DOT___043316_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___110964_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___110965_));
    vlSelfRef.scalerv_core__DOT___353564___DOT____VdfgRegularize_h469bbfae_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001176_)) 
                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___043314_)) 
                    | ((((IData)(vlSelfRef.scalerv_core__DOT___044185_) 
                         | (IData)(vlSelfRef.scalerv_core__DOT___111108_)) 
                        & (IData)(vlSelfRef.scalerv_core__DOT___353556___DOT____VdfgRegularize_h469bbfae_0_0)) 
                       | ((IData)(vlSelfRef.scalerv_core__DOT___042493_) 
                          & (((IData)(vlSelfRef.scalerv_core__DOT___044185_) 
                              | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_931)) 
                             & ((~ (IData)(vlSelfRef.scalerv_core__DOT___044185_)) 
                                | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___011053_)) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT___021302_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___353558___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011054_)) 
                                       | (IData)(vlSelfRef.scalerv_core__DOT___021302_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___353560___DOT____VdfgRegularize_h469bbfae_0_0))))))))));
    vlSelfRef.scalerv_core__DOT___111081_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___043314_)) 
                                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___042493_)) 
                                                       & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_922)) 
                                                      | ((IData)(vlSelfRef.scalerv_core__DOT___042493_) 
                                                         & (((IData)(vlSelfRef.scalerv_core__DOT___044185_) 
                                                             | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_923)) 
                                                            & ((~ (IData)(vlSelfRef.scalerv_core__DOT___044185_)) 
                                                               | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___011053_)) 
                                                                    | (IData)(vlSelfRef.scalerv_core__DOT___021302_)) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT___353399___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                                  | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011052_)) 
                                                                      | (IData)(vlSelfRef.scalerv_core__DOT___021302_)) 
                                                                     & (IData)(vlSelfRef.scalerv_core__DOT___353400___DOT____VdfgRegularize_h469bbfae_0_0)))))))));
    vlSelfRef.scalerv_core__DOT___353480___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___111157_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___042493_));
    vlSelfRef.scalerv_core__DOT___353452___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___042493_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___111129_));
    vlSelfRef.scalerv_core__DOT___353474___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___111129_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___042493_));
    vlSelfRef.scalerv_core__DOT___111151_ = (((IData)(vlSelfRef.scalerv_core__DOT___042493_) 
                                              & (((IData)(vlSelfRef.scalerv_core__DOT___044185_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___096646_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___111148_))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___111100_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___111101_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___111002_)));
    vlSelfRef.scalerv_core__DOT___111177_ = (((((IData)(vlSelfRef.scalerv_core__DOT___044185_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___111056_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___111157_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___111169_)) 
                                             | (((((IData)(vlSelfRef.scalerv_core__DOT___043314_) 
                                                   & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_930)) 
                                                  | ((IData)(vlSelfRef.scalerv_core__DOT___111175_) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___111088_))) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___042493_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___001176_)));
    vlSelfRef.scalerv_core__DOT___111137_ = (((IData)(vlSelfRef.scalerv_core__DOT___079990_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___111002_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___111136_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___042493_)));
    vlSelfRef.scalerv_core__DOT___111223_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001176_)) 
                                              & (((IData)(vlSelfRef.scalerv_core__DOT___043314_) 
                                                  & (((~ (IData)(vlSelfRef.scalerv_core__DOT___042493_)) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___353539___DOT__int_fwire_0)) 
                                                     & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___044185_)) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___111108_)) 
                                                         & ((IData)(vlSelfRef.scalerv_core__DOT___044185_) 
                                                            | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_925))) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___042493_)))) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___111117_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___096646_)))) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011048_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___001176_)));
    vlSelfRef.scalerv_core__DOT___111102_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___042493_)) 
                                                   | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_925)));
    vlSelfRef.scalerv_core__DOT___111097_ = (((IData)(vlSelfRef.scalerv_core__DOT___001176_) 
                                              | ((((IData)(vlSelfRef.scalerv_core__DOT___111086_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___111087_)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___111088_)) 
                                                 | ((((IData)(vlSelfRef.scalerv_core__DOT___042493_) 
                                                      & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_917)) 
                                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___042493_)) 
                                                        & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_924))) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___043314_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___111096_));
    vlSelfRef.scalerv_core__DOT___111139_ = (((IData)(vlSelfRef.scalerv_core__DOT___111086_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___111087_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___096640_));
    vlSelfRef.scalerv_core__DOT___111003_ = (((IData)(vlSelfRef.scalerv_core__DOT___042493_) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_915)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___111001_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___111002_)));
    vlSelfRef.scalerv_core__DOT___111162_ = (((IData)(vlSelfRef.scalerv_core__DOT___044185_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___111001_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___111161_));
    vlSelfRef.scalerv_core__DOT___111229_ = (((IData)(vlSelfRef.scalerv_core__DOT___001176_) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___079998_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___111088_)) 
                                                 | ((((IData)(vlSelfRef.scalerv_core__DOT___042493_) 
                                                      & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_932)) 
                                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___042493_)) 
                                                        & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_928))) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___043314_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___111228_));
    vlSelfRef.scalerv_core__DOT___080000_ = (((IData)(vlSelfRef.scalerv_core__DOT___044185_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___079978_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___079998_))) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011033_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___001176_)));
    vlSelfRef.scalerv_core__DOT___111215_ = (((IData)(vlSelfRef.scalerv_core__DOT___001176_) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___111141_) 
                                                  & ((IData)(vlSelfRef.scalerv_core__DOT___111142_) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___111088_))) 
                                                 | ((((IData)(vlSelfRef.scalerv_core__DOT___042493_) 
                                                      & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_922)) 
                                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___042493_)) 
                                                        & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_930))) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___043314_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___111214_));
    vlSelfRef.scalerv_core__DOT___111143_ = (((IData)(vlSelfRef.scalerv_core__DOT___096640_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___111141_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___111142_))) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011035_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___001176_)));
    vlSelfRef.scalerv_core__DOT___111057_ = (((IData)(vlSelfRef.scalerv_core__DOT___042493_) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_920)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___111056_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___111002_)));
    vlSelfRef.scalerv_core__DOT___111255_ = ((((~ (IData)(vlSelfRef.scalerv_core__DOT___011029_)) 
                                               | (~ (IData)(vlSelfRef.scalerv_core__DOT___011030_))) 
                                              & (((((~ (IData)(vlSelfRef.scalerv_core__DOT___011029_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021302_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___079996_)) 
                                                  & ((IData)(vlSelfRef.scalerv_core__DOT___042493_) 
                                                     & ((IData)(vlSelfRef.scalerv_core__DOT___043314_) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___044185_)))) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___001176_))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___096648_));
    vlSelfRef.scalerv_core__DOT___101711_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___010901_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___101696_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010901_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___101709_)))));
    vlSelfRef.scalerv_core__DOT___101734_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010901_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___101709_))));
    vlSelfRef.scalerv_core__DOT___100872_ = (((IData)(vlSelfRef.scalerv_core__DOT___010922_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010923_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___100868_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100861_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100871_)));
    vlSelfRef.scalerv_core__DOT___100918_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010922_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100868_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100904_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100871_)));
    vlSelfRef.scalerv_core__DOT___100908_ = ((IData)(vlSelfRef.scalerv_core__DOT___010922_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___010923_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100868_)));
    vlSelfRef.scalerv_core__DOT___101544_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010907_)) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___010908_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___101504_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___101541_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___078760_)));
    vlSelfRef.scalerv_core__DOT___101505_ = (((IData)(vlSelfRef.scalerv_core__DOT___078760_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101475_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___101504_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___010907_)));
    vlSelfRef.scalerv_core__DOT___101553_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010906_)) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___101502_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___101538_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___101539_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101488_)));
    vlSelfRef.scalerv_core__DOT___101526_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010907_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101488_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___101502_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101525_)));
    vlSelfRef.scalerv_core__DOT___101498_ = (((IData)(vlSelfRef.scalerv_core__DOT___101478_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___101488_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___101493_))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___101497_));
    vlSelfRef.scalerv_core__DOT___339827___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___101104_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___101036_));
    vlSelfRef.scalerv_core__DOT___101124_ = (((IData)(vlSelfRef.scalerv_core__DOT___010916_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___081901_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___101121_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___101122_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101104_)));
    vlSelfRef.scalerv_core__DOT___101105_ = (((IData)(vlSelfRef.scalerv_core__DOT___081901_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101083_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___101104_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___010917_)));
    vlSelfRef.scalerv_core__DOT___101134_ = (((IData)(vlSelfRef.scalerv_core__DOT___010917_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010918_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___101090_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___101093_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101132_)));
    vlSelfRef.scalerv_core__DOT___101094_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010917_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101090_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___101093_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101058_)));
    vlSelfRef.scalerv_core__DOT___101157_ = ((IData)(vlSelfRef.scalerv_core__DOT___101115_) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___101078_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___101090_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___339754___DOT____VdfgRegularize_h469bbfae_0_0)));
    vlSelfRef.scalerv_core__DOT___100447_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___100446_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___010931_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100405_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___100446_)))));
    vlSelfRef.scalerv_core__DOT___100406_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010931_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___100405_))));
    vlSelfRef.scalerv_core__DOT___100459_ = (((IData)(vlSelfRef.scalerv_core__DOT___010931_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___100428_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___100456_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100458_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100454_)));
    vlSelfRef.scalerv_core__DOT___100436_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___100435_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___010931_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100394_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___100435_)))));
    vlSelfRef.scalerv_core__DOT___100395_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010931_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___100394_))));
    vlSelfRef.scalerv_core__DOT___100533_ = ((IData)(vlSelfRef.scalerv_core__DOT___100374_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___100443_));
    vlSelfRef.scalerv_core__DOT___100462_ = (((IData)(vlSelfRef.scalerv_core__DOT___010931_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___192019_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___100456_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100454_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100443_)));
    vlSelfRef.scalerv_core__DOT___100444_ = (((IData)(vlSelfRef.scalerv_core__DOT___192019_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100429_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100443_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___010932_)));
    vlSelfRef.scalerv_core__DOT___100271_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001198_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___100237_));
    vlSelfRef.scalerv_core__DOT___100238_ = ((IData)(vlSelfRef.scalerv_core__DOT___001198_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___100237_));
    vlSelfRef.scalerv_core__DOT___100188_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010936_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___100182_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___100187_));
    vlSelfRef.scalerv_core__DOT___100365_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___100213_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___100211_))));
    vlSelfRef.scalerv_core__DOT___100258_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001198_)) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___010937_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___100211_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100254_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100182_)));
    vlSelfRef.scalerv_core__DOT___100236_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010937_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100211_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100229_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100182_)));
    vlSelfRef.scalerv_core__DOT___101342_ = (((IData)(vlSelfRef.scalerv_core__DOT___010912_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010913_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___101301_))) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101251_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101340_)));
    vlSelfRef.scalerv_core__DOT___101323_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___101251_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101271_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010912_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101301_)));
    vlSelfRef.scalerv_core__DOT___101308_ = (((IData)(vlSelfRef.scalerv_core__DOT___101293_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___101301_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___101305_))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___101307_));
    vlSelfRef.scalerv_core__DOT___101350_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010913_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101326_));
    vlSelfRef.scalerv_core__DOT___101327_ = ((IData)(vlSelfRef.scalerv_core__DOT___010913_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101326_));
    vlSelfRef.scalerv_core__DOT___340034___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___101288_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___101275_));
    vlSelfRef.scalerv_core__DOT___101333_ = (((IData)(vlSelfRef.scalerv_core__DOT___010911_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___101268_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___101331_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___101332_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101288_)));
    vlSelfRef.scalerv_core__DOT___101290_ = (((IData)(vlSelfRef.scalerv_core__DOT___010912_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101288_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___101289_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101268_)));
    vlSelfRef.scalerv_core__DOT___338764___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___100161_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___100196_));
    vlSelfRef.scalerv_core__DOT___100306_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___100161_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___100196_))));
    vlSelfRef.scalerv_core__DOT___100244_ = (((IData)(vlSelfRef.scalerv_core__DOT___001198_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010937_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___100196_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100200_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100243_)));
    vlSelfRef.scalerv_core__DOT___100204_ = (((IData)(vlSelfRef.scalerv_core__DOT___010937_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100196_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100200_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100203_)));
    vlSelfRef.scalerv_core__DOT___100256_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001198_)) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___010937_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___100209_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100254_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100169_)));
    vlSelfRef.scalerv_core__DOT___100234_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010937_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100209_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100229_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100169_)));
    vlSelfRef.scalerv_core__DOT___100212_ = ((IData)(vlSelfRef.scalerv_core__DOT___100209_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___100211_));
    vlSelfRef.scalerv_core__DOT___339295___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001147_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___100731_));
    vlSelfRef.scalerv_core__DOT___100623_ = ((IData)(vlSelfRef.scalerv_core__DOT___100613_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___100731_));
    vlSelfRef.scalerv_core__DOT___100719_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010928_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___100679_));
    vlSelfRef.scalerv_core__DOT___100680_ = ((IData)(vlSelfRef.scalerv_core__DOT___010928_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___100679_));
    vlSelfRef.scalerv_core__DOT___100702_ = (((IData)(vlSelfRef.scalerv_core__DOT___010926_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___071825_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___100698_))) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100649_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100699_)));
    vlSelfRef.scalerv_core__DOT___100684_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___100649_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___010927_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100678_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___071825_)));
    vlSelfRef.scalerv_core__DOT___100709_ = (((IData)(vlSelfRef.scalerv_core__DOT___010927_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010928_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___100662_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100705_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100618_)));
    vlSelfRef.scalerv_core__DOT___100692_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___100676_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___010927_)) 
                                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___100618_)) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___010927_)) 
                                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT___100662_)) 
                                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___100676_))) 
                                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100662_)) 
                                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___100618_)))))));
    vlSelfRef.scalerv_core__DOT___100663_ = ((IData)(vlSelfRef.scalerv_core__DOT___010927_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___010928_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100662_)));
    vlSelfRef.scalerv_core__DOT___100633_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___100605_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___100632_))));
    vlSelfRef.scalerv_core__DOT___100700_ = (((IData)(vlSelfRef.scalerv_core__DOT___010926_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___100669_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___100698_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100699_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100632_)));
    vlSelfRef.scalerv_core__DOT___100681_ = (((IData)(vlSelfRef.scalerv_core__DOT___100669_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100678_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100632_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___010927_)));
    vlSelfRef.scalerv_core__DOT___100707_ = (((IData)(vlSelfRef.scalerv_core__DOT___010927_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010928_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___100666_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100705_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100613_)));
    vlSelfRef.scalerv_core__DOT___100694_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010927_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100666_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100676_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100613_)));
    vlSelfRef.scalerv_core__DOT___100667_ = ((IData)(vlSelfRef.scalerv_core__DOT___010927_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___010928_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100666_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b841__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001151_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___101451_))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___042181_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___101451_)))));
    vlSelfRef.scalerv_core__DOT___101448_ = (1U & (
                                                   (~ 
                                                    ((IData)(vlSelfRef.scalerv_core__DOT___042183_) 
                                                     | ((IData)(vlSelfRef.scalerv_core__DOT___101295_) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___101307_)))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001151_)));
    vlSelfRef.scalerv_core__DOT___101450_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___042183_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001151_)));
    vlSelfRef.scalerv_core__DOT___101393_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___101275_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___101318_))));
    vlSelfRef.scalerv_core__DOT___101334_ = (((IData)(vlSelfRef.scalerv_core__DOT___010911_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___077804_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___101331_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___101332_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101318_)));
    vlSelfRef.scalerv_core__DOT___101319_ = (((IData)(vlSelfRef.scalerv_core__DOT___077804_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101289_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___101318_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___010912_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b801__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001150_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___101241_))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___037264_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___101241_)))));
    vlSelfRef.scalerv_core__DOT___101240_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001150_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___037265_));
    vlSelfRef.scalerv_core__DOT___101114_ = (((IData)(vlSelfRef.scalerv_core__DOT___071567_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101047_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___037265_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b641__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001139_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___100370_))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___036241_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___100370_)))));
    vlSelfRef.scalerv_core__DOT___100369_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001139_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___036242_));
    vlSelfRef.scalerv_core__DOT___100941_ = ((IData)(vlSelfRef.scalerv_core__DOT___100927_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___100883_));
    vlSelfRef.scalerv_core__DOT___100885_ = (((IData)(vlSelfRef.scalerv_core__DOT___010921_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___100857_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___100876_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100883_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100884_)));
    vlSelfRef.scalerv_core__DOT___100898_ = (((IData)(vlSelfRef.scalerv_core__DOT___010922_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100883_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100844_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100857_)));
    vlSelfRef.scalerv_core__DOT___100888_ = (((IData)(vlSelfRef.scalerv_core__DOT___010921_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___084020_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___100876_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100887_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100884_)));
    vlSelfRef.scalerv_core__DOT___100899_ = (((IData)(vlSelfRef.scalerv_core__DOT___010922_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100887_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100844_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___084020_)));
    vlSelfRef.scalerv_core__DOT___100245_ = (((IData)(vlSelfRef.scalerv_core__DOT___001198_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010937_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___100178_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100243_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___198028_)));
    vlSelfRef.scalerv_core__DOT___100219_ = (((IData)(vlSelfRef.scalerv_core__DOT___010937_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100178_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100203_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___198028_)));
    vlSelfRef.scalerv_core__DOT___101085_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010918_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___101084_))));
    vlSelfRef.scalerv_core__DOT___101101_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___101084_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___010918_));
    vlSelfRef.scalerv_core__DOT___101097_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___101031_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___010916_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010916_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___101055_)))));
    vlSelfRef.scalerv_core__DOT___101056_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010916_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___101055_))));
    vlSelfRef.scalerv_core__DOT___100701_ = (((IData)(vlSelfRef.scalerv_core__DOT___010926_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___205822_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___100698_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100699_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100642_)));
    vlSelfRef.scalerv_core__DOT___100682_ = (((IData)(vlSelfRef.scalerv_core__DOT___010927_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100642_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100678_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___205822_)));
    vlSelfRef.scalerv_core__DOT___101765_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010903_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101751_));
    vlSelfRef.scalerv_core__DOT___101752_ = ((IData)(vlSelfRef.scalerv_core__DOT___010903_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101751_));
    vlSelfRef.scalerv_core__DOT___340560___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___101666_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___101705_));
    vlSelfRef.scalerv_core__DOT___101758_ = (((IData)(vlSelfRef.scalerv_core__DOT___010901_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___101688_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___101756_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___101757_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101705_)));
    vlSelfRef.scalerv_core__DOT___101729_ = (((IData)(vlSelfRef.scalerv_core__DOT___010902_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101705_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___101688_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101728_)));
    vlSelfRef.scalerv_core__DOT___101562_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010908_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101529_));
    vlSelfRef.scalerv_core__DOT___101530_ = ((IData)(vlSelfRef.scalerv_core__DOT___010908_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101529_));
    vlSelfRef.scalerv_core__DOT___101543_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010907_)) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___010908_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___101468_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___101473_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101541_)));
    vlSelfRef.scalerv_core__DOT___101476_ = (((IData)(vlSelfRef.scalerv_core__DOT___010907_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101468_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___101473_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101475_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b921__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001153_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___101863_))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___046518_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___101863_)))));
    vlSelfRef.scalerv_core__DOT___101862_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001153_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___046519_));
    vlSelfRef.scalerv_core__DOT___101732_ = (((IData)(vlSelfRef.scalerv_core__DOT___081898_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101688_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___046519_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b681__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001143_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___100600_))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___027201_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___100600_)))));
    vlSelfRef.scalerv_core__DOT___100599_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001143_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___027202_));
    vlSelfRef.scalerv_core__DOT___100385_ = (((IData)(vlSelfRef.scalerv_core__DOT___192018_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___100379_) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___100381_) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___100383_)))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___027202_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b881__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001152_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___101660_))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___041889_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___101660_)))));
    vlSelfRef.scalerv_core__DOT___101659_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001152_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___041891_));
    vlSelfRef.scalerv_core__DOT___101482_ = (((IData)(vlSelfRef.scalerv_core__DOT___189090_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101473_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___041891_));
    vlSelfRef.scalerv_core__DOT___099716_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___099611_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001097_)));
    vlSelfRef.scalerv_core__DOT___099542_ = (1U & (
                                                   (~ 
                                                    ((IData)(vlSelfRef.scalerv_core__DOT___010871_) 
                                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010872_)) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___099496_)))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010872_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___099519_)))));
    vlSelfRef.scalerv_core__DOT___099520_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010872_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___099519_))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b521__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001097_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___099719_))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___041782_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___099719_)))));
    vlSelfRef.scalerv_core__DOT___099718_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001097_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___041783_));
    vlSelfRef.scalerv_core__DOT___099515_ = (((IData)(vlSelfRef.scalerv_core__DOT___078895_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099505_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___041783_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b601__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001138_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___100158_))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029345_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___100158_)))));
    vlSelfRef.scalerv_core__DOT___100157_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001138_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___029346_));
    vlSelfRef.scalerv_core__DOT___099986_ = (((IData)(vlSelfRef.scalerv_core__DOT___070733_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___099942_) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___099945_) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___099984_)))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___029346_));
    vlSelfRef.scalerv_core__DOT___099790_ = (((IData)(vlSelfRef.scalerv_core__DOT___010867_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___209121_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___099780_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___099743_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099788_)));
    vlSelfRef.scalerv_core__DOT___099746_ = (((IData)(vlSelfRef.scalerv_core__DOT___010868_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099743_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___099745_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___209121_)));
    vlSelfRef.scalerv_core__DOT___099776_ = (((IData)(vlSelfRef.scalerv_core__DOT___010868_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010869_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___099774_))) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099731_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099770_)));
    vlSelfRef.scalerv_core__DOT___099812_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010868_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099774_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099731_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099810_)));
    vlSelfRef.scalerv_core__DOT___099769_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010867_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___099763_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___099768_));
    vlSelfRef.scalerv_core__DOT___099757_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010867_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___099751_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___099756_));
    vlSelfRef.scalerv_core__DOT___099928_ = ((IData)(vlSelfRef.scalerv_core__DOT___099802_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___099778_));
    vlSelfRef.scalerv_core__DOT___099779_ = (((IData)(vlSelfRef.scalerv_core__DOT___010868_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010869_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___099778_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___099751_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099770_)));
    vlSelfRef.scalerv_core__DOT___099814_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010868_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099778_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___099810_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099751_)));
    vlSelfRef.scalerv_core__DOT___099801_ = ((IData)(vlSelfRef.scalerv_core__DOT___099774_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___099778_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b563__05d 
        = ((IData)(vlSelfRef.scalerv_core__DOT___209126_) 
           & (((IData)(vlSelfRef.scalerv_core__DOT___001098_) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099782_)) 
                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___099845_)))) 
              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001098_)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___099845_)) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___099782_))));
    vlSelfRef.scalerv_core__DOT___099785_ = (((IData)(vlSelfRef.scalerv_core__DOT___010867_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___099780_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___099782_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___099784_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099770_)));
    vlSelfRef.scalerv_core__DOT___099846_ = (((IData)(vlSelfRef.scalerv_core__DOT___099782_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___099845_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___209126_));
    vlSelfRef.scalerv_core__DOT___099815_ = (((IData)(vlSelfRef.scalerv_core__DOT___099782_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099745_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___099810_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099784_)));
    vlSelfRef.scalerv_core__DOT___099792_ = ((IData)(vlSelfRef.scalerv_core__DOT___010867_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___099782_));
    vlSelfRef.scalerv_core__DOT___099789_ = (((IData)(vlSelfRef.scalerv_core__DOT___010867_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___099767_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___099780_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___099787_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099788_)));
    vlSelfRef.scalerv_core__DOT___099805_ = (((IData)(vlSelfRef.scalerv_core__DOT___010868_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099787_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___099745_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099767_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b481__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001087_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___099486_))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___030414_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___099486_)))));
    vlSelfRef.scalerv_core__DOT___099485_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001087_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___030415_));
    vlSelfRef.scalerv_core__DOT___099349_ = (((IData)(vlSelfRef.scalerv_core__DOT___065869_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099314_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___030415_));
    vlSelfRef.scalerv_core__DOT___099337_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___010877_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___099321_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099287_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___099272_)))));
    vlSelfRef.scalerv_core__DOT___099322_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010877_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___099321_))));
    vlSelfRef.scalerv_core__DOT___099710_ = ((IData)(vlSelfRef.scalerv_core__DOT___099500_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___099528_));
    vlSelfRef.scalerv_core__DOT___099653_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010873_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099528_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___010873_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099494_)));
    vlSelfRef.scalerv_core__DOT___099575_ = (((IData)(vlSelfRef.scalerv_core__DOT___099528_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099569_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___099571_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099494_)));
    vlSelfRef.scalerv_core__DOT___099552_ = (1U & (
                                                   (~ 
                                                    ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_863) 
                                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010872_)) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___010871_)))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010872_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___099511_)))));
    vlSelfRef.scalerv_core__DOT___099512_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010872_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___099511_))));
    vlSelfRef.scalerv_core__DOT___254645___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___099558_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___099498_));
    vlSelfRef.scalerv_core__DOT___099638_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___099548_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___099593_))));
    vlSelfRef.scalerv_core__DOT___099580_ = (((IData)(vlSelfRef.scalerv_core__DOT___010872_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___078893_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___099569_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___099571_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099548_)));
    vlSelfRef.scalerv_core__DOT___099549_ = (((IData)(vlSelfRef.scalerv_core__DOT___010873_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099548_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___099536_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___078893_)));
    vlSelfRef.scalerv_core__DOT___099577_ = (((IData)(vlSelfRef.scalerv_core__DOT___010872_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___099531_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___099569_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___099571_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099576_)));
    vlSelfRef.scalerv_core__DOT___099660_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___099540_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010874_)));
    vlSelfRef.scalerv_core__DOT___338092___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010874_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___099540_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___010874_));
    vlSelfRef.scalerv_core__DOT___099546_ = (((IData)(vlSelfRef.scalerv_core__DOT___010872_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___099531_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___099545_));
    vlSelfRef.scalerv_core__DOT___099483_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___099391_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001087_)));
    vlSelfRef.scalerv_core__DOT___099481_ = ((IData)(vlSelfRef.scalerv_core__DOT___099347_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___099330_));
    vlSelfRef.scalerv_core__DOT___099331_ = (((IData)(vlSelfRef.scalerv_core__DOT___099312_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099279_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___099330_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099310_)));
    vlSelfRef.scalerv_core__DOT___099333_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010878_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099330_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___010878_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099279_)));
    vlSelfRef.scalerv_core__DOT___099477_ = ((IData)(vlSelfRef.scalerv_core__DOT___099350_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___099391_));
    vlSelfRef.scalerv_core__DOT___099307_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010877_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___099292_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___099306_));
    vlSelfRef.scalerv_core__DOT___099973_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010862_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___099956_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___099972_));
    vlSelfRef.scalerv_core__DOT___099361_ = (((IData)(vlSelfRef.scalerv_core__DOT___010877_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___065941_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___099310_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___099312_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099340_)));
    vlSelfRef.scalerv_core__DOT___099341_ = (((IData)(vlSelfRef.scalerv_core__DOT___065941_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099335_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___099340_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___010878_)));
    vlSelfRef.scalerv_core__DOT___337822___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___010879_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___099428_));
    vlSelfRef.scalerv_core__DOT___099358_ = (((IData)(vlSelfRef.scalerv_core__DOT___010877_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___099305_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___099310_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___099312_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099293_)));
    vlSelfRef.scalerv_core__DOT___099376_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___099336_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010879_)));
    vlSelfRef.scalerv_core__DOT___099289_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___010877_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___099286_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099287_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___099288_)))));
    vlSelfRef.scalerv_core__DOT___099315_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010877_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___099286_))));
    vlSelfRef.scalerv_core__DOT___100002_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010862_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___099991_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___100001_));
    vlSelfRef.scalerv_core__DOT___100153_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___099982_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___099978_))));
    vlSelfRef.scalerv_core__DOT___100021_ = (((IData)(vlSelfRef.scalerv_core__DOT___010863_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010864_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___099978_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___099991_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100020_)));
    vlSelfRef.scalerv_core__DOT___099993_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010863_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099978_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___099991_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099992_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b603__05d 
        = ((IData)(vlSelfRef.scalerv_core__DOT___070733_) 
           & (((IData)(vlSelfRef.scalerv_core__DOT___001138_) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099997_)) 
                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___100051_)))) 
              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001138_)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___100051_)) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___099997_))));
    vlSelfRef.scalerv_core__DOT___100022_ = (((IData)(vlSelfRef.scalerv_core__DOT___010862_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___099997_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___100014_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100020_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099996_)));
    vlSelfRef.scalerv_core__DOT___100052_ = (((IData)(vlSelfRef.scalerv_core__DOT___099997_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___100051_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___070733_));
    vlSelfRef.scalerv_core__DOT___099998_ = (((IData)(vlSelfRef.scalerv_core__DOT___099992_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099996_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___099948_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099997_)));
    vlSelfRef.scalerv_core__DOT___099999_ = ((IData)(vlSelfRef.scalerv_core__DOT___010862_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___099997_));
    vlSelfRef.scalerv_core__DOT___100043_ = (((IData)(vlSelfRef.scalerv_core__DOT___100034_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099958_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___099991_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___099996_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100041_)));
    vlSelfRef.scalerv_core__DOT___100066_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___100034_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___099958_))));
    vlSelfRef.scalerv_core__DOT___100023_ = (((IData)(vlSelfRef.scalerv_core__DOT___010862_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___099946_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___100014_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100016_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099958_)));
    vlSelfRef.scalerv_core__DOT___099959_ = (((IData)(vlSelfRef.scalerv_core__DOT___099946_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099948_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___099958_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___010863_)));
    vlSelfRef.scalerv_core__DOT___099968_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___010862_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___099962_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010862_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___099966_)))));
    vlSelfRef.scalerv_core__DOT___099979_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010862_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___099966_))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b561__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001098_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___099934_))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029840_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___099934_)))));
    vlSelfRef.scalerv_core__DOT___099933_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001098_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___029841_));
    vlSelfRef.scalerv_core__DOT___099800_ = (((IData)(vlSelfRef.scalerv_core__DOT___209126_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___099765_) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___099766_) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___099781_)))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___029841_));
    vlSelfRef.scalerv_core__DOT___099261_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___046784_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001086_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b443__05d 
        = ((IData)(vlSelfRef.scalerv_core__DOT___010882_) 
           & ((IData)(vlSelfRef.scalerv_core__DOT___074476_) 
              & (((IData)(vlSelfRef.scalerv_core__DOT___099077_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___099258_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099077_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___099258_))))));
    vlSelfRef.scalerv_core__DOT___099090_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010882_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___099086_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___099089_));
    vlSelfRef.scalerv_core__DOT___098261_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010823_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___098257_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___098260_));
    vlSelfRef.scalerv_core__DOT___098327_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___200500_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098265_)) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___098325_))));
    vlSelfRef.scalerv_core__DOT___098414_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___200500_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___098250_))));
    vlSelfRef.scalerv_core__DOT___098286_ = (((IData)(vlSelfRef.scalerv_core__DOT___010823_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___098285_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___098250_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098246_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098227_)));
    vlSelfRef.scalerv_core__DOT___098252_ = (((IData)(vlSelfRef.scalerv_core__DOT___098239_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___098246_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098250_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098251_)));
    vlSelfRef.scalerv_core__DOT___098275_ = ((IData)(vlSelfRef.scalerv_core__DOT___010823_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___098250_));
    vlSelfRef.scalerv_core__DOT___098279_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010823_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___098231_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___098278_));
    vlSelfRef.scalerv_core__DOT___098411_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098263_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___098224_))));
    vlSelfRef.scalerv_core__DOT___098232_ = (((IData)(vlSelfRef.scalerv_core__DOT___010824_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010825_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___098224_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098227_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098231_)));
    vlSelfRef.scalerv_core__DOT___098242_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010824_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___098224_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098239_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098231_)));
    vlSelfRef.scalerv_core__DOT___098289_ = (((IData)(vlSelfRef.scalerv_core__DOT___010823_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___200497_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___098285_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098273_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098287_)));
    vlSelfRef.scalerv_core__DOT___098274_ = (((IData)(vlSelfRef.scalerv_core__DOT___200497_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___098251_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098273_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___010824_)));
    vlSelfRef.scalerv_core__DOT___098299_ = (((IData)(vlSelfRef.scalerv_core__DOT___010824_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010825_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___098238_))) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098212_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098227_)));
    vlSelfRef.scalerv_core__DOT___098240_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010824_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___098238_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098212_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098239_)));
    vlSelfRef.scalerv_core__DOT___098262_ = ((IData)(vlSelfRef.scalerv_core__DOT___098224_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___098238_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b201__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001069_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___097980_))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___036608_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___097980_)))));
    vlSelfRef.scalerv_core__DOT___097979_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001069_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___036609_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b203__05d 
        = ((IData)(vlSelfRef.scalerv_core__DOT___072758_) 
           & (((IData)(vlSelfRef.scalerv_core__DOT___001069_) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097810_)) 
                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___097886_)))) 
              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001069_)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___097886_)) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___097810_))));
    vlSelfRef.scalerv_core__DOT___097887_ = ((IData)(vlSelfRef.scalerv_core__DOT___335903___DOT__int_fwire_1) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___097886_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___072758_)));
    vlSelfRef.scalerv_core__DOT___097840_ = ((IData)(vlSelfRef.scalerv_core__DOT___335903___DOT__int_fwire_1) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___097819_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___072758_)));
    vlSelfRef.scalerv_core__DOT___097812_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010833_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___097789_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___097811_));
    vlSelfRef.scalerv_core__DOT___097975_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___097842_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___097830_))));
    vlSelfRef.scalerv_core__DOT___097873_ = (((IData)(vlSelfRef.scalerv_core__DOT___097830_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___097858_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___097859_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___097777_)));
    vlSelfRef.scalerv_core__DOT___097832_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010834_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___097830_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___010834_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___097777_)));
    vlSelfRef.scalerv_core__DOT___097799_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___010833_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___097798_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097770_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___097784_)))));
    vlSelfRef.scalerv_core__DOT___097825_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010833_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___097798_))));
    vlSelfRef.scalerv_core__DOT___097755_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___097613_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___097600_))));
    vlSelfRef.scalerv_core__DOT___097647_ = (((IData)(vlSelfRef.scalerv_core__DOT___097600_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___097630_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___097631_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___097603_)));
    vlSelfRef.scalerv_core__DOT___097605_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010839_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___097600_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___010839_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___097603_)));
    vlSelfRef.scalerv_core__DOT___097621_ = (1U & (
                                                   (~ 
                                                    ((IData)(vlSelfRef.scalerv_core__DOT___010837_) 
                                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010838_)) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___097593_)))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010838_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___097589_)))));
    vlSelfRef.scalerv_core__DOT___097590_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010838_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___097589_))));
    vlSelfRef.scalerv_core__DOT___045545_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b401__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b441__05d))));
    vlSelfRef.scalerv_core__DOT___403464___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b401__05d) 
           & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b441__05d));
    vlSelfRef.scalerv_core__DOT___393690___DOT__int_fwire_2 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b401__05d)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___045547_));
    vlSelfRef.scalerv_core__DOT___393690___DOT__int_fwire_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b401__05d)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b441__05d))));
    vlSelfRef.scalerv_core__DOT___099053_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001085_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___041936_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b403__05d 
        = ((IData)(vlSelfRef.scalerv_core__DOT___209693_) 
           & (((IData)(vlSelfRef.scalerv_core__DOT___001085_) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098891_)) 
                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___099049_)))) 
              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001085_)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___099049_)) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___098891_))));
    vlSelfRef.scalerv_core__DOT___098901_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010887_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___098869_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___098900_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b161__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001067_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___097760_))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___043744_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___097760_)))));
    vlSelfRef.scalerv_core__DOT___097759_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001067_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___043745_));
    vlSelfRef.scalerv_core__DOT___097615_ = ((IData)(vlSelfRef.scalerv_core__DOT___335637___DOT__int_fwire_1) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___097558_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___192649_)));
    vlSelfRef.scalerv_core__DOT___097583_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010838_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___097577_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___097582_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b163__05d 
        = ((IData)(vlSelfRef.scalerv_core__DOT___192649_) 
           & (((IData)(vlSelfRef.scalerv_core__DOT___001067_) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097581_)) 
                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___097671_)))) 
              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001067_)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___097671_)) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___097581_))));
    vlSelfRef.scalerv_core__DOT___097672_ = ((IData)(vlSelfRef.scalerv_core__DOT___335637___DOT__int_fwire_1) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___097671_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___192649_)));
    vlSelfRef.scalerv_core__DOT___097702_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___097573_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___097624_))));
    vlSelfRef.scalerv_core__DOT___097634_ = (((IData)(vlSelfRef.scalerv_core__DOT___010838_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___095149_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___097630_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___097631_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___097624_)));
    vlSelfRef.scalerv_core__DOT___097625_ = (((IData)(vlSelfRef.scalerv_core__DOT___095149_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___097606_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___097624_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___010839_)));
    vlSelfRef.scalerv_core__DOT___097646_ = (((IData)(vlSelfRef.scalerv_core__DOT___010838_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___097581_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___097630_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___097631_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___097645_)));
    vlSelfRef.scalerv_core__DOT___097640_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010840_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___097608_));
    vlSelfRef.scalerv_core__DOT___097609_ = ((IData)(vlSelfRef.scalerv_core__DOT___010840_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___097608_));
    vlSelfRef.scalerv_core__DOT___097618_ = (1U & (
                                                   (~ 
                                                    ((IData)(vlSelfRef.scalerv_core__DOT___010663_) 
                                                     | ((IData)(vlSelfRef.scalerv_core__DOT___010836_) 
                                                        | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010838_)) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___010837_))))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010838_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___097565_)))));
    vlSelfRef.scalerv_core__DOT___097566_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010838_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___097565_))));
    vlSelfRef.scalerv_core__DOT___097339_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001063_)) 
                                             & (((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_shift__05b29__05d__02emag_w__05b0__05d)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___030179_)) 
                                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___030179_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_shift__05b29__05d__02emag_w__05b0__05d))));
    vlSelfRef.scalerv_core__DOT___030180_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___030179_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_shift__05b29__05d__02emag_w__05b0__05d)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b121__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001064_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___097547_))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___045154_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___097547_)))));
    vlSelfRef.scalerv_core__DOT___097546_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001064_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___045156_));
    vlSelfRef.scalerv_core__DOT___097424_ = (((IData)(vlSelfRef.scalerv_core__DOT___072850_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___097373_) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___097364_) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___097366_)))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___045156_));
    vlSelfRef.scalerv_core__DOT___097484_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___097458_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___097378_)));
    vlSelfRef.scalerv_core__DOT___097447_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010843_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___097378_))));
    vlSelfRef.scalerv_core__DOT___097379_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010843_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___097378_))));
    vlSelfRef.scalerv_core__DOT___335476___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___097342_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___097384_));
    vlSelfRef.scalerv_core__DOT___097433_ = (((IData)(vlSelfRef.scalerv_core__DOT___010843_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___097367_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___097431_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___097432_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___097384_)));
    vlSelfRef.scalerv_core__DOT___097386_ = (((IData)(vlSelfRef.scalerv_core__DOT___010844_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___097384_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___097367_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___097385_)));
    vlSelfRef.scalerv_core__DOT___097411_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___010843_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___097350_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010843_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___097391_)))));
    vlSelfRef.scalerv_core__DOT___097392_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010843_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___097391_))));
    vlSelfRef.scalerv_core__DOT___097369_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010843_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___097362_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___097368_));
    vlSelfRef.scalerv_core__DOT___097414_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010843_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___097401_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___097413_));
    vlSelfRef.scalerv_core__DOT___097541_ = ((IData)(vlSelfRef.scalerv_core__DOT___097416_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___097399_));
    vlSelfRef.scalerv_core__DOT___097446_ = (((IData)(vlSelfRef.scalerv_core__DOT___010844_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010845_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___097399_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___097401_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___097443_)));
    vlSelfRef.scalerv_core__DOT___097402_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010844_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___097399_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___097401_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___097356_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b123__05d 
        = ((IData)(vlSelfRef.scalerv_core__DOT___072850_) 
           & (((IData)(vlSelfRef.scalerv_core__DOT___001064_) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097374_)) 
                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___097469_)))) 
              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001064_)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___097469_)) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___097374_))));
    vlSelfRef.scalerv_core__DOT___097470_ = (((IData)(vlSelfRef.scalerv_core__DOT___097374_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___097469_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___072850_));
    vlSelfRef.scalerv_core__DOT___097404_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___097378_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___097356_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___097374_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___097385_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b281__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001074_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___098418_))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___028637_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___098418_)))));
    vlSelfRef.scalerv_core__DOT___098417_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001074_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___028638_));
    vlSelfRef.scalerv_core__DOT___098266_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___200500_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___028638_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098265_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___028638_)))));
    vlSelfRef.scalerv_core__DOT___098062_ = (((IData)(vlSelfRef.scalerv_core__DOT___010828_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___098036_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___098061_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098059_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098033_)));
    vlSelfRef.scalerv_core__DOT___098037_ = (((IData)(vlSelfRef.scalerv_core__DOT___098024_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___098033_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098035_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098036_)));
    vlSelfRef.scalerv_core__DOT___098043_ = ((IData)(vlSelfRef.scalerv_core__DOT___010828_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___098036_));
    vlSelfRef.scalerv_core__DOT___097241_ = ((IData)(vlSelfRef.scalerv_core__DOT___063988_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___063997_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___064084_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___097176_))));
    vlSelfRef.scalerv_core__DOT___097175_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010848_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___097135_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___097174_));
    vlSelfRef.scalerv_core__DOT___097147_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010848_)) 
                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___097121_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___097146_));
    vlSelfRef.scalerv_core__DOT___097214_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010848_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___097121_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___097202_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___097201_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___097180_)));
    vlSelfRef.scalerv_core__DOT___097193_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010849_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___097180_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010848_)) 
                                                & ((~ (IData)(vlSelfRef.scalerv_core__DOT___097121_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___010849_))));
    vlSelfRef.scalerv_core__DOT___097330_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___097176_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___097179_))));
    vlSelfRef.scalerv_core__DOT___097238_ = ((IData)(vlSelfRef.scalerv_core__DOT___097179_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___097180_));
    vlSelfRef.scalerv_core__DOT___335207___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___097112_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___097131_));
    vlSelfRef.scalerv_core__DOT___335100___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___097131_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___097112_));
    vlSelfRef.scalerv_core__DOT___097279_ = (((IData)(vlSelfRef.scalerv_core__DOT___010849_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___097131_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___097190_));
    vlSelfRef.scalerv_core__DOT___097213_ = (((IData)(vlSelfRef.scalerv_core__DOT___010848_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___097168_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___097201_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___097202_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___097131_)));
    vlSelfRef.scalerv_core__DOT___097191_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___010849_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___097190_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097131_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___097190_)))));
    vlSelfRef.scalerv_core__DOT___097170_ = (((IData)(vlSelfRef.scalerv_core__DOT___010848_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___097168_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___097169_));
    vlSelfRef.scalerv_core__DOT___097203_ = (((IData)(vlSelfRef.scalerv_core__DOT___010848_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___097161_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___097201_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___097202_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___097137_)));
    vlSelfRef.scalerv_core__DOT___097163_ = (((IData)(vlSelfRef.scalerv_core__DOT___010849_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___097137_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___010848_) 
                                                & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010849_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___097161_))));
    vlSelfRef.scalerv_core__DOT___097152_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010848_)) 
                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___097124_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___097151_));
    vlSelfRef.scalerv_core__DOT___097212_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010848_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___097124_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___097202_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___097201_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___097178_)));
    vlSelfRef.scalerv_core__DOT___097196_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010849_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___097178_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010848_)) 
                                                & ((~ (IData)(vlSelfRef.scalerv_core__DOT___097124_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___010849_))));
    vlSelfRef.scalerv_core__DOT___098288_ = (((IData)(vlSelfRef.scalerv_core__DOT___010823_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___098285_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___098259_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098270_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098287_)));
    vlSelfRef.scalerv_core__DOT___098271_ = (((IData)(vlSelfRef.scalerv_core__DOT___098251_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___098259_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098270_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___010824_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b241__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001073_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___098205_))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033537_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___098205_)))));
    vlSelfRef.scalerv_core__DOT___098204_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001073_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___033538_));
    vlSelfRef.scalerv_core__DOT___097993_ = (((IData)(vlSelfRef.scalerv_core__DOT___073733_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___097986_) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___097989_) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___097991_)))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___033538_));
    vlSelfRef.scalerv_core__DOT___096905_ = (1U & (
                                                   (~ 
                                                    ((IData)(vlSelfRef.scalerv_core__DOT___010852_) 
                                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010853_)) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___096903_)))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010853_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___096901_)))));
    vlSelfRef.scalerv_core__DOT___096959_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010853_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___096901_))));
    vlSelfRef.scalerv_core__DOT___097102_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___097008_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001062_)));
    vlSelfRef.scalerv_core__DOT___097098_ = ((IData)(vlSelfRef.scalerv_core__DOT___096953_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___096926_));
    vlSelfRef.scalerv_core__DOT___096985_ = (((IData)(vlSelfRef.scalerv_core__DOT___096926_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___096970_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___096971_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___096928_)));
    vlSelfRef.scalerv_core__DOT___096930_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010854_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___096926_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___010854_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___096928_)));
    vlSelfRef.scalerv_core__DOT___097928_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___097764_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___097806_))));
    vlSelfRef.scalerv_core__DOT___097862_ = (((IData)(vlSelfRef.scalerv_core__DOT___010833_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___072753_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___097858_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___097859_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___097806_)));
    vlSelfRef.scalerv_core__DOT___097849_ = (((IData)(vlSelfRef.scalerv_core__DOT___010834_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___097806_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___097833_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___072753_)));
    vlSelfRef.scalerv_core__DOT___097872_ = (((IData)(vlSelfRef.scalerv_core__DOT___010833_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___097810_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___097858_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___097859_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___097790_)));
    vlSelfRef.scalerv_core__DOT___097835_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___097810_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___097834_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097833_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___097834_)))));
    vlSelfRef.scalerv_core__DOT___097786_ = (1U & (
                                                   (~ 
                                                    ((IData)(vlSelfRef.scalerv_core__DOT___010655_) 
                                                     | ((IData)(vlSelfRef.scalerv_core__DOT___010831_) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___097784_)))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010833_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___097783_)))));
    vlSelfRef.scalerv_core__DOT___097820_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010833_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___097783_))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b41__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001062_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___097105_))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___043579_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___097105_)))));
    vlSelfRef.scalerv_core__DOT___097104_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___043581_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001062_)));
    vlSelfRef.scalerv_core__DOT___096957_ = ((IData)(vlSelfRef.scalerv_core__DOT___097103_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___043581_));
    vlSelfRef.scalerv_core__DOT___096675_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010858_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___096674_))));
    vlSelfRef.scalerv_core__DOT___096728_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010858_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___096674_))));
    vlSelfRef.scalerv_core__DOT___096810_ = ((IData)(vlSelfRef.scalerv_core__DOT___096683_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___096656_));
    vlSelfRef.scalerv_core__DOT___096749_ = (((IData)(vlSelfRef.scalerv_core__DOT___001200_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010859_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___096683_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___096707_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___096748_)));
    vlSelfRef.scalerv_core__DOT___096710_ = (((IData)(vlSelfRef.scalerv_core__DOT___010859_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___096683_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___096707_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___096709_)));
    vlSelfRef.scalerv_core__DOT___096717_ = (((IData)(vlSelfRef.scalerv_core__DOT___010858_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___096707_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___096716_));
    vlSelfRef.scalerv_core__DOT___096689_ = (1U & (
                                                   (~ 
                                                    ((IData)(vlSelfRef.scalerv_core__DOT___010857_) 
                                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010858_)) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___096662_)))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010858_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___096687_)))));
    vlSelfRef.scalerv_core__DOT___096718_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010858_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___096687_))));
    vlSelfRef.scalerv_core__DOT___096868_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___096723_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___096721_))));
    vlSelfRef.scalerv_core__DOT___096762_ = (((IData)(vlSelfRef.scalerv_core__DOT___096669_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___096752_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___096758_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___096721_)));
    vlSelfRef.scalerv_core__DOT___096743_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010859_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___096721_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___010859_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___096669_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b3__05d 
        = ((IData)(vlSelfRef.scalerv_core__DOT___077323_) 
           & (((IData)(vlSelfRef.scalerv_core__DOT___001061_) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___096727_)) 
                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___096784_)))) 
              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001061_)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___096784_)) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___096727_))));
    vlSelfRef.scalerv_core__DOT___096785_ = (((IData)(vlSelfRef.scalerv_core__DOT___096727_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___096784_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___077323_));
    vlSelfRef.scalerv_core__DOT___096818_ = ((IData)(vlSelfRef.scalerv_core__DOT___096696_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___096656_));
    vlSelfRef.scalerv_core__DOT___096751_ = (((IData)(vlSelfRef.scalerv_core__DOT___001200_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010859_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___096696_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___096748_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___078766_)));
    vlSelfRef.scalerv_core__DOT___096730_ = (((IData)(vlSelfRef.scalerv_core__DOT___078766_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___096709_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___096696_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___010859_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001061_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___096874_))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___035370_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___096874_)))));
    vlSelfRef.scalerv_core__DOT___096873_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001061_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___035371_));
    vlSelfRef.scalerv_core__DOT___096715_ = (((IData)(vlSelfRef.scalerv_core__DOT___077323_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___096705_) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___096706_) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___096713_)))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___035371_));
    vlSelfRef.scalerv_core__DOT___098046_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010828_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___098030_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___098045_));
    vlSelfRef.scalerv_core__DOT___098199_ = ((IData)(vlSelfRef.scalerv_core__DOT___098017_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___098011_));
    vlSelfRef.scalerv_core__DOT___098060_ = (((IData)(vlSelfRef.scalerv_core__DOT___010829_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010830_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___098011_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098030_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098059_)));
    vlSelfRef.scalerv_core__DOT___098031_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010829_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___098011_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098024_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098030_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b243__05d 
        = ((IData)(vlSelfRef.scalerv_core__DOT___073733_) 
           & (((IData)(vlSelfRef.scalerv_core__DOT___001073_) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098036_)) 
                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___098105_)))) 
              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001073_)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___098105_)) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___098036_))));
    vlSelfRef.scalerv_core__DOT___098106_ = (((IData)(vlSelfRef.scalerv_core__DOT___098036_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___098105_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___073733_));
    vlSelfRef.scalerv_core__DOT___098005_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010828_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___098002_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___098004_));
    vlSelfRef.scalerv_core__DOT___098064_ = (((IData)(vlSelfRef.scalerv_core__DOT___010828_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___098003_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___098061_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098063_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098040_)));
    vlSelfRef.scalerv_core__DOT___098041_ = (((IData)(vlSelfRef.scalerv_core__DOT___098003_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___098035_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098040_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___010829_)));
    vlSelfRef.scalerv_core__DOT___098050_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___010828_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___098023_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010828_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___098013_)))));
    vlSelfRef.scalerv_core__DOT___098014_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010828_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___098013_))));
    vlSelfRef.scalerv_core__DOT___097051_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___096993_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___096914_))));
    vlSelfRef.scalerv_core__DOT___334960___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001062_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___096914_));
    vlSelfRef.scalerv_core__DOT___096975_ = (((IData)(vlSelfRef.scalerv_core__DOT___010853_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___065856_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___096970_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___096971_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___096914_)));
    vlSelfRef.scalerv_core__DOT___096948_ = (((IData)(vlSelfRef.scalerv_core__DOT___010854_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___096914_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___096936_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___065856_)));
    vlSelfRef.scalerv_core__DOT___096888_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010853_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___096887_))));
    vlSelfRef.scalerv_core__DOT___096938_ = (1U & (
                                                   (~ 
                                                    ((IData)(vlSelfRef.scalerv_core__DOT___010853_) 
                                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010854_)) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___096887_)))) 
                                                   | (~ 
                                                      ((~ (IData)(vlSelfRef.scalerv_core__DOT___096935_)) 
                                                       | (~ (IData)(vlSelfRef.scalerv_core__DOT___096936_))))));
    vlSelfRef.scalerv_core__DOT___096945_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010853_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___096887_))));
    vlSelfRef.scalerv_core__DOT___096897_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___096896_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___010853_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___096894_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___096896_)))));
    vlSelfRef.scalerv_core__DOT___096954_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010853_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___096894_))));
    vlSelfRef.scalerv_core__DOT___099138_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010882_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___099114_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___099137_));
    vlSelfRef.scalerv_core__DOT___099255_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___074476_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___099112_))));
    vlSelfRef.scalerv_core__DOT___099164_ = (((IData)(vlSelfRef.scalerv_core__DOT___010883_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010884_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___099112_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___099114_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099162_)));
    vlSelfRef.scalerv_core__DOT___099115_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010883_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099112_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___099114_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099105_)));
    vlSelfRef.scalerv_core__DOT___099256_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001086_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___046784_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001086_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099123_)));
    vlSelfRef.scalerv_core__DOT___099124_ = (((IData)(vlSelfRef.scalerv_core__DOT___074476_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099112_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___099123_));
    vlSelfRef.scalerv_core__DOT___099079_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010882_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___099071_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___099078_));
    vlSelfRef.scalerv_core__DOT___099134_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___099103_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___010882_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010882_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___099098_)))));
    vlSelfRef.scalerv_core__DOT___099099_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010882_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___099098_))));
    vlSelfRef.scalerv_core__DOT___099118_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010884_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___099117_))));
    vlSelfRef.scalerv_core__DOT___099129_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___099117_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___010884_));
    vlSelfRef.scalerv_core__DOT___099151_ = (((IData)(vlSelfRef.scalerv_core__DOT___010882_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___099088_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___099149_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___099150_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099131_)));
    vlSelfRef.scalerv_core__DOT___099132_ = (((IData)(vlSelfRef.scalerv_core__DOT___099088_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099116_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___099131_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___010883_)));
    vlSelfRef.scalerv_core__DOT___098879_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010887_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___098856_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___098878_));
    vlSelfRef.scalerv_core__DOT___098945_ = (((IData)(vlSelfRef.scalerv_core__DOT___010888_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010889_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___098912_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098944_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098856_)));
    vlSelfRef.scalerv_core__DOT___098913_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___098856_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___098912_))) 
                                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___098856_)) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___010888_)) 
                                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT___098902_)) 
                                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___098912_))) 
                                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098902_)) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___010888_))))));
    vlSelfRef.scalerv_core__DOT___098924_ = ((IData)(vlSelfRef.scalerv_core__DOT___010888_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___010889_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098912_)));
    vlSelfRef.scalerv_core__DOT___098917_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010889_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___098916_))));
    vlSelfRef.scalerv_core__DOT___098937_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___098916_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___010889_));
    vlSelfRef.scalerv_core__DOT___098893_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010887_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___098864_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___098892_));
    vlSelfRef.scalerv_core__DOT___098949_ = (((IData)(vlSelfRef.scalerv_core__DOT___010887_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___098899_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___098946_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098948_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098871_)));
    vlSelfRef.scalerv_core__DOT___098922_ = (((IData)(vlSelfRef.scalerv_core__DOT___010888_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___098871_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098899_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098915_)));
    vlSelfRef.scalerv_core__DOT___337261___DOT____VdfgRegularize_h469bbfae_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001085_)) 
                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___098849_)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___098883_)))));
    vlSelfRef.scalerv_core__DOT___098950_ = (((IData)(vlSelfRef.scalerv_core__DOT___010887_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___076464_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___098946_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098948_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098883_)));
    vlSelfRef.scalerv_core__DOT___098931_ = (((IData)(vlSelfRef.scalerv_core__DOT___010888_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___098883_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098915_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___076464_)));
    vlSelfRef.scalerv_core__DOT___098960_ = (((IData)(vlSelfRef.scalerv_core__DOT___010888_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010889_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___098908_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098944_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098859_)));
    vlSelfRef.scalerv_core__DOT___098909_ = (((IData)(vlSelfRef.scalerv_core__DOT___098859_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___098902_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010888_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098908_)));
    vlSelfRef.scalerv_core__DOT___098927_ = ((IData)(vlSelfRef.scalerv_core__DOT___010888_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___010889_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098908_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b361__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001084_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___098840_))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___036268_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___098840_)))));
    vlSelfRef.scalerv_core__DOT___098839_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001084_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___036269_));
    vlSelfRef.scalerv_core__DOT___098692_ = (((IData)(vlSelfRef.scalerv_core__DOT___078758_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___098645_) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___098642_) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___098671_)))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___036269_));
    vlSelfRef.scalerv_core__DOT___098674_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010892_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___098670_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___098673_));
    vlSelfRef.scalerv_core__DOT___098705_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010892_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___098660_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___098704_));
    vlSelfRef.scalerv_core__DOT___098835_ = ((IData)(vlSelfRef.scalerv_core__DOT___098694_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___098658_));
    vlSelfRef.scalerv_core__DOT___098729_ = (((IData)(vlSelfRef.scalerv_core__DOT___010893_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010894_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___098658_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098660_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098725_)));
    vlSelfRef.scalerv_core__DOT___098662_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010893_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___098658_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098660_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098661_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b363__05d 
        = ((IData)(vlSelfRef.scalerv_core__DOT___078758_) 
           & (((IData)(vlSelfRef.scalerv_core__DOT___001084_) 
               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098646_)) 
                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___098757_)))) 
              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001084_)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___098757_)) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___098646_))));
    vlSelfRef.scalerv_core__DOT___098728_ = (((IData)(vlSelfRef.scalerv_core__DOT___010892_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___098646_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___098716_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098725_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098640_)));
    vlSelfRef.scalerv_core__DOT___098758_ = (((IData)(vlSelfRef.scalerv_core__DOT___098646_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___098757_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___078758_));
    vlSelfRef.scalerv_core__DOT___098664_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___098640_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___098663_))) 
                                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___098640_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___098646_))) 
                                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT___098661_)) 
                                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___098663_))) 
                                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098661_)) 
                                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___098646_)))))));
    vlSelfRef.scalerv_core__DOT___098647_ = ((IData)(vlSelfRef.scalerv_core__DOT___010892_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___098646_));
    vlSelfRef.scalerv_core__DOT___098709_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___010892_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___098685_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010892_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___098680_)))));
    vlSelfRef.scalerv_core__DOT___098681_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010892_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___098680_))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b321__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001082_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___098628_))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___041263_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___098628_)))));
    vlSelfRef.scalerv_core__DOT___098627_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001082_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___041264_));
    vlSelfRef.scalerv_core__DOT___098616_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___081787_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___041264_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098442_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___041264_)))));
    vlSelfRef.scalerv_core__DOT___098625_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001082_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___098546_));
    vlSelfRef.scalerv_core__DOT___098444_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010897_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___098437_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___098443_));
    vlSelfRef.scalerv_core__DOT___098488_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010897_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___098468_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___098487_));
    vlSelfRef.scalerv_core__DOT___098620_ = ((IData)(vlSelfRef.scalerv_core__DOT___001199_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___010898_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098456_)));
    vlSelfRef.scalerv_core__DOT___098516_ = (((IData)(vlSelfRef.scalerv_core__DOT___001199_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___098468_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___098512_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098513_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098456_)));
    vlSelfRef.scalerv_core__DOT___098470_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010898_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___098456_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098468_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098469_)));
    vlSelfRef.scalerv_core__DOT___098485_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010897_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___098472_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___098484_));
    vlSelfRef.scalerv_core__DOT___098501_ = (((IData)(vlSelfRef.scalerv_core__DOT___001199_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010898_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___098482_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098499_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___081790_)));
    vlSelfRef.scalerv_core__DOT___098483_ = (((IData)(vlSelfRef.scalerv_core__DOT___081790_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___098473_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098482_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___010898_)));
    vlSelfRef.scalerv_core__DOT___098515_ = (((IData)(vlSelfRef.scalerv_core__DOT___001199_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___098430_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___098512_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098513_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098460_)));
    vlSelfRef.scalerv_core__DOT___098495_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010898_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___098460_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098430_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098469_)));
    vlSelfRef.scalerv_core__DOT___098461_ = (((IData)(vlSelfRef.scalerv_core__DOT___098456_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___098460_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___336830___DOT____VdfgRegularize_h7e4a0fdf_0_0));
    vlSelfRef.scalerv_core__DOT___098525_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001199_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___098474_));
    vlSelfRef.scalerv_core__DOT___098475_ = ((IData)(vlSelfRef.scalerv_core__DOT___001199_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___098474_));
    vlSelfRef.scalerv_core__DOT___336710___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___098478_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___098422_));
    vlSelfRef.scalerv_core__DOT___098500_ = (((IData)(vlSelfRef.scalerv_core__DOT___001199_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010898_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___098478_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098499_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098442_)));
    vlSelfRef.scalerv_core__DOT___098479_ = (((IData)(vlSelfRef.scalerv_core__DOT___098442_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___098473_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098478_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___010898_)));
    vlSelfRef.scalerv_core__DOT___098718_ = (((IData)(vlSelfRef.scalerv_core__DOT___010892_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___098672_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___098716_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098717_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098701_)));
    vlSelfRef.scalerv_core__DOT___098702_ = (((IData)(vlSelfRef.scalerv_core__DOT___098663_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___098672_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098701_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___010893_)));
    vlSelfRef.scalerv_core__DOT___381624___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___028590_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___028589_));
    vlSelfRef.scalerv_core__DOT___381123___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___040938_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___040937_));
    vlSelfRef.scalerv_core__DOT___381428___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___048509_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___048508_));
    vlSelfRef.scalerv_core__DOT___381917___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___048195_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___048194_));
    vlSelfRef.scalerv_core__DOT___381672___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___043621_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___043620_));
    vlSelfRef.scalerv_core__DOT___135316_ = ((IData)(vlSelfRef.scalerv_core__DOT___029691_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___043621_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___028813_)));
    vlSelfRef.scalerv_core__DOT___381687___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___028814_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___028813_));
    vlSelfRef.scalerv_core__DOT___381122___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((((IData)(vlSelfRef.scalerv_core__DOT___040939_) 
             & ((IData)(vlSelfRef.scalerv_core__DOT___028884_) 
                | (IData)(vlSelfRef.scalerv_core__DOT___040940_))) 
            | (IData)(vlSelfRef.scalerv_core__DOT___032898_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___032897_));
    vlSelfRef.scalerv_core__DOT___381192___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___028885_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___028884_));
    vlSelfRef.scalerv_core__DOT___135519_ = ((IData)(vlSelfRef.scalerv_core__DOT___045900_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___040427_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___048195_)));
    vlSelfRef.scalerv_core__DOT___381916___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___040428_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___040427_));
    vlSelfRef.scalerv_core__DOT___135363_ = ((IData)(vlSelfRef.scalerv_core__DOT___028813_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___028827_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___043620_)));
    vlSelfRef.scalerv_core__DOT___381619___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___028828_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___028827_));
    vlSelfRef.scalerv_core__DOT___134949_ = ((IData)(vlSelfRef.scalerv_core__DOT___040939_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___028884_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___036942_)));
    vlSelfRef.scalerv_core__DOT___381118___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___036943_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___036942_));
    vlSelfRef.scalerv_core__DOT___381864___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___037846_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___037845_));
    vlSelfRef.scalerv_core__DOT___381618___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___043623_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___043622_));
    vlSelfRef.scalerv_core__DOT___381913___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___040517_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___040516_));
    vlSelfRef.scalerv_core__DOT___360331___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___033783_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___033787_));
    vlSelfRef.scalerv_core__DOT___074509_ = ((IData)(vlSelfRef.scalerv_core__DOT___048622_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___074508_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1018 = ((IData)(vlSelfRef.scalerv_core__DOT___028753_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___045915_));
    vlSelfRef.scalerv_core__DOT___135555_ = ((IData)(vlSelfRef.scalerv_core__DOT___037930_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___037931_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___031393_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___031392_))));
    vlSelfRef.scalerv_core__DOT___135299_ = ((IData)(vlSelfRef.scalerv_core__DOT___042186_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___028754_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___032572_)));
    vlSelfRef.scalerv_core__DOT___135553_ = ((IData)(vlSelfRef.scalerv_core__DOT___037930_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___031392_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___033421_)));
    vlSelfRef.scalerv_core__DOT___135502_ = ((IData)(vlSelfRef.scalerv_core__DOT___033427_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___033422_));
    vlSelfRef.scalerv_core__DOT___381984___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___033428_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___033427_));
    vlSelfRef.scalerv_core__DOT___360260___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___033851_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___033850_));
    vlSelfRef.scalerv_core__DOT___134937_ = ((IData)(vlSelfRef.scalerv_core__DOT___031223_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___031224_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___028887_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___028886_))));
    vlSelfRef.scalerv_core__DOT___381249___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___033246_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___033245_));
    vlSelfRef.scalerv_core__DOT___134935_ = ((IData)(vlSelfRef.scalerv_core__DOT___031223_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___036895_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___028886_)));
    vlSelfRef.scalerv_core__DOT___134883_ = ((IData)(vlSelfRef.scalerv_core__DOT___036896_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___028887_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___033245_)));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1012 = ((IData)(vlSelfRef.scalerv_core__DOT___036896_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___033246_));
    vlSelfRef.scalerv_core__DOT___135096_ = ((IData)(vlSelfRef.scalerv_core__DOT___041231_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___041232_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___047895_)));
    vlSelfRef.scalerv_core__DOT___381847___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___048399_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___048398_));
    vlSelfRef.scalerv_core__DOT___135548_ = (((IData)(vlSelfRef.scalerv_core__DOT___048190_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___048191_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___048192_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___048193_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___048190_))));
    vlSelfRef.scalerv_core__DOT___135497_ = ((IData)(vlSelfRef.scalerv_core__DOT___048192_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___048190_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___048398_)));
    vlSelfRef.scalerv_core__DOT___135145_ = ((IData)(vlSelfRef.scalerv_core__DOT___047895_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___038148_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___041233_)));
    vlSelfRef.scalerv_core__DOT___381357___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___038149_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___038148_));
    vlSelfRef.scalerv_core__DOT___135347_ = ((IData)(vlSelfRef.scalerv_core__DOT___042186_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___029744_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___032573_)));
    vlSelfRef.scalerv_core__DOT___381602___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___029745_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___029744_));
    vlSelfRef.scalerv_core__DOT___381101___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___040946_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___040945_));
    vlSelfRef.scalerv_core__DOT___135091_ = ((IData)(vlSelfRef.scalerv_core__DOT___038148_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___032667_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___033735_)));
    vlSelfRef.scalerv_core__DOT___381651___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___029678_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___029679_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1015 = ((IData)(vlSelfRef.scalerv_core__DOT___029678_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___028587_));
    vlSelfRef.scalerv_core__DOT___134878_ = ((IData)(vlSelfRef.scalerv_core__DOT___040947_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___036932_));
    vlSelfRef.scalerv_core__DOT___135339_ = ((IData)(vlSelfRef.scalerv_core__DOT___029747_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___028812_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___041452_)));
    vlSelfRef.scalerv_core__DOT___135340_ = ((IData)(vlSelfRef.scalerv_core__DOT___029747_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___028811_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___041452_)));
    vlSelfRef.scalerv_core__DOT___381596___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___028812_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___028811_));
    vlSelfRef.scalerv_core__DOT___134925_ = ((IData)(vlSelfRef.scalerv_core__DOT___028893_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___033207_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___028891_)));
    vlSelfRef.scalerv_core__DOT___134926_ = ((IData)(vlSelfRef.scalerv_core__DOT___028890_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___028893_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___033207_)));
    vlSelfRef.scalerv_core__DOT___381095___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___028891_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___028890_));
    vlSelfRef.scalerv_core__DOT___135542_ = ((IData)(vlSelfRef.scalerv_core__DOT___048187_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___032359_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___038261_)));
    vlSelfRef.scalerv_core__DOT___135543_ = ((IData)(vlSelfRef.scalerv_core__DOT___048187_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___032359_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___038260_)));
    vlSelfRef.scalerv_core__DOT___381841___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___038261_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___038260_));
    vlSelfRef.scalerv_core__DOT___135137_ = ((IData)(vlSelfRef.scalerv_core__DOT___041235_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___038201_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___036363_)));
    vlSelfRef.scalerv_core__DOT___381351___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___041235_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___041234_));
    vlSelfRef.scalerv_core__DOT___135138_ = ((IData)(vlSelfRef.scalerv_core__DOT___038201_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___036363_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___041234_)));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_297 = ((IData)(vlSelfRef.scalerv_core__DOT___037847_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___039920_));
    vlSelfRef.scalerv_core__DOT___248505___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___036941_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___036940_));
    vlSelfRef.scalerv_core__DOT___381124___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___033171_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___033170_));
    vlSelfRef.scalerv_core__DOT___360406___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___033790_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___033789_));
    vlSelfRef.scalerv_core__DOT___107349_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___048634_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___107348_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___048634_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___107348_)))));
    vlSelfRef.scalerv_core__DOT___107342_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___107341_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___048641_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___048641_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___107341_)));
    vlSelfRef.scalerv_core__DOT___360411___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___033829_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___033828_));
    vlSelfRef.scalerv_core__DOT___116409_ = ((IData)(vlSelfRef.scalerv_core__DOT___033828_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___033790_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___033786_)));
    vlSelfRef.scalerv_core__DOT___116465_ = ((IData)(vlSelfRef.scalerv_core__DOT___033786_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___033635_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___033829_)));
    vlSelfRef.scalerv_core__DOT___381595___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___028849_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___028848_));
    vlSelfRef.scalerv_core__DOT___381094___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___036500_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___036499_));
    vlSelfRef.scalerv_core__DOT___381840___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___033660_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___033659_));
    vlSelfRef.scalerv_core__DOT___116407_ = (((IData)(vlSelfRef.scalerv_core__DOT___033635_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___033636_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___027773_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___033635_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___027774_))));
    vlSelfRef.scalerv_core__DOT___381350___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___048006_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___048005_));
    vlSelfRef.scalerv_core__DOT___381594___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___028804_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___028803_));
    vlSelfRef.scalerv_core__DOT___381093___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___036890_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___036889_));
    vlSelfRef.scalerv_core__DOT___381839___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___033662_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___033661_));
    vlSelfRef.scalerv_core__DOT___381593___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___043625_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___043624_));
    vlSelfRef.scalerv_core__DOT___381092___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___040950_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___040949_));
    vlSelfRef.scalerv_core__DOT___360243___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___033638_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___033637_));
    vlSelfRef.scalerv_core__DOT___381349___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___041237_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___041236_));
    vlSelfRef.scalerv_core__DOT___381838___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___033664_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___033663_));
    vlSelfRef.scalerv_core__DOT___116458_ = (((IData)(vlSelfRef.scalerv_core__DOT___033791_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___033810_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___033792_))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___032244_));
    vlSelfRef.scalerv_core__DOT___116401_ = ((IData)(vlSelfRef.scalerv_core__DOT___043465_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___033792_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___032244_)));
    vlSelfRef.scalerv_core__DOT___116402_ = ((IData)(vlSelfRef.scalerv_core__DOT___033791_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___043465_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___032244_)));
    vlSelfRef.scalerv_core__DOT___116462_ = (((IData)(vlSelfRef.scalerv_core__DOT___027773_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___027774_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___043465_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___043464_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___027773_))));
    vlSelfRef.scalerv_core__DOT___381592___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___042548_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___042547_));
    vlSelfRef.scalerv_core__DOT___381091___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___033265_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___033264_));
    vlSelfRef.scalerv_core__DOT___360242___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___041126_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___041125_));
    vlSelfRef.scalerv_core__DOT___381348___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___028158_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___028157_));
    vlSelfRef.scalerv_core__DOT___381837___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___033666_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___033665_));
    vlSelfRef.scalerv_core__DOT___381591___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___042552_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___042551_));
    vlSelfRef.scalerv_core__DOT___360244___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___033628_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___033627_));
    vlSelfRef.scalerv_core__DOT___116452_ = ((IData)(vlSelfRef.scalerv_core__DOT___033627_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___033637_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___033830_)));
    vlSelfRef.scalerv_core__DOT___360302___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___033831_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___033830_));
    vlSelfRef.scalerv_core__DOT___381090___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___040952_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___040951_));
    vlSelfRef.scalerv_core__DOT___135111_ = (((IData)(vlSelfRef.scalerv_core__DOT___041226_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___036359_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___036358_));
    vlSelfRef.scalerv_core__DOT___381347___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___042597_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___042596_));
    vlSelfRef.scalerv_core__DOT___381836___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___033424_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___033423_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1017 = ((IData)(vlSelfRef.scalerv_core__DOT___029696_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___042537_));
    vlSelfRef.scalerv_core__DOT___360241___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___043469_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___043468_));
    vlSelfRef.scalerv_core__DOT___381590___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___032595_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___032594_));
    vlSelfRef.scalerv_core__DOT___381089___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___028897_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___028896_));
    vlSelfRef.scalerv_core__DOT___381835___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___033426_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___033425_));
    vlSelfRef.scalerv_core__DOT___381346___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___038164_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___038163_));
    vlSelfRef.scalerv_core__DOT___360240___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___027698_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___027697_));
    vlSelfRef.scalerv_core__DOT___381117___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___028883_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___028882_));
    vlSelfRef.scalerv_core__DOT___360239___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___043479_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___043478_));
    vlSelfRef.scalerv_core__DOT___381589___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___048566_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___048565_));
    vlSelfRef.scalerv_core__DOT___381088___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___041035_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___041034_));
    vlSelfRef.scalerv_core__DOT___135159_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___041226_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___047354_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___041227_)))));
    vlSelfRef.scalerv_core__DOT___381834___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___048288_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___048287_));
    vlSelfRef.scalerv_core__DOT___381345___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___045552_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___045551_));
    vlSelfRef.scalerv_core__DOT___360238___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___033640_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___033639_));
    vlSelfRef.scalerv_core__DOT___360237___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___033642_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___033641_));
    vlSelfRef.scalerv_core__DOT___381588___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___042544_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___042543_));
    vlSelfRef.scalerv_core__DOT___381087___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___028895_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___028894_));
    vlSelfRef.scalerv_core__DOT___381833___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___033420_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___033419_));
    vlSelfRef.scalerv_core__DOT___381344___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___047500_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___047499_));
    vlSelfRef.scalerv_core__DOT___360236___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___027689_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___027688_));
    vlSelfRef.scalerv_core__DOT___381910___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___033208_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___033209_));
    vlSelfRef.scalerv_core__DOT___360235___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___033644_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___033643_));
    vlSelfRef.scalerv_core__DOT___381587___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___028810_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___028809_));
    vlSelfRef.scalerv_core__DOT___381086___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___043226_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___043225_));
    vlSelfRef.scalerv_core__DOT___381832___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___033430_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___033429_));
    vlSelfRef.scalerv_core__DOT___381343___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___041239_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___041238_));
    vlSelfRef.scalerv_core__DOT___360234___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___033646_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___033645_));
    vlSelfRef.scalerv_core__DOT___381586___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___028607_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___028606_));
    vlSelfRef.scalerv_core__DOT___381085___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___036935_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___036934_));
    vlSelfRef.scalerv_core__DOT___381831___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___033195_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___033194_));
    vlSelfRef.scalerv_core__DOT___381342___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___035765_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___035764_));
    vlSelfRef.scalerv_core__DOT___135507_ = (((IData)(vlSelfRef.scalerv_core__DOT___044270_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___044269_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___037930_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___037931_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___044269_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1019 = ((IData)(vlSelfRef.scalerv_core__DOT___033202_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___033208_));
    vlSelfRef.scalerv_core__DOT___134888_ = (((IData)(vlSelfRef.scalerv_core__DOT___028888_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___028889_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___031223_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___031224_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___028888_))));
    vlSelfRef.scalerv_core__DOT___135307_ = ((IData)(vlSelfRef.scalerv_core__DOT___028836_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___042534_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___029668_)));
    vlSelfRef.scalerv_core__DOT___135355_ = (((IData)(vlSelfRef.scalerv_core__DOT___029668_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___029669_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___028829_))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___042534_));
    vlSelfRef.scalerv_core__DOT___381609___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___028830_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___028829_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1016 = ((IData)(vlSelfRef.scalerv_core__DOT___028829_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___045915_));
    vlSelfRef.scalerv_core__DOT___381585___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___030103_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___030102_));
    vlSelfRef.scalerv_core__DOT___135510_ = ((IData)(vlSelfRef.scalerv_core__DOT___042853_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___037929_));
    vlSelfRef.scalerv_core__DOT___381084___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___040954_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___040953_));
    vlSelfRef.scalerv_core__DOT___381830___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___032361_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___032360_));
    vlSelfRef.scalerv_core__DOT___381341___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___041241_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___041240_));
    vlSelfRef.scalerv_core__DOT___134891_ = ((IData)(vlSelfRef.scalerv_core__DOT___040942_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___033169_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___040943_)));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1011 = ((IData)(vlSelfRef.scalerv_core__DOT___033169_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___040944_));
    vlSelfRef.scalerv_core__DOT___381584___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___042536_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___042535_));
    vlSelfRef.scalerv_core__DOT___381083___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___036892_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___036891_));
    vlSelfRef.scalerv_core__DOT___381829___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___048189_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___048188_));
    vlSelfRef.scalerv_core__DOT___381340___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___031766_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___031765_));
    vlSelfRef.scalerv_core__DOT___381364___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___027863_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___027862_));
    vlSelfRef.scalerv_core__DOT___381583___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___032507_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___032506_));
    vlSelfRef.scalerv_core__DOT___381082___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___040956_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___040955_));
    vlSelfRef.scalerv_core__DOT___381828___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___045884_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___045883_));
    vlSelfRef.scalerv_core__DOT___381339___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___037133_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___037132_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1014 = ((IData)(vlSelfRef.scalerv_core__DOT___038083_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___041228_));
    vlSelfRef.scalerv_core__DOT___135104_ = ((IData)(vlSelfRef.scalerv_core__DOT___038084_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___037131_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___038103_)));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1013 = ((IData)(vlSelfRef.scalerv_core__DOT___037131_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___038104_));
    vlSelfRef.scalerv_core__DOT___381338___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___031764_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___031763_));
    vlSelfRef.scalerv_core__DOT___116487_ = ((IData)(vlSelfRef.scalerv_core__DOT___033837_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___033849_));
    vlSelfRef.scalerv_core__DOT___116486_ = ((IData)(vlSelfRef.scalerv_core__DOT___033837_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___033849_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___033861_)));
    vlSelfRef.scalerv_core__DOT___116424_ = (((IData)(vlSelfRef.scalerv_core__DOT___033827_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___033633_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___033826_));
    vlSelfRef.scalerv_core__DOT___116479_ = (((IData)(vlSelfRef.scalerv_core__DOT___042222_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___033634_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___033633_));
    vlSelfRef.scalerv_core__DOT___116477_ = ((IData)(vlSelfRef.scalerv_core__DOT___035896_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___035897_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___043466_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___043467_))));
    vlSelfRef.scalerv_core__DOT___116417_ = ((IData)(vlSelfRef.scalerv_core__DOT___033857_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___043467_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___033867_)));
    vlSelfRef.scalerv_core__DOT___116471_ = ((IData)(vlSelfRef.scalerv_core__DOT___033857_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___033851_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___033868_)));
    vlSelfRef.scalerv_core__DOT___116472_ = ((IData)(vlSelfRef.scalerv_core__DOT___033857_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___033850_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___033868_)));
    vlSelfRef.scalerv_core__DOT___017654_ = ((IData)(vlSelfRef.scalerv_core__DOT___394107___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___041465_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___026498_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020638_))));
    vlSelfRef.scalerv_core__DOT___381582___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___042554_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___042553_));
    vlSelfRef.scalerv_core__DOT___020279_ = ((IData)(vlSelfRef.scalerv_core__DOT___394625___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___028902_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018369_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025906_))));
    vlSelfRef.scalerv_core__DOT___381081___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___028900_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___028899_));
    vlSelfRef.scalerv_core__DOT___014090_ = ((IData)(vlSelfRef.scalerv_core__DOT___393457___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___038320_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___014305_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___014309_))));
    vlSelfRef.scalerv_core__DOT___381827___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___038287_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___038286_));
    vlSelfRef.scalerv_core__DOT___018712_ = ((IData)(vlSelfRef.scalerv_core__DOT___394306___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___041243_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___021421_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021453_))));
    vlSelfRef.scalerv_core__DOT___381337___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___027780_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___027779_));
    vlSelfRef.scalerv_core__DOT___022096_ = ((IData)(vlSelfRef.scalerv_core__DOT___395054___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___033841_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___021602_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021562_))));
    vlSelfRef.scalerv_core__DOT___360233___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___033748_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___033747_));
    vlSelfRef.scalerv_core__DOT___360232___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___033648_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___033647_));
    vlSelfRef.scalerv_core__DOT___130564_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___000625_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___108619_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___349760___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___108622_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___045142_)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___000626_) 
                                                      & ((~ (IData)(vlSelfRef.scalerv_core__DOT___043002_)) 
                                                         | (IData)(vlSelfRef.scalerv_core__DOT___349760___DOT__int_fwire_0)))));
    vlSelfRef.scalerv_core__DOT___130559_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___375519___DOT__int_fwire_0) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___000626_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___130446_)))));
    vlSelfRef.scalerv_core__DOT___130448_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___043008_)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___000627_) 
                                                      & ((~ (IData)(vlSelfRef.scalerv_core__DOT___045142_)) 
                                                         | (IData)(vlSelfRef.scalerv_core__DOT___375519___DOT__int_fwire_0)))));
    vlSelfRef.scalerv_core__DOT___201120_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___000625_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___201016_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___201016_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___000625_)));
    vlSelfRef.scalerv_core__DOT___201018_ = ((IData)(vlSelfRef.scalerv_core__DOT___278968___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___278967___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___201016_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___043001_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___045141_)));
    vlSelfRef.scalerv_core__DOT___201031_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___200985_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___000626_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___000626_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___200985_)));
    vlSelfRef.scalerv_core__DOT___200987_ = ((IData)(vlSelfRef.scalerv_core__DOT___278969___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___278968___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___200985_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___045141_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___032426_)));
    vlSelfRef.scalerv_core__DOT___210283_ = (((((IData)(vlSelfRef.scalerv_core__DOT___043075_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eacc_val_3a__05b20__05d)) 
                                               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___043075_)) 
                                                  & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eacc_val_3a__05b20__05d)))) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___043076_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___289155___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___108111_ = (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02esame_s_3a) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___108086_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___096544_));
    vlSelfRef.scalerv_core__DOT___108092_ = ((IData)(vlSelfRef.scalerv_core__DOT___108051_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___108065_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___108079_)));
    vlSelfRef.scalerv_core__DOT___108089_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___108051_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___108079_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___108065_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___108079_)))));
    vlSelfRef.scalerv_core__DOT___349442___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___096551_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___210295_));
    vlSelfRef.scalerv_core__DOT___349392___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___096549_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___210295_));
    vlSelfRef.scalerv_core__DOT___349426___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___096553_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___210295_));
    vlSelfRef.scalerv_core__DOT___349416___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___096549_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___210295_));
    vlSelfRef.scalerv_core__DOT___349418___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___096551_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___210295_));
    vlSelfRef.scalerv_core__DOT___349404___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eacc_val_3a__05b10__05d) 
           & (IData)(vlSelfRef.scalerv_core__DOT___210295_));
    vlSelfRef.scalerv_core__DOT___349514___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___096566_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___210295_));
    vlSelfRef.scalerv_core__DOT___349477___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___096560_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___210295_));
    vlSelfRef.scalerv_core__DOT___349251___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___096544_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___210295_));
    vlSelfRef.scalerv_core__DOT___349455___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___096557_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___210295_));
    vlSelfRef.scalerv_core__DOT___349488___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___096562_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___210295_));
    vlSelfRef.scalerv_core__DOT___349379___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eacc_val_3a__05b12__05d) 
           & (IData)(vlSelfRef.scalerv_core__DOT___210295_));
    vlSelfRef.scalerv_core__DOT___349263___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___096546_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___210295_));
    vlSelfRef.scalerv_core__DOT___349313___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eacc_val_3a__05b17__05d) 
           & (IData)(vlSelfRef.scalerv_core__DOT___210295_));
    vlSelfRef.scalerv_core__DOT___349468___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eacc_val_3a__05b5__05d) 
           & (IData)(vlSelfRef.scalerv_core__DOT___210295_));
    vlSelfRef.scalerv_core__DOT___349324___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eacc_val_3a__05b16__05d) 
           & (IData)(vlSelfRef.scalerv_core__DOT___210295_));
    vlSelfRef.scalerv_core__DOT___349502___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___096564_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___210295_));
    vlSelfRef.scalerv_core__DOT___349274___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eacc_val_3a__05b20__05d) 
           & (IData)(vlSelfRef.scalerv_core__DOT___210295_));
    vlSelfRef.scalerv_core__DOT___349300___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eacc_val_3a__05b18__05d)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___210295_));
    vlSelfRef.scalerv_core__DOT___349337___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eacc_val_3a__05b15__05d) 
           & (IData)(vlSelfRef.scalerv_core__DOT___210295_));
    vlSelfRef.scalerv_core__DOT___349367___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eacc_val_3a__05b13__05d)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___210295_));
    vlSelfRef.scalerv_core__DOT___349288___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eacc_val_3a__05b19__05d) 
           & (IData)(vlSelfRef.scalerv_core__DOT___210295_));
    vlSelfRef.scalerv_core__DOT___349356___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eacc_val_3a__05b14__05d) 
           & (IData)(vlSelfRef.scalerv_core__DOT___210295_));
    vlSelfRef.scalerv_core__DOT___349439___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___096555_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___210295_));
    vlSelfRef.scalerv_core__DOT___107832_ = ((IData)(vlSelfRef.scalerv_core__DOT___348367___DOT__int_fwire_1) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___107829_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___031353_)));
    vlSelfRef.scalerv_core__DOT___107830_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___031354_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___107829_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031354_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___107829_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1201__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001088_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___103429_))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___030773_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___103429_)))));
    vlSelfRef.scalerv_core__DOT___103428_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___030774_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001088_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1242__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___103640_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___103641_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103640_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___103641_)))));
    vlSelfRef.scalerv_core__DOT___103638_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___001092_) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103501_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___103495_)))));
    vlSelfRef.scalerv_core__DOT___103593_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___103508_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010942_)));
    vlSelfRef.scalerv_core__DOT___103623_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010942_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___103508_))));
    vlSelfRef.scalerv_core__DOT___103530_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___103509_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010942_)));
    vlSelfRef.scalerv_core__DOT___103571_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___103452_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010942_)));
    vlSelfRef.scalerv_core__DOT___103516_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010942_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___103452_))));
    vlSelfRef.scalerv_core__DOT___103589_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___103432_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___103489_))));
    vlSelfRef.scalerv_core__DOT___103490_ = ((IData)(vlSelfRef.scalerv_core__DOT___103485_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___103489_));
    vlSelfRef.scalerv_core__DOT___103525_ = (((IData)(vlSelfRef.scalerv_core__DOT___010940_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___066826_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___103519_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___103522_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___103489_)));
    vlSelfRef.scalerv_core__DOT___103510_ = (((IData)(vlSelfRef.scalerv_core__DOT___010941_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___103489_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___103505_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___066826_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1245__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___103496_) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___103449_) 
               & ((~ ((IData)(vlSelfRef.scalerv_core__DOT___103499_) 
                      | ((IData)(vlSelfRef.scalerv_core__DOT___103501_) 
                         | (IData)(vlSelfRef.scalerv_core__DOT___103556_)))) 
                  | (IData)(vlSelfRef.scalerv_core__DOT___001092_)))) 
           | (((IData)(vlSelfRef.scalerv_core__DOT___103501_) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___103556_) 
                  | (IData)(vlSelfRef.scalerv_core__DOT___103635_))) 
              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001092_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___103449_)))));
    vlSelfRef.scalerv_core__DOT___103535_ = ((IData)(vlSelfRef.scalerv_core__DOT___103533_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___103534_));
    vlSelfRef.scalerv_core__DOT___103619_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010942_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___103504_))));
    vlSelfRef.scalerv_core__DOT___103541_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010942_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___103504_));
    vlSelfRef.scalerv_core__DOT___103543_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010942_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___103508_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___103542_));
    vlSelfRef.scalerv_core__DOT___103632_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001092_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___103495_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001092_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___103502_)));
    vlSelfRef.scalerv_core__DOT___103585_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001092_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___103489_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001092_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___103479_)));
    vlSelfRef.scalerv_core__DOT___103601_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___103479_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___103519_))));
    vlSelfRef.scalerv_core__DOT___103567_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___103432_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___103479_))));
    vlSelfRef.scalerv_core__DOT___103629_ = ((IData)(vlSelfRef.scalerv_core__DOT___103496_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___103479_));
    vlSelfRef.scalerv_core__DOT___103526_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010941_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___103479_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1243__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___103501_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___103639_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103501_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___103639_)))));
    vlSelfRef.scalerv_core__DOT___103532_ = (((IData)(vlSelfRef.scalerv_core__DOT___010941_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010942_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___103463_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___103520_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___103437_)));
    vlSelfRef.scalerv_core__DOT___103464_ = (((IData)(vlSelfRef.scalerv_core__DOT___103437_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___103450_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010941_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___103463_)));
    vlSelfRef.scalerv_core__DOT___103497_ = ((IData)(vlSelfRef.scalerv_core__DOT___103496_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___103463_));
    vlSelfRef.scalerv_core__DOT___101609_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___101558_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___101515_))));
    vlSelfRef.scalerv_core__DOT___101570_ = ((IData)(vlSelfRef.scalerv_core__DOT___101504_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___101515_));
    vlSelfRef.scalerv_core__DOT___101545_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010907_)) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___010908_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___101515_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___101541_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___189086_)));
    vlSelfRef.scalerv_core__DOT___101516_ = (((IData)(vlSelfRef.scalerv_core__DOT___189086_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101475_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___101515_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___010907_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b885__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___101478_) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___101488_) 
               & ((~ ((IData)(vlSelfRef.scalerv_core__DOT___101493_) 
                      | ((IData)(vlSelfRef.scalerv_core__DOT___101497_) 
                         | (IData)(vlSelfRef.scalerv_core__DOT___101583_)))) 
                  | (IData)(vlSelfRef.scalerv_core__DOT___001152_)))) 
           | (((IData)(vlSelfRef.scalerv_core__DOT___101497_) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___101583_) 
                  | (IData)(vlSelfRef.scalerv_core__DOT___101653_))) 
              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001152_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___101488_)))));
    vlSelfRef.scalerv_core__DOT___101614_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___101528_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010908_)));
    vlSelfRef.scalerv_core__DOT___101639_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010908_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___101528_))));
    vlSelfRef.scalerv_core__DOT___101604_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___001152_) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101515_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___101511_)))));
    vlSelfRef.scalerv_core__DOT___101559_ = ((IData)(vlSelfRef.scalerv_core__DOT___101558_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101511_));
    vlSelfRef.scalerv_core__DOT___101647_ = ((IData)(vlSelfRef.scalerv_core__DOT___101478_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101511_));
    vlSelfRef.scalerv_core__DOT___101551_ = ((IData)(vlSelfRef.scalerv_core__DOT___101511_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101539_));
    vlSelfRef.scalerv_core__DOT___101546_ = ((IData)(vlSelfRef.scalerv_core__DOT___101511_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101538_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b883__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___101497_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___101657_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101497_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___101657_)))));
    vlSelfRef.scalerv_core__DOT___101552_ = (((IData)(vlSelfRef.scalerv_core__DOT___101521_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101538_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___101539_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101480_)));
    vlSelfRef.scalerv_core__DOT___101523_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010907_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101480_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___010907_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101521_)));
    vlSelfRef.scalerv_core__DOT___101481_ = ((IData)(vlSelfRef.scalerv_core__DOT___101478_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101480_));
    vlSelfRef.scalerv_core__DOT___101810_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___101666_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___101716_))));
    vlSelfRef.scalerv_core__DOT___101760_ = (((IData)(vlSelfRef.scalerv_core__DOT___010901_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___101736_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___101756_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___101757_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101716_)));
    vlSelfRef.scalerv_core__DOT___101743_ = (((IData)(vlSelfRef.scalerv_core__DOT___101728_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101736_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___101716_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___010902_)));
    vlSelfRef.scalerv_core__DOT___101771_ = ((IData)(vlSelfRef.scalerv_core__DOT___101769_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___101770_));
    vlSelfRef.scalerv_core__DOT___101839_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010903_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___101750_))));
    vlSelfRef.scalerv_core__DOT___101779_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010903_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101750_));
    vlSelfRef.scalerv_core__DOT___101721_ = ((IData)(vlSelfRef.scalerv_core__DOT___101716_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___101720_));
    vlSelfRef.scalerv_core__DOT___101822_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___101720_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___101756_))));
    vlSelfRef.scalerv_core__DOT___101799_ = ((IData)(vlSelfRef.scalerv_core__DOT___101666_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101720_));
    vlSelfRef.scalerv_core__DOT___101847_ = ((IData)(vlSelfRef.scalerv_core__DOT___010902_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___010903_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101720_)));
    vlSelfRef.scalerv_core__DOT___101761_ = ((IData)(vlSelfRef.scalerv_core__DOT___101720_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101757_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b923__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___101733_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___101860_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101733_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___101860_)))));
    vlSelfRef.scalerv_core__DOT___101767_ = (((IData)(vlSelfRef.scalerv_core__DOT___010902_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010903_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___101690_))) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101661_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101766_)));
    vlSelfRef.scalerv_core__DOT___101692_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010902_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101690_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101661_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101691_)));
    vlSelfRef.scalerv_core__DOT___101731_ = ((IData)(vlSelfRef.scalerv_core__DOT___010902_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___010903_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101690_)));
    vlSelfRef.scalerv_core__DOT___103299_ = (((IData)(vlSelfRef.scalerv_core__DOT___103296_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___103209_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___103221_))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___103298_));
    vlSelfRef.scalerv_core__DOT___103354_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___103259_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010947_)));
    vlSelfRef.scalerv_core__DOT___103375_ = ((IData)(vlSelfRef.scalerv_core__DOT___342418___DOT__int_fwire_1) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___103277_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___209204_)));
    vlSelfRef.scalerv_core__DOT___103358_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___103262_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010947_)));
    vlSelfRef.scalerv_core__DOT___342379___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010947_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___103269_));
    vlSelfRef.scalerv_core__DOT___342419___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___103225_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___103278_));
    vlSelfRef.scalerv_core__DOT___103264_ = (((IData)(vlSelfRef.scalerv_core__DOT___010946_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___103225_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010946_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___067947_)));
    vlSelfRef.scalerv_core__DOT___103288_ = ((IData)(vlSelfRef.scalerv_core__DOT___103286_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___103287_));
    vlSelfRef.scalerv_core__DOT___103350_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010947_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___103270_));
    vlSelfRef.scalerv_core__DOT___103271_ = ((IData)(vlSelfRef.scalerv_core__DOT___103269_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___103270_));
    vlSelfRef.scalerv_core__DOT___103251_ = ((IData)(vlSelfRef.scalerv_core__DOT___103246_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___103247_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___103307_)));
    vlSelfRef.scalerv_core__DOT___103341_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___103295_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___103218_))));
    vlSelfRef.scalerv_core__DOT___103365_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___103218_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___103277_))));
    vlSelfRef.scalerv_core__DOT___103226_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___103218_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___103225_))));
    vlSelfRef.scalerv_core__DOT___103407_ = ((IData)(vlSelfRef.scalerv_core__DOT___209195_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___103218_));
    vlSelfRef.scalerv_core__DOT___103243_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010946_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___103218_));
    vlSelfRef.scalerv_core__DOT___342287___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___010946_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___103218_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1204__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___209195_) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___103249_) 
               & (((~ (IData)(vlSelfRef.scalerv_core__DOT___030774_)) 
                   & (IData)(vlSelfRef.scalerv_core__DOT___103420_)) 
                  | (IData)(vlSelfRef.scalerv_core__DOT___001088_)))) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001088_)) 
              & (((IData)(vlSelfRef.scalerv_core__DOT___209195_) 
                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT___103420_)) 
                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___103249_)))) 
                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___209195_)) 
                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___103249_))) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___030774_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1205__05d 
        = (1U & ((~ ((IData)(vlSelfRef.scalerv_core__DOT___001088_) 
                     | ((IData)(vlSelfRef.scalerv_core__DOT___103246_) 
                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT___209195_)) 
                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___103309_))) 
                           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103307_)) 
                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___103309_))))))) 
                 | ((~ (((~ (IData)(vlSelfRef.scalerv_core__DOT___001088_)) 
                         & (IData)(vlSelfRef.scalerv_core__DOT___103309_)) 
                        | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001088_)) 
                           & (IData)(vlSelfRef.scalerv_core__DOT___103307_)))) 
                    & (~ ((~ (IData)(vlSelfRef.scalerv_core__DOT___209195_)) 
                          | (~ (IData)(vlSelfRef.scalerv_core__DOT___103246_)))))));
    vlSelfRef.scalerv_core__DOT___103425_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___103309_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001088_)));
    vlSelfRef.scalerv_core__DOT___103285_ = (((IData)(vlSelfRef.scalerv_core__DOT___010946_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010947_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___103237_))) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103240_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___103275_)));
    vlSelfRef.scalerv_core__DOT___103310_ = (((IData)(vlSelfRef.scalerv_core__DOT___209195_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___103237_) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___103246_) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___103307_)))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___103309_));
    vlSelfRef.scalerv_core__DOT___103242_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___010946_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___103237_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103238_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___103240_)))));
    vlSelfRef.scalerv_core__DOT___101185_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___101036_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___101107_))));
    vlSelfRef.scalerv_core__DOT___101144_ = ((IData)(vlSelfRef.scalerv_core__DOT___101104_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___101107_));
    vlSelfRef.scalerv_core__DOT___101125_ = (((IData)(vlSelfRef.scalerv_core__DOT___010916_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___071564_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___101121_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___101122_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101107_)));
    vlSelfRef.scalerv_core__DOT___101108_ = (((IData)(vlSelfRef.scalerv_core__DOT___071564_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101083_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___101107_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___010917_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b805__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___101090_) 
            & (((IData)(vlSelfRef.scalerv_core__DOT___001150_) 
                | (~ ((IData)(vlSelfRef.scalerv_core__DOT___101078_) 
                      | ((IData)(vlSelfRef.scalerv_core__DOT___101115_) 
                         | (IData)(vlSelfRef.scalerv_core__DOT___101159_))))) 
               & (IData)(vlSelfRef.scalerv_core__DOT___339754___DOT____VdfgRegularize_h469bbfae_0_0))) 
           | (((IData)(vlSelfRef.scalerv_core__DOT___101115_) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___101159_) 
                  | (IData)(vlSelfRef.scalerv_core__DOT___101234_))) 
              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001150_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___101090_)))));
    vlSelfRef.scalerv_core__DOT___101137_ = ((IData)(vlSelfRef.scalerv_core__DOT___101135_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___101136_));
    vlSelfRef.scalerv_core__DOT___101217_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010918_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___101081_))));
    vlSelfRef.scalerv_core__DOT___101188_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010918_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101081_));
    vlSelfRef.scalerv_core__DOT___101197_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___101069_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___101121_))));
    vlSelfRef.scalerv_core__DOT___101071_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___101036_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___101069_))));
    vlSelfRef.scalerv_core__DOT___101226_ = ((IData)(vlSelfRef.scalerv_core__DOT___010917_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___010918_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101069_)));
    vlSelfRef.scalerv_core__DOT___101126_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010917_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101069_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b803__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___101115_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___101238_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101115_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___101238_)))));
    vlSelfRef.scalerv_core__DOT___101390_ = ((IData)(vlSelfRef.scalerv_core__DOT___101275_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101314_));
    vlSelfRef.scalerv_core__DOT___101357_ = ((IData)(vlSelfRef.scalerv_core__DOT___101314_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___101318_));
    vlSelfRef.scalerv_core__DOT___101335_ = (((IData)(vlSelfRef.scalerv_core__DOT___010911_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___062986_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___101331_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___101332_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101314_)));
    vlSelfRef.scalerv_core__DOT___101315_ = (((IData)(vlSelfRef.scalerv_core__DOT___062986_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101289_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___101314_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___010912_)));
    vlSelfRef.scalerv_core__DOT___101345_ = ((IData)(vlSelfRef.scalerv_core__DOT___101343_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___101344_));
    vlSelfRef.scalerv_core__DOT___101430_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010913_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___101325_))));
    vlSelfRef.scalerv_core__DOT___101405_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010913_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101325_));
    vlSelfRef.scalerv_core__DOT___101415_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___101284_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___101331_))));
    vlSelfRef.scalerv_core__DOT___101285_ = ((IData)(vlSelfRef.scalerv_core__DOT___101275_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101284_));
    vlSelfRef.scalerv_core__DOT___101437_ = ((IData)(vlSelfRef.scalerv_core__DOT___101293_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101284_));
    vlSelfRef.scalerv_core__DOT___101336_ = ((IData)(vlSelfRef.scalerv_core__DOT___101284_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101332_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b845__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___101293_) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___101301_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___001151_) 
                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101305_)) 
                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___101441_)))))) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001151_)) 
              & (((IData)(vlSelfRef.scalerv_core__DOT___101441_) 
                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT___101293_)) 
                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___101301_)))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101301_)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___101444_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b843__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___101307_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___101449_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101307_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___101449_)))));
    vlSelfRef.scalerv_core__DOT___101341_ = (((IData)(vlSelfRef.scalerv_core__DOT___010912_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010913_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___101270_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___101340_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101273_)));
    vlSelfRef.scalerv_core__DOT___101274_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010912_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101270_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___101271_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101273_)));
    vlSelfRef.scalerv_core__DOT___101294_ = ((IData)(vlSelfRef.scalerv_core__DOT___101293_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101270_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1082__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___102739_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___102740_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102739_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___102740_)))));
    vlSelfRef.scalerv_core__DOT___102736_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___102581_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001094_)));
    vlSelfRef.scalerv_core__DOT___102718_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010962_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___102547_))));
    vlSelfRef.scalerv_core__DOT___102689_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010962_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___102547_));
    vlSelfRef.scalerv_core__DOT___341594___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___102557_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___102629_));
    vlSelfRef.scalerv_core__DOT___341542___DOT__int_fwire_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___102539_) 
            | (IData)(vlSelfRef.scalerv_core__DOT___102557_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___102629_));
    vlSelfRef.scalerv_core__DOT___102607_ = (((IData)(vlSelfRef.scalerv_core__DOT___010960_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___068840_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___102604_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___102605_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102557_)));
    vlSelfRef.scalerv_core__DOT___102558_ = (((IData)(vlSelfRef.scalerv_core__DOT___068840_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___102546_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___102557_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___010961_)));
    vlSelfRef.scalerv_core__DOT___102585_ = (((IData)(vlSelfRef.scalerv_core__DOT___010960_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___068840_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___102584_));
    vlSelfRef.scalerv_core__DOT___102617_ = (((IData)(vlSelfRef.scalerv_core__DOT___010961_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010962_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___102583_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___102616_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102596_)));
    vlSelfRef.scalerv_core__DOT___102597_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010961_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___102583_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___102592_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102596_)));
    vlSelfRef.scalerv_core__DOT___102674_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___001094_) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102557_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___102575_)))));
    vlSelfRef.scalerv_core__DOT___102682_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___102629_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___102575_))));
    vlSelfRef.scalerv_core__DOT___102608_ = (((IData)(vlSelfRef.scalerv_core__DOT___010960_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___068845_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___102604_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___102605_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102575_)));
    vlSelfRef.scalerv_core__DOT___102576_ = (((IData)(vlSelfRef.scalerv_core__DOT___068845_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___102546_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___102575_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___010961_)));
    vlSelfRef.scalerv_core__DOT___102638_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010962_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___102599_));
    vlSelfRef.scalerv_core__DOT___102600_ = ((IData)(vlSelfRef.scalerv_core__DOT___010962_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___102599_));
    vlSelfRef.scalerv_core__DOT___102620_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___102563_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___102619_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102616_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___102619_)))));
    vlSelfRef.scalerv_core__DOT___102639_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010962_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___102593_));
    vlSelfRef.scalerv_core__DOT___102594_ = ((IData)(vlSelfRef.scalerv_core__DOT___010962_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___102593_));
    vlSelfRef.scalerv_core__DOT___102569_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010960_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___102563_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___102568_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b762__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___101028_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___101029_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101028_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___101029_)))));
    vlSelfRef.scalerv_core__DOT___101025_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___100910_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001149_)));
    vlSelfRef.scalerv_core__DOT___100978_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___100927_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___100842_))));
    vlSelfRef.scalerv_core__DOT___100928_ = ((IData)(vlSelfRef.scalerv_core__DOT___100887_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___100842_));
    vlSelfRef.scalerv_core__DOT___100889_ = (((IData)(vlSelfRef.scalerv_core__DOT___010921_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___074730_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___100876_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100842_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100884_)));
    vlSelfRef.scalerv_core__DOT___100845_ = (((IData)(vlSelfRef.scalerv_core__DOT___010922_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100842_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100844_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___074730_)));
    vlSelfRef.scalerv_core__DOT___100930_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010923_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___100919_));
    vlSelfRef.scalerv_core__DOT___100920_ = ((IData)(vlSelfRef.scalerv_core__DOT___010923_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___100919_));
    vlSelfRef.scalerv_core__DOT___100931_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010923_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___100905_));
    vlSelfRef.scalerv_core__DOT___100906_ = ((IData)(vlSelfRef.scalerv_core__DOT___010923_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___100905_));
    vlSelfRef.scalerv_core__DOT___100891_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010921_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___100880_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___100890_));
    vlSelfRef.scalerv_core__DOT___101024_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001149_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100907_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001149_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100950_)));
    vlSelfRef.scalerv_core__DOT___100864_ = (((IData)(vlSelfRef.scalerv_core__DOT___010922_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010923_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___100859_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100861_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100863_)));
    vlSelfRef.scalerv_core__DOT___100916_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010922_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100859_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100904_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100863_)));
    vlSelfRef.scalerv_core__DOT___100912_ = ((IData)(vlSelfRef.scalerv_core__DOT___010922_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___010923_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100859_)));
    vlSelfRef.scalerv_core__DOT___100543_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___100427_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010933_)));
    vlSelfRef.scalerv_core__DOT___100575_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010933_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___100427_))));
    vlSelfRef.scalerv_core__DOT___100473_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010933_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___100433_));
    vlSelfRef.scalerv_core__DOT___100434_ = ((IData)(vlSelfRef.scalerv_core__DOT___010933_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___100433_));
    vlSelfRef.scalerv_core__DOT___100440_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010931_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___100431_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___100439_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1162__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___103183_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___103184_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103183_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___103184_)))));
    vlSelfRef.scalerv_core__DOT___103181_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001054_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___103014_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001054_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___103017_)));
    vlSelfRef.scalerv_core__DOT___103136_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___103035_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010952_)));
    vlSelfRef.scalerv_core__DOT___103036_ = ((IData)(vlSelfRef.scalerv_core__DOT___010952_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___103035_));
    vlSelfRef.scalerv_core__DOT___103051_ = (((IData)(vlSelfRef.scalerv_core__DOT___010950_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___068205_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___103048_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___103049_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___103005_)));
    vlSelfRef.scalerv_core__DOT___103042_ = (((IData)(vlSelfRef.scalerv_core__DOT___068205_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___103032_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___103005_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___010951_)));
    vlSelfRef.scalerv_core__DOT___103021_ = (((IData)(vlSelfRef.scalerv_core__DOT___010950_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___068205_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___103020_));
    vlSelfRef.scalerv_core__DOT___103125_ = ((IData)(vlSelfRef.scalerv_core__DOT___102971_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___102999_));
    vlSelfRef.scalerv_core__DOT___103006_ = ((IData)(vlSelfRef.scalerv_core__DOT___102987_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___102999_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___103005_)));
    vlSelfRef.scalerv_core__DOT___103052_ = (((IData)(vlSelfRef.scalerv_core__DOT___010950_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___207470_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___103048_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___103049_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102999_)));
    vlSelfRef.scalerv_core__DOT___103040_ = (((IData)(vlSelfRef.scalerv_core__DOT___207470_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___103032_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___102999_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___010951_)));
    vlSelfRef.scalerv_core__DOT___103067_ = ((IData)(vlSelfRef.scalerv_core__DOT___103065_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___103066_));
    vlSelfRef.scalerv_core__DOT___103133_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___103029_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010952_)));
    vlSelfRef.scalerv_core__DOT___103162_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010952_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___103029_))));
    vlSelfRef.scalerv_core__DOT___103076_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010952_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___103029_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___103075_));
    vlSelfRef.scalerv_core__DOT___103117_ = ((IData)(vlSelfRef.scalerv_core__DOT___102999_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___103038_));
    vlSelfRef.scalerv_core__DOT___103141_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___103038_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___103048_))));
    vlSelfRef.scalerv_core__DOT___103074_ = ((IData)(vlSelfRef.scalerv_core__DOT___102971_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___103038_));
    vlSelfRef.scalerv_core__DOT___103171_ = ((IData)(vlSelfRef.scalerv_core__DOT___010951_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___010952_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___103038_)));
    vlSelfRef.scalerv_core__DOT___103054_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010951_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___103038_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1163__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___103017_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___103182_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103017_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___103182_)))));
    vlSelfRef.scalerv_core__DOT___103063_ = (((IData)(vlSelfRef.scalerv_core__DOT___010951_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010952_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___103012_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___103062_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102977_)));
    vlSelfRef.scalerv_core__DOT___103053_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010951_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___103012_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___103026_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102977_)));
    vlSelfRef.scalerv_core__DOT___103013_ = ((IData)(vlSelfRef.scalerv_core__DOT___010951_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___010952_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___103012_)));
    vlSelfRef.scalerv_core__DOT___100267_ = ((IData)(vlSelfRef.scalerv_core__DOT___100161_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___100223_));
    vlSelfRef.scalerv_core__DOT___100354_ = ((IData)(vlSelfRef.scalerv_core__DOT___100213_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___100223_));
    vlSelfRef.scalerv_core__DOT___100247_ = ((IData)(vlSelfRef.scalerv_core__DOT___001198_) 
                                             & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010937_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100223_)));
    vlSelfRef.scalerv_core__DOT___338711___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___010937_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___100223_));
    vlSelfRef.scalerv_core__DOT___040662_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b643__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b683__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b643__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b683__05d)))));
    vlSelfRef.scalerv_core__DOT___040661_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b643__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b683__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b645__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___100213_) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___100209_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___001139_) 
                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100211_)) 
                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___100289_)))))) 
           | ((((IData)(vlSelfRef.scalerv_core__DOT___100213_) 
                & (IData)(vlSelfRef.scalerv_core__DOT___100211_)) 
               | (IData)(vlSelfRef.scalerv_core__DOT___100289_)) 
              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001139_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___100209_)))));
    vlSelfRef.scalerv_core__DOT___100255_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001198_)) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___010937_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___100207_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100254_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100231_)));
    vlSelfRef.scalerv_core__DOT___100232_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010937_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100207_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100229_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100231_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1002__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___102295_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___102296_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102295_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___102296_)))));
    vlSelfRef.scalerv_core__DOT___102286_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___102159_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001089_)));
    vlSelfRef.scalerv_core__DOT___341079___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___102087_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___102144_));
    vlSelfRef.scalerv_core__DOT___102175_ = (((IData)(vlSelfRef.scalerv_core__DOT___010970_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___102108_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___102173_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___102174_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102144_)));
    vlSelfRef.scalerv_core__DOT___102153_ = (((IData)(vlSelfRef.scalerv_core__DOT___010971_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___102144_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___102152_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102108_)));
    vlSelfRef.scalerv_core__DOT___341085___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___102087_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___102142_));
    vlSelfRef.scalerv_core__DOT___102176_ = (((IData)(vlSelfRef.scalerv_core__DOT___010970_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___075208_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___102173_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___102174_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102142_)));
    vlSelfRef.scalerv_core__DOT___102161_ = (((IData)(vlSelfRef.scalerv_core__DOT___010971_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___102142_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___102152_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___075208_)));
    vlSelfRef.scalerv_core__DOT___102119_ = (((IData)(vlSelfRef.scalerv_core__DOT___010970_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___075208_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___102118_));
    vlSelfRef.scalerv_core__DOT___102187_ = (((IData)(vlSelfRef.scalerv_core__DOT___010971_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010972_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___102110_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___102186_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102093_)));
    vlSelfRef.scalerv_core__DOT___102112_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010971_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___102110_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___102111_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102093_)));
    vlSelfRef.scalerv_core__DOT___102250_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___102087_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___102134_))));
    vlSelfRef.scalerv_core__DOT___341077___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001089_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___102134_));
    vlSelfRef.scalerv_core__DOT___102177_ = (((IData)(vlSelfRef.scalerv_core__DOT___010970_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___067942_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___102173_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___102174_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102134_)));
    vlSelfRef.scalerv_core__DOT___102162_ = (((IData)(vlSelfRef.scalerv_core__DOT___010971_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___102134_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___102152_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___067942_)));
    vlSelfRef.scalerv_core__DOT___102273_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010972_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___102150_))));
    vlSelfRef.scalerv_core__DOT___102151_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010972_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___102150_));
    vlSelfRef.scalerv_core__DOT___102194_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010972_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___102168_));
    vlSelfRef.scalerv_core__DOT___102169_ = ((IData)(vlSelfRef.scalerv_core__DOT___010972_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___102168_));
    vlSelfRef.scalerv_core__DOT___102140_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010970_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___102136_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___102139_));
    vlSelfRef.scalerv_core__DOT___032404_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1041__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1081__05d))));
    vlSelfRef.scalerv_core__DOT___396102___DOT__int_fwire_2 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1041__05d)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1081__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1042__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___102517_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___102518_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102517_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___102518_)))));
    vlSelfRef.scalerv_core__DOT___102393_ = (((IData)(vlSelfRef.scalerv_core__DOT___010965_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___102310_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___102390_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___102391_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102392_)));
    vlSelfRef.scalerv_core__DOT___102320_ = (((IData)(vlSelfRef.scalerv_core__DOT___010965_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___102310_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___102319_));
    vlSelfRef.scalerv_core__DOT___102411_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___102375_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010967_)));
    vlSelfRef.scalerv_core__DOT___102376_ = ((IData)(vlSelfRef.scalerv_core__DOT___010967_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___102375_));
    vlSelfRef.scalerv_core__DOT___102450_ = ((IData)(vlSelfRef.scalerv_core__DOT___102378_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___102382_));
    vlSelfRef.scalerv_core__DOT___102395_ = (((IData)(vlSelfRef.scalerv_core__DOT___010965_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___085642_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___102390_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___102392_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102378_)));
    vlSelfRef.scalerv_core__DOT___102379_ = (((IData)(vlSelfRef.scalerv_core__DOT___085642_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___102368_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___102378_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___010966_)));
    vlSelfRef.scalerv_core__DOT___102331_ = (((IData)(vlSelfRef.scalerv_core__DOT___010965_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___085642_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___102330_));
    vlSelfRef.scalerv_core__DOT___102403_ = (((IData)(vlSelfRef.scalerv_core__DOT___102345_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___102392_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___102390_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102344_)));
    vlSelfRef.scalerv_core__DOT___102347_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010966_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___102344_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___010966_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102345_)));
    vlSelfRef.scalerv_core__DOT___102471_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___102383_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010967_)));
    vlSelfRef.scalerv_core__DOT___102501_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010967_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___102383_))));
    vlSelfRef.scalerv_core__DOT___102494_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010967_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___102360_))));
    vlSelfRef.scalerv_core__DOT___102361_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010967_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___102360_));
    vlSelfRef.scalerv_core__DOT___102505_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___001091_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___102363_))));
    vlSelfRef.scalerv_core__DOT___039534_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1043__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1083__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1043__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1083__05d)))));
    vlSelfRef.scalerv_core__DOT___039533_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1043__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1083__05d))));
    vlSelfRef.scalerv_core__DOT___102410_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010967_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___102371_));
    vlSelfRef.scalerv_core__DOT___102372_ = ((IData)(vlSelfRef.scalerv_core__DOT___010967_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___102371_));
    vlSelfRef.scalerv_core__DOT___043058_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b961__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1001__05d))));
    vlSelfRef.scalerv_core__DOT___395990___DOT__int_fwire_2 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b961__05d)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1001__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b962__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___102081_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___102082_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102081_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___102082_)))));
    vlSelfRef.scalerv_core__DOT___102078_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___101927_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001071_)));
    vlSelfRef.scalerv_core__DOT___340697___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001197_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___101894_));
    vlSelfRef.scalerv_core__DOT___102040_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001197_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101901_));
    vlSelfRef.scalerv_core__DOT___101972_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___101945_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001197_)));
    vlSelfRef.scalerv_core__DOT___101946_ = ((IData)(vlSelfRef.scalerv_core__DOT___001197_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101945_));
    vlSelfRef.scalerv_core__DOT___101967_ = (((IData)(vlSelfRef.scalerv_core__DOT___001197_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___101940_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___101958_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___101959_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101929_)));
    vlSelfRef.scalerv_core__DOT___101941_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010976_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101929_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___101939_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101940_)));
    vlSelfRef.scalerv_core__DOT___102022_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___101971_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___101916_))));
    vlSelfRef.scalerv_core__DOT___101979_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___101900_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___101916_))));
    vlSelfRef.scalerv_core__DOT___101917_ = (((IData)(vlSelfRef.scalerv_core__DOT___001197_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010976_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___101916_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___101905_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___080633_)));
    vlSelfRef.scalerv_core__DOT___101951_ = (((IData)(vlSelfRef.scalerv_core__DOT___080633_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101893_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___101916_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___010976_)));
    vlSelfRef.scalerv_core__DOT___102030_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001197_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101947_));
    vlSelfRef.scalerv_core__DOT___101948_ = ((IData)(vlSelfRef.scalerv_core__DOT___001197_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101947_));
    vlSelfRef.scalerv_core__DOT___102072_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___101935_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___101927_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101934_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___101927_)))));
    vlSelfRef.scalerv_core__DOT___101936_ = (((IData)(vlSelfRef.scalerv_core__DOT___101929_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___101934_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101935_));
    vlSelfRef.scalerv_core__DOT___043079_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b963__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1003__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b963__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1003__05d)))));
    vlSelfRef.scalerv_core__DOT___043078_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b963__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1003__05d))));
    vlSelfRef.scalerv_core__DOT___102045_ = ((IData)(vlSelfRef.scalerv_core__DOT___101961_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___101962_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b965__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___101935_) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___101933_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___001071_) 
                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101931_)) 
                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___101991_)))))) 
           | (((IData)(vlSelfRef.scalerv_core__DOT___102077_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___101991_)) 
              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001071_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___101933_)))));
    vlSelfRef.scalerv_core__DOT___102033_ = ((IData)(vlSelfRef.scalerv_core__DOT___001197_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___101949_));
    vlSelfRef.scalerv_core__DOT___340880___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___001197_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___101949_));
    vlSelfRef.scalerv_core__DOT___101973_ = ((IData)(vlSelfRef.scalerv_core__DOT___001197_) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101947_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101949_)));
    vlSelfRef.scalerv_core__DOT___101923_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010975_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___101919_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101922_));
    vlSelfRef.scalerv_core__DOT___040772_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b721__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b761__05d))));
    vlSelfRef.scalerv_core__DOT___396221___DOT__int_fwire_2 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b721__05d)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b761__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b722__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___100670_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___100819_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100670_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___100819_)))));
    vlSelfRef.scalerv_core__DOT___100762_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___100605_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___100655_))));
    vlSelfRef.scalerv_core__DOT___100780_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___100655_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___100698_))));
    vlSelfRef.scalerv_core__DOT___100793_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___100655_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___100699_))));
    vlSelfRef.scalerv_core__DOT___100658_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___100655_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___100649_));
    vlSelfRef.scalerv_core__DOT___100807_ = ((IData)(vlSelfRef.scalerv_core__DOT___010927_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___010928_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100655_)));
    vlSelfRef.scalerv_core__DOT___339247___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___010927_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___100655_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b723__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___100817_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___100818_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100817_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___100818_)))));
    vlSelfRef.scalerv_core__DOT___100706_ = (((IData)(vlSelfRef.scalerv_core__DOT___010927_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010928_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___100673_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100705_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100625_)));
    vlSelfRef.scalerv_core__DOT___100689_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010927_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100673_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100676_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100625_)));
    vlSelfRef.scalerv_core__DOT___100674_ = ((IData)(vlSelfRef.scalerv_core__DOT___010927_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___010928_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100673_)));
    vlSelfRef.scalerv_core__DOT___031445_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1121__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1161__05d))));
    vlSelfRef.scalerv_core__DOT___397945___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1121__05d) 
           & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1161__05d));
    vlSelfRef.scalerv_core__DOT___396239___DOT__int_fwire_2 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1121__05d)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___031447_));
    vlSelfRef.scalerv_core__DOT___396239___DOT__int_fwire_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1121__05d)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1161__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1122__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___102965_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___102966_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102965_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___102966_)))));
    vlSelfRef.scalerv_core__DOT___341935___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001141_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___102797_));
    vlSelfRef.scalerv_core__DOT___102793_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___102792_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010957_)));
    vlSelfRef.scalerv_core__DOT___102816_ = ((IData)(vlSelfRef.scalerv_core__DOT___010957_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___102792_));
    vlSelfRef.scalerv_core__DOT___102846_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010957_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___102821_));
    vlSelfRef.scalerv_core__DOT___102852_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010957_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___102809_));
    vlSelfRef.scalerv_core__DOT___102810_ = ((IData)(vlSelfRef.scalerv_core__DOT___010957_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___102809_));
    vlSelfRef.scalerv_core__DOT___102907_ = ((IData)(vlSelfRef.scalerv_core__DOT___102782_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___102778_));
    vlSelfRef.scalerv_core__DOT___102779_ = ((IData)(vlSelfRef.scalerv_core__DOT___102768_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___102778_));
    vlSelfRef.scalerv_core__DOT___102833_ = (((IData)(vlSelfRef.scalerv_core__DOT___010955_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___068660_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___102828_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___102830_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102778_)));
    vlSelfRef.scalerv_core__DOT___102819_ = (((IData)(vlSelfRef.scalerv_core__DOT___010956_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___102778_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___102791_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___068660_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1125__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___102802_) 
            & (((IData)(vlSelfRef.scalerv_core__DOT___001141_) 
                | (~ ((IData)(vlSelfRef.scalerv_core__DOT___102800_) 
                      | ((IData)(vlSelfRef.scalerv_core__DOT___102804_) 
                         | (IData)(vlSelfRef.scalerv_core__DOT___102877_))))) 
               & (IData)(vlSelfRef.scalerv_core__DOT___341938___DOT____VdfgRegularize_h7e4a0fdf_0_0))) 
           | (((IData)(vlSelfRef.scalerv_core__DOT___102800_) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___102877_) 
                  | (IData)(vlSelfRef.scalerv_core__DOT___102960_))) 
              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001141_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___102802_)))));
    vlSelfRef.scalerv_core__DOT___102945_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010957_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___102811_))));
    vlSelfRef.scalerv_core__DOT___102913_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010957_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___102811_));
    vlSelfRef.scalerv_core__DOT___102850_ = ((IData)(vlSelfRef.scalerv_core__DOT___102782_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___102818_));
    vlSelfRef.scalerv_core__DOT___102954_ = ((IData)(vlSelfRef.scalerv_core__DOT___010956_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___010957_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102818_)));
    vlSelfRef.scalerv_core__DOT___102841_ = ((IData)(vlSelfRef.scalerv_core__DOT___102818_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___102828_));
    vlSelfRef.scalerv_core__DOT___102835_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010956_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___102818_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1123__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___102800_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___102964_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102800_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___102964_)))));
    vlSelfRef.scalerv_core__DOT___102842_ = (((IData)(vlSelfRef.scalerv_core__DOT___010956_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010957_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___102795_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___102826_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102758_)));
    vlSelfRef.scalerv_core__DOT___102834_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010956_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___102795_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___102808_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102758_)));
    vlSelfRef.scalerv_core__DOT___102796_ = ((IData)(vlSelfRef.scalerv_core__DOT___010956_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___010957_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102795_)));
    vlSelfRef.scalerv_core__DOT___107345_ = (((~ (IData)(scalerv_core__DOT___107344_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___048640_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___048640_)) 
                                                & (IData)(scalerv_core__DOT___107344_)));
    vlSelfRef.scalerv_core__DOT___107338_ = (((~ (IData)(scalerv_core__DOT___107337_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___048642_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___048642_)) 
                                                & (IData)(scalerv_core__DOT___107337_)));
    vlSelfRef.scalerv_core__DOT___074498_ = ((IData)(vlSelfRef.scalerv_core__DOT___048644_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___048645_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___074497_)));
    vlSelfRef.scalerv_core__DOT___107335_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___107334_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___048643_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___048643_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___107334_)));
    vlSelfRef.scalerv_core__DOT___107325_ = (((IData)(vlSelfRef.scalerv_core__DOT___048644_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___076453_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___048639_));
    vlSelfRef.scalerv_core__DOT___174051_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___048644_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___074497_)) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___076453_))));
    vlSelfRef.scalerv_core__DOT___076454_ = ((IData)(vlSelfRef.scalerv_core__DOT___048644_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___048645_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___076453_)));
    vlSelfRef.scalerv_core__DOT___107846_ = ((IData)(vlSelfRef.scalerv_core__DOT___348753___DOT__int_fwire_1) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___107447_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___348753___DOT____VdfgRegularize_h469bbfae_0_0)));
    vlSelfRef.scalerv_core__DOT___107448_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___046269_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___107447_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___046269_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___107447_)))));
    vlSelfRef.scalerv_core__DOT___107839_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___107823_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___107827_))));
    vlSelfRef.scalerv_core__DOT___107717_ = (((IData)(vlSelfRef.scalerv_core__DOT___064292_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___107659_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___107716_));
    vlSelfRef.scalerv_core__DOT___107728_ = (((IData)(vlSelfRef.scalerv_core__DOT___064256_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___107726_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___107727_));
    vlSelfRef.scalerv_core__DOT___107690_ = (((IData)(vlSelfRef.scalerv_core__DOT___064256_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___107688_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___107689_));
    vlSelfRef.scalerv_core__DOT___107702_ = (((IData)(vlSelfRef.scalerv_core__DOT___064256_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___107700_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___107701_));
    vlSelfRef.scalerv_core__DOT___107661_ = (((IData)(vlSelfRef.scalerv_core__DOT___064256_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___107659_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___107660_));
    vlSelfRef.scalerv_core__DOT___107672_ = (((IData)(vlSelfRef.scalerv_core__DOT___064256_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___107670_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___107671_));
    vlSelfRef.scalerv_core__DOT___107628_ = (((IData)(vlSelfRef.scalerv_core__DOT___064256_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___107626_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___107627_));
    vlSelfRef.scalerv_core__DOT___107642_ = (((IData)(vlSelfRef.scalerv_core__DOT___064256_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___107640_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___107641_));
    vlSelfRef.scalerv_core__DOT___107594_ = (((IData)(vlSelfRef.scalerv_core__DOT___064256_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___107592_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___107593_));
    vlSelfRef.scalerv_core__DOT___107605_ = (((IData)(vlSelfRef.scalerv_core__DOT___064256_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___107603_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___107604_));
    vlSelfRef.scalerv_core__DOT___107546_ = (((IData)(vlSelfRef.scalerv_core__DOT___064256_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___107544_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___107545_));
    vlSelfRef.scalerv_core__DOT___107498_ = (((IData)(vlSelfRef.scalerv_core__DOT___064256_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___107490_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___107497_));
    vlSelfRef.scalerv_core__DOT___107586_ = (((IData)(vlSelfRef.scalerv_core__DOT___064292_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___107476_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___107585_));
    vlSelfRef.scalerv_core__DOT___107573_ = (((IData)(vlSelfRef.scalerv_core__DOT___064256_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___107569_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___107572_));
    vlSelfRef.scalerv_core__DOT___107524_ = (((IData)(vlSelfRef.scalerv_core__DOT___064256_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___107520_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___107523_));
    vlSelfRef.scalerv_core__DOT___107601_ = (((IData)(vlSelfRef.scalerv_core__DOT___064292_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___107514_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___107600_));
    vlSelfRef.scalerv_core__DOT___064348_ = (((IData)(vlSelfRef.scalerv_core__DOT___064256_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___064338_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___064347_));
    vlSelfRef.scalerv_core__DOT___107645_ = (((IData)(vlSelfRef.scalerv_core__DOT___064256_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___107571_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___107644_));
    vlSelfRef.scalerv_core__DOT___107538_ = (((IData)(vlSelfRef.scalerv_core__DOT___064256_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___064346_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___107537_));
    vlSelfRef.scalerv_core__DOT___107484_ = (((IData)(vlSelfRef.scalerv_core__DOT___064256_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___107476_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___107483_));
    vlSelfRef.scalerv_core__DOT___107567_ = (((IData)(vlSelfRef.scalerv_core__DOT___064256_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___107563_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___107566_));
    vlSelfRef.scalerv_core__DOT___107518_ = (((IData)(vlSelfRef.scalerv_core__DOT___064256_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___107514_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___107517_));
    vlSelfRef.scalerv_core__DOT___064330_ = (((IData)(vlSelfRef.scalerv_core__DOT___064256_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___064320_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___064329_));
    vlSelfRef.scalerv_core__DOT___107580_ = (((IData)(vlSelfRef.scalerv_core__DOT___064256_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___107482_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___107579_));
    vlSelfRef.scalerv_core__DOT___107634_ = (((IData)(vlSelfRef.scalerv_core__DOT___064256_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___107565_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___107633_));
    vlSelfRef.scalerv_core__DOT___107608_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___064256_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___107506_))));
    vlSelfRef.scalerv_core__DOT___107507_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___064292_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___107506_))));
    vlSelfRef.scalerv_core__DOT___107581_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___064292_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___107461_))));
    vlSelfRef.scalerv_core__DOT___107462_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___064256_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___107461_))));
    vlSelfRef.scalerv_core__DOT___107556_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___064256_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___107555_))));
    vlSelfRef.scalerv_core__DOT___107635_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___064292_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___107555_))));
    vlSelfRef.scalerv_core__DOT___107534_ = (((IData)(vlSelfRef.scalerv_core__DOT___064256_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___064328_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___107533_));
    vlSelfRef.scalerv_core__DOT___064286_ = (((IData)(vlSelfRef.scalerv_core__DOT___064256_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___064270_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___064285_));
    vlSelfRef.scalerv_core__DOT___179764_ = (((IData)(vlSelfRef.scalerv_core__DOT___107532_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___179755_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___064288_));
    vlSelfRef.scalerv_core__DOT___110986_ = ((IData)(vlSelfRef.scalerv_core__DOT___110982_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___110985_));
    vlSelfRef.scalerv_core__DOT___110971_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___000698_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___110970_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___000698_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___110970_)))));
    vlSelfRef.scalerv_core__DOT___111278_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___076504_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___111277_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_913 = ((IData)(vlSelfRef.scalerv_core__DOT___110973_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___110976_));
    vlSelfRef.scalerv_core__DOT___353294___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___000697_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___110966_));
    vlSelfRef.scalerv_core__DOT___111160_ = (((((IData)(vlSelfRef.scalerv_core__DOT___044185_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___111056_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___353480___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___042493_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_920))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___079978_));
    vlSelfRef.scalerv_core__DOT___111133_ = (((IData)(vlSelfRef.scalerv_core__DOT___001176_) 
                                              | ((~ 
                                                  ((IData)(vlSelfRef.scalerv_core__DOT___011029_) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___079996_)) 
                                                      | (~ (IData)(vlSelfRef.scalerv_core__DOT___111117_))))) 
                                                 | ((((IData)(vlSelfRef.scalerv_core__DOT___042493_) 
                                                      & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_928)) 
                                                     | (((IData)(vlSelfRef.scalerv_core__DOT___044185_) 
                                                         | (IData)(vlSelfRef.scalerv_core__DOT___079990_)) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___353452___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___043314_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___111132_));
    vlSelfRef.scalerv_core__DOT___111154_ = (((((IData)(vlSelfRef.scalerv_core__DOT___044185_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___079990_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___353474___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___042493_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___111136_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___043314_));
    vlSelfRef.scalerv_core__DOT___111245_ = (((IData)(vlSelfRef.scalerv_core__DOT___079978_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___111151_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___111155_));
    vlSelfRef.scalerv_core__DOT___111178_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001176_)) 
                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___011047_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___111177_));
    vlSelfRef.scalerv_core__DOT___111209_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001176_)) 
                                              & (((IData)(vlSelfRef.scalerv_core__DOT___043314_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___111137_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___043314_)) 
                                                    | (((~ (IData)(vlSelfRef.scalerv_core__DOT___042493_)) 
                                                        & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_932)) 
                                                       | ((IData)(vlSelfRef.scalerv_core__DOT___042493_) 
                                                          & (((IData)(vlSelfRef.scalerv_core__DOT___044185_) 
                                                              | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_927)) 
                                                             & ((~ (IData)(vlSelfRef.scalerv_core__DOT___044185_)) 
                                                                | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___011051_)) 
                                                                     | (IData)(vlSelfRef.scalerv_core__DOT___021302_)) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT___353525___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011050_)) 
                                                                       | (IData)(vlSelfRef.scalerv_core__DOT___021302_)) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT___353526___DOT____VdfgRegularize_h469bbfae_0_0)))))))))) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011053_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___001176_)));
    vlSelfRef.scalerv_core__DOT___111138_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011037_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___001176_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___079978_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___111137_)));
    vlSelfRef.scalerv_core__DOT___111103_ = (((IData)(vlSelfRef.scalerv_core__DOT___042493_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___096646_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___111102_));
    vlSelfRef.scalerv_core__DOT___111260_ = ((IData)(vlSelfRef.scalerv_core__DOT___111139_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___111140_));
    vlSelfRef.scalerv_core__DOT___111248_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011038_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___001176_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___079978_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___111003_)));
    vlSelfRef.scalerv_core__DOT___111044_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001176_)) 
                                              & (((IData)(vlSelfRef.scalerv_core__DOT___043314_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___111003_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___043314_)) 
                                                    | (((~ (IData)(vlSelfRef.scalerv_core__DOT___042493_)) 
                                                        & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_917)) 
                                                       | ((IData)(vlSelfRef.scalerv_core__DOT___042493_) 
                                                          & (((IData)(vlSelfRef.scalerv_core__DOT___044185_) 
                                                              | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_918)) 
                                                             & ((~ (IData)(vlSelfRef.scalerv_core__DOT___044185_)) 
                                                                | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___011051_)) 
                                                                     | (IData)(vlSelfRef.scalerv_core__DOT___021302_)) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT___353356___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011052_)) 
                                                                       | (IData)(vlSelfRef.scalerv_core__DOT___021302_)) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT___353359___DOT____VdfgRegularize_h469bbfae_0_0)))))))))) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011054_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___001176_)));
    vlSelfRef.scalerv_core__DOT___111170_ = (((IData)(vlSelfRef.scalerv_core__DOT___042493_) 
                                              & (((IData)(vlSelfRef.scalerv_core__DOT___043314_) 
                                                  & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_924)) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___110989_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___111088_)))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___111169_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___111162_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___001176_)));
    vlSelfRef.scalerv_core__DOT___111164_ = (((IData)(vlSelfRef.scalerv_core__DOT___042493_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___111162_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___042493_)) 
                                                & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_915)));
    vlSelfRef.scalerv_core__DOT___111230_ = ((IData)(vlSelfRef.scalerv_core__DOT___111223_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___111229_));
    vlSelfRef.scalerv_core__DOT___111246_ = ((IData)(vlSelfRef.scalerv_core__DOT___079978_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___111057_));
    vlSelfRef.scalerv_core__DOT___111058_ = ((IData)(vlSelfRef.scalerv_core__DOT___043314_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___111057_));
    vlSelfRef.scalerv_core__DOT___000702_ = ((IData)(vlSelfRef.scalerv_core__DOT___111255_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___254704___DOT__int_fwire_0) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___111256_)));
    vlSelfRef.scalerv_core__DOT___340566___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___101711_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___101666_));
    vlSelfRef.scalerv_core__DOT___101802_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001153_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101711_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001153_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101716_)));
    vlSelfRef.scalerv_core__DOT___101759_ = (((IData)(vlSelfRef.scalerv_core__DOT___010901_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___081895_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___101756_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___101757_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101711_)));
    vlSelfRef.scalerv_core__DOT___101742_ = (((IData)(vlSelfRef.scalerv_core__DOT___081895_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101728_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___101711_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___010902_)));
    vlSelfRef.scalerv_core__DOT___101735_ = (((IData)(vlSelfRef.scalerv_core__DOT___010901_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___081895_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101734_));
    vlSelfRef.scalerv_core__DOT___101007_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010923_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___100918_))));
    vlSelfRef.scalerv_core__DOT___100929_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010923_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___100918_));
    vlSelfRef.scalerv_core__DOT___100911_ = ((IData)(vlSelfRef.scalerv_core__DOT___100907_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100908_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___100910_)));
    vlSelfRef.scalerv_core__DOT___101618_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___101505_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010908_)));
    vlSelfRef.scalerv_core__DOT___101561_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010908_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101526_));
    vlSelfRef.scalerv_core__DOT___101527_ = ((IData)(vlSelfRef.scalerv_core__DOT___010908_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101526_));
    vlSelfRef.scalerv_core__DOT___101130_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___101105_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010918_)));
    vlSelfRef.scalerv_core__DOT___101095_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010918_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101094_));
    vlSelfRef.scalerv_core__DOT___101119_ = ((IData)(vlSelfRef.scalerv_core__DOT___010918_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101094_));
    vlSelfRef.scalerv_core__DOT___100521_ = ((IData)(vlSelfRef.scalerv_core__DOT___100443_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___100447_));
    vlSelfRef.scalerv_core__DOT___100461_ = (((IData)(vlSelfRef.scalerv_core__DOT___010931_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___192013_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___100456_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100454_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100447_)));
    vlSelfRef.scalerv_core__DOT___100448_ = (((IData)(vlSelfRef.scalerv_core__DOT___192013_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100429_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100447_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___010932_)));
    vlSelfRef.scalerv_core__DOT___100407_ = (((IData)(vlSelfRef.scalerv_core__DOT___010931_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___192013_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___100406_));
    vlSelfRef.scalerv_core__DOT___339053___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___100436_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___100374_));
    vlSelfRef.scalerv_core__DOT___100460_ = (((IData)(vlSelfRef.scalerv_core__DOT___010931_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___100386_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___100456_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100454_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100436_)));
    vlSelfRef.scalerv_core__DOT___100437_ = (((IData)(vlSelfRef.scalerv_core__DOT___100386_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100429_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100436_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___010932_)));
    vlSelfRef.scalerv_core__DOT___100463_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___100395_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010931_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___100386_)))));
    vlSelfRef.scalerv_core__DOT___100396_ = (((IData)(vlSelfRef.scalerv_core__DOT___010931_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___100386_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___100395_));
    vlSelfRef.scalerv_core__DOT___100550_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___100444_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010933_)));
    vlSelfRef.scalerv_core__DOT___100583_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010933_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___100444_))));
    vlSelfRef.scalerv_core__DOT___100318_ = ((IData)(vlSelfRef.scalerv_core__DOT___100161_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___100188_));
    vlSelfRef.scalerv_core__DOT___100189_ = (((IData)(vlSelfRef.scalerv_core__DOT___100178_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___100188_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___100161_));
    vlSelfRef.scalerv_core__DOT___100246_ = (((IData)(vlSelfRef.scalerv_core__DOT___001198_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010937_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___100188_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100243_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___209228_)));
    vlSelfRef.scalerv_core__DOT___100224_ = (((IData)(vlSelfRef.scalerv_core__DOT___010937_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100188_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100203_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___209228_)));
    vlSelfRef.scalerv_core__DOT___100260_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___100257_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___100258_)));
    vlSelfRef.scalerv_core__DOT___100346_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___001198_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___100236_))));
    vlSelfRef.scalerv_core__DOT___100270_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001198_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___100236_));
    vlSelfRef.scalerv_core__DOT___100239_ = (((IData)(vlSelfRef.scalerv_core__DOT___001198_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100236_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___100238_));
    vlSelfRef.scalerv_core__DOT___101353_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010913_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101323_));
    vlSelfRef.scalerv_core__DOT___101324_ = ((IData)(vlSelfRef.scalerv_core__DOT___010913_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101323_));
    vlSelfRef.scalerv_core__DOT___101309_ = ((IData)(vlSelfRef.scalerv_core__DOT___042183_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___101295_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___101308_)));
    vlSelfRef.scalerv_core__DOT___101328_ = (((IData)(vlSelfRef.scalerv_core__DOT___010913_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101325_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___101327_));
    vlSelfRef.scalerv_core__DOT___101352_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010913_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101290_));
    vlSelfRef.scalerv_core__DOT___101291_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010913_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___101290_))));
    vlSelfRef.scalerv_core__DOT___100278_ = ((IData)(vlSelfRef.scalerv_core__DOT___338764___DOT__int_fwire_0) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___100182_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___100221_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100162_)));
    vlSelfRef.scalerv_core__DOT___100251_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001198_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___100204_));
    vlSelfRef.scalerv_core__DOT___100205_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___001198_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___100204_))));
    vlSelfRef.scalerv_core__DOT___100269_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001198_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___100234_));
    vlSelfRef.scalerv_core__DOT___100235_ = ((IData)(vlSelfRef.scalerv_core__DOT___001198_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___100234_));
    vlSelfRef.scalerv_core__DOT___100214_ = (((IData)(vlSelfRef.scalerv_core__DOT___100207_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___100212_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___100213_));
    vlSelfRef.scalerv_core__DOT___100806_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010928_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___100684_))));
    vlSelfRef.scalerv_core__DOT___100779_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010928_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___100684_));
    vlSelfRef.scalerv_core__DOT___100783_ = ((IData)(vlSelfRef.scalerv_core__DOT___100708_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___100709_));
    vlSelfRef.scalerv_core__DOT___100767_ = ((IData)(vlSelfRef.scalerv_core__DOT___010928_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___100692_));
    vlSelfRef.scalerv_core__DOT___100720_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___010928_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___100692_))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___100719_)));
    vlSelfRef.scalerv_core__DOT___100693_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010928_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___100692_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b724__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___100816_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___100663_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100663_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___100816_)));
    vlSelfRef.scalerv_core__DOT___100664_ = (((IData)(vlSelfRef.scalerv_core__DOT___205825_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100653_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___100663_));
    vlSelfRef.scalerv_core__DOT___100770_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___100681_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010928_)));
    vlSelfRef.scalerv_core__DOT___100802_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010928_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___100681_))));
    vlSelfRef.scalerv_core__DOT___100717_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010928_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___100694_));
    vlSelfRef.scalerv_core__DOT___100695_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010928_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___100694_))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b844__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___101444_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___101448_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101444_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___101448_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b842__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___101295_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___101450_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101295_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___101450_)))));
    vlSelfRef.scalerv_core__DOT___048153_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b801__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b841__05d))));
    vlSelfRef.scalerv_core__DOT___404611___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b801__05d) 
           & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b841__05d));
    vlSelfRef.scalerv_core__DOT___395621___DOT__int_fwire_2 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b801__05d)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___048433_));
    vlSelfRef.scalerv_core__DOT___395621___DOT__int_fwire_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b801__05d)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b841__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b802__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___101239_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___101240_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101239_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___101240_)))));
    vlSelfRef.scalerv_core__DOT___101237_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001150_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101114_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001150_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101115_)));
    vlSelfRef.scalerv_core__DOT___101117_ = ((IData)(vlSelfRef.scalerv_core__DOT___101114_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___101157_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b642__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___100368_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___100369_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100368_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___100369_)))));
    vlSelfRef.scalerv_core__DOT___100357_ = ((IData)(vlSelfRef.scalerv_core__DOT___100369_) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001139_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100217_)));
    vlSelfRef.scalerv_core__DOT___100942_ = (((IData)(vlSelfRef.scalerv_core__DOT___100939_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___100833_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___100880_))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___100941_));
    vlSelfRef.scalerv_core__DOT___100988_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___100898_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010923_)));
    vlSelfRef.scalerv_core__DOT___101012_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010923_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___100898_))));
    vlSelfRef.scalerv_core__DOT___100934_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010923_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___100899_));
    vlSelfRef.scalerv_core__DOT___100328_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___100219_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001198_)));
    vlSelfRef.scalerv_core__DOT___101123_ = (((IData)(vlSelfRef.scalerv_core__DOT___010916_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___101047_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___101121_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___101122_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101097_)));
    vlSelfRef.scalerv_core__DOT___101098_ = (((IData)(vlSelfRef.scalerv_core__DOT___101047_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101083_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___101097_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___010917_)));
    vlSelfRef.scalerv_core__DOT___101057_ = (((IData)(vlSelfRef.scalerv_core__DOT___010916_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___101047_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101056_));
    vlSelfRef.scalerv_core__DOT___100703_ = ((IData)(vlSelfRef.scalerv_core__DOT___100700_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100701_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___100702_)));
    vlSelfRef.scalerv_core__DOT___101753_ = (((IData)(vlSelfRef.scalerv_core__DOT___010903_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101750_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___101752_));
    vlSelfRef.scalerv_core__DOT___101816_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___101729_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010903_)));
    vlSelfRef.scalerv_core__DOT___101730_ = ((IData)(vlSelfRef.scalerv_core__DOT___010903_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101729_));
    vlSelfRef.scalerv_core__DOT___101563_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010908_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101528_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___101562_));
    vlSelfRef.scalerv_core__DOT___101531_ = (((IData)(vlSelfRef.scalerv_core__DOT___010908_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101528_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___101530_));
    vlSelfRef.scalerv_core__DOT___101537_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010908_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101476_));
    vlSelfRef.scalerv_core__DOT___101477_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010908_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___101476_))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b922__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___101861_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___101862_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101861_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___101862_)))));
    vlSelfRef.scalerv_core__DOT___101859_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001153_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101732_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001153_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101733_)));
    vlSelfRef.scalerv_core__DOT___030893_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b641__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b681__05d))));
    vlSelfRef.scalerv_core__DOT___395067___DOT__int_fwire_2 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b641__05d)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b681__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b682__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___100598_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___100599_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100598_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___100599_)))));
    vlSelfRef.scalerv_core__DOT___100595_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001143_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___100385_));
    vlSelfRef.scalerv_core__DOT___045706_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b881__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b921__05d))));
    vlSelfRef.scalerv_core__DOT___395592___DOT__int_fwire_2 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b881__05d)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___045434_));
    vlSelfRef.scalerv_core__DOT___403537___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b881__05d) 
           & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b921__05d));
    vlSelfRef.scalerv_core__DOT___395592___DOT__int_fwire_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b881__05d)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b921__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b882__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___101658_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___101659_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101658_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___101659_)))));
    vlSelfRef.scalerv_core__DOT___340404___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001152_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___101482_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b523__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___099532_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___099716_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099532_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___099716_)))));
    vlSelfRef.scalerv_core__DOT___099628_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001097_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099548_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001097_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099542_)));
    vlSelfRef.scalerv_core__DOT___099579_ = (((IData)(vlSelfRef.scalerv_core__DOT___010872_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___078897_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___099569_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___099571_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099542_)));
    vlSelfRef.scalerv_core__DOT___099543_ = (((IData)(vlSelfRef.scalerv_core__DOT___078897_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099536_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___099542_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___010873_)));
    vlSelfRef.scalerv_core__DOT___099521_ = (((IData)(vlSelfRef.scalerv_core__DOT___010872_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___078897_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___099520_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b522__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___099717_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___099718_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099717_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___099718_)))));
    vlSelfRef.scalerv_core__DOT___099715_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001097_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099515_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001097_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099532_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b602__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___100156_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___100157_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100156_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___100157_)))));
    vlSelfRef.scalerv_core__DOT___100147_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001138_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___099986_));
    vlSelfRef.scalerv_core__DOT___099888_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___099746_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010869_)));
    vlSelfRef.scalerv_core__DOT___099827_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010869_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___099812_));
    vlSelfRef.scalerv_core__DOT___099813_ = ((IData)(vlSelfRef.scalerv_core__DOT___010869_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___099812_));
    vlSelfRef.scalerv_core__DOT___099772_ = (((IData)(vlSelfRef.scalerv_core__DOT___010868_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010869_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___099769_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___099770_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099771_)));
    vlSelfRef.scalerv_core__DOT___099811_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010868_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099769_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___099810_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099771_)));
    vlSelfRef.scalerv_core__DOT___099879_ = ((IData)(vlSelfRef.scalerv_core__DOT___099824_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___099757_));
    vlSelfRef.scalerv_core__DOT___099863_ = ((IData)(vlSelfRef.scalerv_core__DOT___099743_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___099757_));
    vlSelfRef.scalerv_core__DOT___099791_ = (((IData)(vlSelfRef.scalerv_core__DOT___010867_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___209367_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___099780_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___099757_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099788_)));
    vlSelfRef.scalerv_core__DOT___099758_ = (((IData)(vlSelfRef.scalerv_core__DOT___010868_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099757_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___099745_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___209367_)));
    vlSelfRef.scalerv_core__DOT___099908_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010869_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___099814_))));
    vlSelfRef.scalerv_core__DOT___099828_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010869_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___099814_));
    vlSelfRef.scalerv_core__DOT___099803_ = (((IData)(vlSelfRef.scalerv_core__DOT___099769_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___099801_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___099802_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b565__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___099802_) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___099774_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___001098_) 
                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099778_)) 
                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___099846_)))))) 
           | (((IData)(vlSelfRef.scalerv_core__DOT___099928_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___099846_)) 
              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001098_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___099774_)))));
    vlSelfRef.scalerv_core__DOT___099829_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010869_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___099815_));
    vlSelfRef.scalerv_core__DOT___099816_ = ((IData)(vlSelfRef.scalerv_core__DOT___010869_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___099815_));
    vlSelfRef.scalerv_core__DOT___099793_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010867_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___099784_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___099792_));
    vlSelfRef.scalerv_core__DOT___099911_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010869_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___099805_))));
    vlSelfRef.scalerv_core__DOT___099885_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010869_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___099805_));
    vlSelfRef.scalerv_core__DOT___394276___DOT__int_fwire_2 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b481__05d)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___039571_));
    vlSelfRef.scalerv_core__DOT___045583_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b481__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b521__05d))));
    vlSelfRef.scalerv_core__DOT___403478___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b481__05d) 
           & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b521__05d));
    vlSelfRef.scalerv_core__DOT___394276___DOT__int_fwire_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b481__05d)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b521__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b482__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___099484_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___099485_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099484_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___099485_)))));
    vlSelfRef.scalerv_core__DOT___099482_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001087_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099349_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001087_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099350_)));
    vlSelfRef.scalerv_core__DOT___099416_ = ((IData)(vlSelfRef.scalerv_core__DOT___099337_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___099264_));
    vlSelfRef.scalerv_core__DOT___099360_ = (((IData)(vlSelfRef.scalerv_core__DOT___010877_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___065865_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___099310_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___099312_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099337_)));
    vlSelfRef.scalerv_core__DOT___099338_ = (((IData)(vlSelfRef.scalerv_core__DOT___065865_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099335_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___099337_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___010878_)));
    vlSelfRef.scalerv_core__DOT___099323_ = (((IData)(vlSelfRef.scalerv_core__DOT___010877_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___065865_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___099322_));
    vlSelfRef.scalerv_core__DOT___099659_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___099653_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010874_)));
    vlSelfRef.scalerv_core__DOT___099690_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010874_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___099653_))));
    vlSelfRef.scalerv_core__DOT___338002___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___099552_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___099593_));
    vlSelfRef.scalerv_core__DOT___099578_ = (((IData)(vlSelfRef.scalerv_core__DOT___010872_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___099505_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___099569_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___099571_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099552_)));
    vlSelfRef.scalerv_core__DOT___099553_ = (((IData)(vlSelfRef.scalerv_core__DOT___099536_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099505_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___099552_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___010873_)));
    vlSelfRef.scalerv_core__DOT___099513_ = (((IData)(vlSelfRef.scalerv_core__DOT___010872_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___099505_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___099512_));
    vlSelfRef.scalerv_core__DOT___099669_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___099549_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010874_)));
    vlSelfRef.scalerv_core__DOT___099705_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010874_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___099549_))));
    vlSelfRef.scalerv_core__DOT___099639_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___099546_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___099593_))));
    vlSelfRef.scalerv_core__DOT___099596_ = ((IData)(vlSelfRef.scalerv_core__DOT___099593_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___099548_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___099542_) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___099546_) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___099552_)))));
    vlSelfRef.scalerv_core__DOT___099706_ = ((IData)(vlSelfRef.scalerv_core__DOT___099500_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___099546_));
    vlSelfRef.scalerv_core__DOT___099570_ = ((IData)(vlSelfRef.scalerv_core__DOT___099546_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___099569_));
    vlSelfRef.scalerv_core__DOT___099581_ = ((IData)(vlSelfRef.scalerv_core__DOT___099546_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___099571_));
    vlSelfRef.scalerv_core__DOT___099550_ = (((IData)(vlSelfRef.scalerv_core__DOT___010873_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099546_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___099549_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b483__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___099350_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___099483_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099350_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___099483_)))));
    vlSelfRef.scalerv_core__DOT___099461_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010879_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___099333_))));
    vlSelfRef.scalerv_core__DOT___099375_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___099333_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010879_)));
    vlSelfRef.scalerv_core__DOT___099424_ = ((IData)(vlSelfRef.scalerv_core__DOT___099307_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___099264_));
    vlSelfRef.scalerv_core__DOT___099381_ = ((IData)(vlSelfRef.scalerv_core__DOT___099264_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___099307_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___099337_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___099340_))));
    vlSelfRef.scalerv_core__DOT___099442_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___099307_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___099310_))));
    vlSelfRef.scalerv_core__DOT___099473_ = ((IData)(vlSelfRef.scalerv_core__DOT___099347_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___099307_));
    vlSelfRef.scalerv_core__DOT___099364_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010878_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___099307_));
    vlSelfRef.scalerv_core__DOT___100026_ = (((IData)(vlSelfRef.scalerv_core__DOT___010863_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010864_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___099973_))) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099935_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100020_)));
    vlSelfRef.scalerv_core__DOT___100009_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010863_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099973_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099935_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099992_)));
    vlSelfRef.scalerv_core__DOT___099441_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010879_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___099341_));
    vlSelfRef.scalerv_core__DOT___099472_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010879_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___099341_))));
    vlSelfRef.scalerv_core__DOT___099342_ = (((IData)(vlSelfRef.scalerv_core__DOT___010878_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099307_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___099341_));
    vlSelfRef.scalerv_core__DOT___099415_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___099289_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___099264_))));
    vlSelfRef.scalerv_core__DOT___099294_ = ((IData)(vlSelfRef.scalerv_core__DOT___099289_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___099293_));
    vlSelfRef.scalerv_core__DOT___099359_ = (((IData)(vlSelfRef.scalerv_core__DOT___010877_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___099310_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___099314_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___099289_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099312_)));
    vlSelfRef.scalerv_core__DOT___099343_ = (((IData)(vlSelfRef.scalerv_core__DOT___099314_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099335_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___099289_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___010878_)));
    vlSelfRef.scalerv_core__DOT___099316_ = (((IData)(vlSelfRef.scalerv_core__DOT___010877_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___099314_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___099315_));
    vlSelfRef.scalerv_core__DOT___100092_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___100034_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___100002_))));
    vlSelfRef.scalerv_core__DOT___100123_ = ((IData)(vlSelfRef.scalerv_core__DOT___338465___DOT__int_fwire_1) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100016_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100002_)));
    vlSelfRef.scalerv_core__DOT___100003_ = (((IData)(vlSelfRef.scalerv_core__DOT___071796_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099948_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100002_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___010863_)));
    vlSelfRef.scalerv_core__DOT___338559___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010864_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___099993_));
    vlSelfRef.scalerv_core__DOT___041093_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b563__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b603__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b563__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b603__05d)))));
    vlSelfRef.scalerv_core__DOT___041092_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b563__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b603__05d))));
    vlSelfRef.scalerv_core__DOT___100102_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010864_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___099998_));
    vlSelfRef.scalerv_core__DOT___338609___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___099998_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___010864_));
    vlSelfRef.scalerv_core__DOT___100037_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___099993_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___099998_))));
    vlSelfRef.scalerv_core__DOT___100000_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010862_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___099996_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___099999_));
    vlSelfRef.scalerv_core__DOT___100045_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___100043_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___100044_))));
    vlSelfRef.scalerv_core__DOT___338565___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010864_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___099959_));
    vlSelfRef.scalerv_core__DOT___100135_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010864_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___099959_))));
    vlSelfRef.scalerv_core__DOT___100024_ = (((IData)(vlSelfRef.scalerv_core__DOT___010862_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___070728_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___100014_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100016_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099968_)));
    vlSelfRef.scalerv_core__DOT___099969_ = (((IData)(vlSelfRef.scalerv_core__DOT___070728_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099948_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___099968_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___010863_)));
    vlSelfRef.scalerv_core__DOT___099980_ = (((IData)(vlSelfRef.scalerv_core__DOT___010862_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___070728_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___099979_));
    vlSelfRef.scalerv_core__DOT___041284_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b561__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b601__05d))));
    vlSelfRef.scalerv_core__DOT___396209___DOT__int_fwire_2 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b561__05d)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b601__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b562__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___099932_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___099933_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099932_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___099933_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b566__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___099802_) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___099769_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___001098_) 
                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099800_)) 
                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___099801_)))))) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001098_)) 
              & (((IData)(vlSelfRef.scalerv_core__DOT___099800_) 
                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT___099802_)) 
                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___099769_)))) 
                 | ((IData)(vlSelfRef.scalerv_core__DOT___099802_) 
                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___099769_)) 
                       & (IData)(vlSelfRef.scalerv_core__DOT___099801_))))));
    vlSelfRef.scalerv_core__DOT___099929_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___099800_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001098_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b442__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___099260_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___099261_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099260_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___099261_)))));
    vlSelfRef.scalerv_core__DOT___099159_ = (((IData)(vlSelfRef.scalerv_core__DOT___099090_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099149_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___099150_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099091_)));
    vlSelfRef.scalerv_core__DOT___099093_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010883_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099090_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___010883_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099091_)));
    vlSelfRef.scalerv_core__DOT___099127_ = ((IData)(vlSelfRef.scalerv_core__DOT___074476_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___099090_));
    vlSelfRef.scalerv_core__DOT___098300_ = (((IData)(vlSelfRef.scalerv_core__DOT___010824_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010825_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___098261_))) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098268_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098227_)));
    vlSelfRef.scalerv_core__DOT___098292_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098268_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___098239_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010824_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098261_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b283__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___098414_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___098415_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098414_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___098415_)))));
    vlSelfRef.scalerv_core__DOT___098306_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010825_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___098252_));
    vlSelfRef.scalerv_core__DOT___098253_ = ((IData)(vlSelfRef.scalerv_core__DOT___010825_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___098252_));
    vlSelfRef.scalerv_core__DOT___098276_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010823_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___098246_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___098275_));
    vlSelfRef.scalerv_core__DOT___098348_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098273_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___098279_))));
    vlSelfRef.scalerv_core__DOT___098315_ = ((IData)(vlSelfRef.scalerv_core__DOT___098273_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098279_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___098270_)));
    vlSelfRef.scalerv_core__DOT___098353_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098313_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___098279_))));
    vlSelfRef.scalerv_core__DOT___098290_ = (((IData)(vlSelfRef.scalerv_core__DOT___010823_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___200759_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___098285_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098279_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098287_)));
    vlSelfRef.scalerv_core__DOT___098280_ = (((IData)(vlSelfRef.scalerv_core__DOT___200759_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___098251_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098279_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___010824_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b285__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___098263_) 
                  & ((IData)(vlSelfRef.scalerv_core__DOT___098238_) 
                     & (((~ (IData)(vlSelfRef.scalerv_core__DOT___098224_)) 
                         & (IData)(vlSelfRef.scalerv_core__DOT___098327_)) 
                        | (IData)(vlSelfRef.scalerv_core__DOT___001074_)))) 
                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___098327_)) 
                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___098411_))) 
                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001074_)) 
                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___098238_))))));
    vlSelfRef.scalerv_core__DOT___098361_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098242_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010825_)));
    vlSelfRef.scalerv_core__DOT___098391_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010825_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___098242_))));
    vlSelfRef.scalerv_core__DOT___098369_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098274_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010825_)));
    vlSelfRef.scalerv_core__DOT___098309_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098240_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010825_)));
    vlSelfRef.scalerv_core__DOT___098241_ = ((IData)(vlSelfRef.scalerv_core__DOT___010825_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___098240_));
    vlSelfRef.scalerv_core__DOT___098264_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098263_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098261_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___098262_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b202__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___097978_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___097979_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097978_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___097979_)))));
    vlSelfRef.scalerv_core__DOT___097967_ = ((IData)(vlSelfRef.scalerv_core__DOT___097979_) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001069_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___097840_)));
    vlSelfRef.scalerv_core__DOT___097929_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___097764_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___097812_))));
    vlSelfRef.scalerv_core__DOT___097813_ = ((IData)(vlSelfRef.scalerv_core__DOT___097806_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___097812_));
    vlSelfRef.scalerv_core__DOT___097964_ = ((IData)(vlSelfRef.scalerv_core__DOT___097842_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___097812_));
    vlSelfRef.scalerv_core__DOT___097866_ = ((IData)(vlSelfRef.scalerv_core__DOT___097812_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___097858_));
    vlSelfRef.scalerv_core__DOT___097947_ = ((IData)(vlSelfRef.scalerv_core__DOT___097812_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___097859_));
    vlSelfRef.scalerv_core__DOT___097935_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___097832_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010835_)));
    vlSelfRef.scalerv_core__DOT___097955_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010835_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___097832_))));
    vlSelfRef.scalerv_core__DOT___097861_ = (((IData)(vlSelfRef.scalerv_core__DOT___010833_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___073248_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___097858_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___097859_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___097799_)));
    vlSelfRef.scalerv_core__DOT___097851_ = (((IData)(vlSelfRef.scalerv_core__DOT___010834_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___097799_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___097833_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___073248_)));
    vlSelfRef.scalerv_core__DOT___097826_ = (((IData)(vlSelfRef.scalerv_core__DOT___010833_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___073248_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___097825_));
    vlSelfRef.scalerv_core__DOT___097705_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___097605_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010840_)));
    vlSelfRef.scalerv_core__DOT___097733_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010840_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___097605_))));
    vlSelfRef.scalerv_core__DOT___097691_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001067_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___097621_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001067_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___097624_)));
    vlSelfRef.scalerv_core__DOT___097633_ = (((IData)(vlSelfRef.scalerv_core__DOT___010838_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___192644_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___097630_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___097631_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___097621_)));
    vlSelfRef.scalerv_core__DOT___097622_ = (((IData)(vlSelfRef.scalerv_core__DOT___192644_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___097606_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___097621_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___010839_)));
    vlSelfRef.scalerv_core__DOT___097591_ = (((IData)(vlSelfRef.scalerv_core__DOT___010838_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___192644_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___097590_));
    vlSelfRef.scalerv_core__DOT___015350_ = ((IData)(vlSelfRef.scalerv_core__DOT___393690___DOT__int_fwire_2) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b441__05d)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___045547_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393690___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___099048_ = ((IData)(vlSelfRef.scalerv_core__DOT___099053_) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001085_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098925_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b402__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___099052_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___099053_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099052_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___099053_)))));
    vlSelfRef.scalerv_core__DOT___045542_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b403__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b443__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b403__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b443__05d)))));
    vlSelfRef.scalerv_core__DOT___045541_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b403__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b443__05d))));
    vlSelfRef.scalerv_core__DOT___098959_ = (((IData)(vlSelfRef.scalerv_core__DOT___010888_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010889_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___098901_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098944_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098904_)));
    vlSelfRef.scalerv_core__DOT___098905_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010888_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___098901_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098902_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098904_)));
    vlSelfRef.scalerv_core__DOT___098929_ = ((IData)(vlSelfRef.scalerv_core__DOT___010888_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___010889_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098901_)));
    vlSelfRef.scalerv_core__DOT___042342_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b161__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b201__05d))));
    vlSelfRef.scalerv_core__DOT___402086___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b161__05d) 
           & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b201__05d));
    vlSelfRef.scalerv_core__DOT___393905___DOT__int_fwire_2 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b161__05d)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___048421_));
    vlSelfRef.scalerv_core__DOT___393905___DOT__int_fwire_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b161__05d)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b201__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b162__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___097758_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___097759_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097758_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___097759_)))));
    vlSelfRef.scalerv_core__DOT___097747_ = ((IData)(vlSelfRef.scalerv_core__DOT___097759_) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001067_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___097615_)));
    vlSelfRef.scalerv_core__DOT___097584_ = ((IData)(vlSelfRef.scalerv_core__DOT___097573_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___097583_));
    vlSelfRef.scalerv_core__DOT___097743_ = ((IData)(vlSelfRef.scalerv_core__DOT___097613_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___097583_));
    vlSelfRef.scalerv_core__DOT___097642_ = ((IData)(vlSelfRef.scalerv_core__DOT___097583_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___097630_));
    vlSelfRef.scalerv_core__DOT___097635_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010839_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___097583_));
    vlSelfRef.scalerv_core__DOT___038342_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b163__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b203__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b163__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b203__05d)))));
    vlSelfRef.scalerv_core__DOT___038341_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b163__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b203__05d))));
    vlSelfRef.scalerv_core__DOT___097712_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___097625_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010840_)));
    vlSelfRef.scalerv_core__DOT___097742_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010840_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___097625_))));
    vlSelfRef.scalerv_core__DOT___097626_ = (((IData)(vlSelfRef.scalerv_core__DOT___010839_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___097583_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___097625_));
    vlSelfRef.scalerv_core__DOT___097610_ = (((IData)(vlSelfRef.scalerv_core__DOT___010840_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___097605_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___097609_));
    vlSelfRef.scalerv_core__DOT___335719___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___097573_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___097618_));
    vlSelfRef.scalerv_core__DOT___097659_ = ((IData)(vlSelfRef.scalerv_core__DOT___097618_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___097621_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___097624_)));
    vlSelfRef.scalerv_core__DOT___097632_ = (((IData)(vlSelfRef.scalerv_core__DOT___010838_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___097558_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___097630_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___097631_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___097618_)));
    vlSelfRef.scalerv_core__DOT___097619_ = (((IData)(vlSelfRef.scalerv_core__DOT___097606_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___097558_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___097618_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___010839_)));
    vlSelfRef.scalerv_core__DOT___097567_ = (((IData)(vlSelfRef.scalerv_core__DOT___010838_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___097558_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___097566_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b81__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001063_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___097339_))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___030179_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___097339_)))));
    vlSelfRef.scalerv_core__DOT___097338_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___030180_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001063_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b122__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___097545_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___097546_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097545_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___097546_)))));
    vlSelfRef.scalerv_core__DOT___097542_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___097424_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001064_)));
    vlSelfRef.scalerv_core__DOT___097448_ = (((IData)(vlSelfRef.scalerv_core__DOT___010843_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___097374_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___097431_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___097432_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___097447_)));
    vlSelfRef.scalerv_core__DOT___097380_ = (((IData)(vlSelfRef.scalerv_core__DOT___010843_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___097374_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___097379_));
    vlSelfRef.scalerv_core__DOT___097387_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010845_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___097386_));
    vlSelfRef.scalerv_core__DOT___097409_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010845_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___097386_))));
    vlSelfRef.scalerv_core__DOT___335481___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___097411_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___097342_));
    vlSelfRef.scalerv_core__DOT___097434_ = (((IData)(vlSelfRef.scalerv_core__DOT___010843_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___076450_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___097431_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___097432_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___097411_)));
    vlSelfRef.scalerv_core__DOT___097412_ = (((IData)(vlSelfRef.scalerv_core__DOT___076450_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___097385_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___097411_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___010844_)));
    vlSelfRef.scalerv_core__DOT___097393_ = (((IData)(vlSelfRef.scalerv_core__DOT___010843_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___076450_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___097392_));
    vlSelfRef.scalerv_core__DOT___097444_ = (((IData)(vlSelfRef.scalerv_core__DOT___010844_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010845_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___097369_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___097443_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___097355_)));
    vlSelfRef.scalerv_core__DOT___097371_ = (((IData)(vlSelfRef.scalerv_core__DOT___097355_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___097356_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010844_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___097369_)));
    vlSelfRef.scalerv_core__DOT___097485_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001064_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___097411_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001064_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___097414_)));
    vlSelfRef.scalerv_core__DOT___097493_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___097342_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___097414_))));
    vlSelfRef.scalerv_core__DOT___335444___DOT__int_fwire_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___097384_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___097411_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___097414_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___097342_));
    vlSelfRef.scalerv_core__DOT___097435_ = (((IData)(vlSelfRef.scalerv_core__DOT___010843_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___072845_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___097431_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___097432_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___097414_)));
    vlSelfRef.scalerv_core__DOT___097415_ = (((IData)(vlSelfRef.scalerv_core__DOT___072845_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___097385_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___097414_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___010844_)));
    vlSelfRef.scalerv_core__DOT___097496_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___097402_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010845_)));
    vlSelfRef.scalerv_core__DOT___097523_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010845_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___097402_))));
    vlSelfRef.scalerv_core__DOT___097405_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010845_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___097404_));
    vlSelfRef.scalerv_core__DOT___097408_ = ((IData)(vlSelfRef.scalerv_core__DOT___010845_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___097404_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b282__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___098416_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___098417_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098416_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___098417_)))));
    vlSelfRef.scalerv_core__DOT___098404_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___001074_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___098266_))));
    vlSelfRef.scalerv_core__DOT___098086_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010830_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___098037_));
    vlSelfRef.scalerv_core__DOT___098038_ = ((IData)(vlSelfRef.scalerv_core__DOT___010830_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___098037_));
    vlSelfRef.scalerv_core__DOT___098044_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010828_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___098033_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___098043_));
    vlSelfRef.scalerv_core__DOT___097335_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___097241_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001063_)));
    vlSelfRef.scalerv_core__DOT___097211_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010848_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___097106_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___097202_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___097201_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___097175_)));
    vlSelfRef.scalerv_core__DOT___097187_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010849_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___097175_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010848_)) 
                                                & ((~ (IData)(vlSelfRef.scalerv_core__DOT___097106_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___010849_))));
    vlSelfRef.scalerv_core__DOT___097273_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___097112_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___097147_))));
    vlSelfRef.scalerv_core__DOT___097205_ = (((IData)(vlSelfRef.scalerv_core__DOT___097147_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___097202_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___097201_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___064084_)));
    vlSelfRef.scalerv_core__DOT___097166_ = (((IData)(vlSelfRef.scalerv_core__DOT___010849_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___097147_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010849_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___064084_)));
    vlSelfRef.scalerv_core__DOT___097226_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___097193_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010850_)));
    vlSelfRef.scalerv_core__DOT___097194_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010850_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___097193_))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b84__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___063988_) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___097180_) 
               & (((~ (IData)(vlSelfRef.scalerv_core__DOT___030180_)) 
                   & (IData)(vlSelfRef.scalerv_core__DOT___097330_)) 
                  | (IData)(vlSelfRef.scalerv_core__DOT___001063_)))) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001063_)) 
              & (((IData)(vlSelfRef.scalerv_core__DOT___063988_) 
                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT___097330_)) 
                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___097180_)))) 
                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___063988_)) 
                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___097180_))) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___030180_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b85__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___063988_) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___097178_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___001063_) 
                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097241_)) 
                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___097238_)))))) 
           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001063_)) 
               & (~ (IData)(vlSelfRef.scalerv_core__DOT___097178_))) 
              & (((IData)(vlSelfRef.scalerv_core__DOT___063988_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___097238_)) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___097241_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_859 = ((IData)(vlSelfRef.scalerv_core__DOT___097178_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___097238_));
    vlSelfRef.scalerv_core__DOT___097280_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010850_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___097279_));
    vlSelfRef.scalerv_core__DOT___097304_ = ((IData)(vlSelfRef.scalerv_core__DOT___010850_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___097279_));
    vlSelfRef.scalerv_core__DOT___097291_ = ((IData)(vlSelfRef.scalerv_core__DOT___097213_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___097214_));
    vlSelfRef.scalerv_core__DOT___097274_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___097112_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___097170_))));
    vlSelfRef.scalerv_core__DOT___097288_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___097170_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___097201_))));
    vlSelfRef.scalerv_core__DOT___097321_ = ((IData)(vlSelfRef.scalerv_core__DOT___063988_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___097170_));
    vlSelfRef.scalerv_core__DOT___097207_ = ((IData)(vlSelfRef.scalerv_core__DOT___097170_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___097202_));
    vlSelfRef.scalerv_core__DOT___097227_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___097163_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010850_)));
    vlSelfRef.scalerv_core__DOT___097164_ = ((IData)(vlSelfRef.scalerv_core__DOT___010850_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___097163_));
    vlSelfRef.scalerv_core__DOT___097260_ = ((IData)(vlSelfRef.scalerv_core__DOT___097147_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___097152_));
    vlSelfRef.scalerv_core__DOT___097220_ = (((IData)(vlSelfRef.scalerv_core__DOT___010849_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___097152_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010849_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___063997_)));
    vlSelfRef.scalerv_core__DOT___097204_ = (((IData)(vlSelfRef.scalerv_core__DOT___097152_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___097202_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___097201_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___063997_)));
    vlSelfRef.scalerv_core__DOT___097171_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010849_)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___097152_) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___097170_))));
    vlSelfRef.scalerv_core__DOT___097225_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___097196_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010850_)));
    vlSelfRef.scalerv_core__DOT___097197_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010850_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___097196_))));
    vlSelfRef.scalerv_core__DOT___098395_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010825_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___098271_))));
    vlSelfRef.scalerv_core__DOT___098305_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010825_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___098274_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010825_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098271_)));
    vlSelfRef.scalerv_core__DOT___048232_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b241__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b281__05d))));
    vlSelfRef.scalerv_core__DOT___404651___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b241__05d) 
           & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b281__05d));
    vlSelfRef.scalerv_core__DOT___393890___DOT__int_fwire_2 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b241__05d)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___034538_));
    vlSelfRef.scalerv_core__DOT___393890___DOT__int_fwire_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b241__05d)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b281__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b242__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___098203_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___098204_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098203_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___098204_)))));
    vlSelfRef.scalerv_core__DOT___098200_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___097993_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001073_)));
    vlSelfRef.scalerv_core__DOT___334963___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___096993_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___096905_));
    vlSelfRef.scalerv_core__DOT___096974_ = (((IData)(vlSelfRef.scalerv_core__DOT___010853_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___074847_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___096970_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___096971_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___096905_)));
    vlSelfRef.scalerv_core__DOT___096944_ = (((IData)(vlSelfRef.scalerv_core__DOT___010854_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___096905_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___096936_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___074847_)));
    vlSelfRef.scalerv_core__DOT___096960_ = (((IData)(vlSelfRef.scalerv_core__DOT___010853_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___074847_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___096959_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b43__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___096958_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___097102_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___096958_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___097102_)))));
    vlSelfRef.scalerv_core__DOT___097054_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___096930_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010855_)));
    vlSelfRef.scalerv_core__DOT___097082_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010855_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___096930_))));
    vlSelfRef.scalerv_core__DOT___097963_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010835_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___097849_))));
    vlSelfRef.scalerv_core__DOT___097867_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010835_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___097849_));
    vlSelfRef.scalerv_core__DOT___097960_ = ((IData)(vlSelfRef.scalerv_core__DOT___010835_) 
                                             & (((IData)(vlSelfRef.scalerv_core__DOT___010834_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___097812_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___097849_)));
    vlSelfRef.scalerv_core__DOT___097874_ = ((IData)(vlSelfRef.scalerv_core__DOT___097872_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___097873_));
    vlSelfRef.scalerv_core__DOT___097836_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010835_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___097835_))));
    vlSelfRef.scalerv_core__DOT___097846_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___097835_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___010835_));
    vlSelfRef.scalerv_core__DOT___097901_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___097786_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___097790_))));
    vlSelfRef.scalerv_core__DOT___097791_ = ((IData)(vlSelfRef.scalerv_core__DOT___097777_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___097786_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___097790_)));
    vlSelfRef.scalerv_core__DOT___097914_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___097764_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___097786_))));
    vlSelfRef.scalerv_core__DOT___097860_ = (((IData)(vlSelfRef.scalerv_core__DOT___010833_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___097819_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___097858_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___097859_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___097786_)));
    vlSelfRef.scalerv_core__DOT___097847_ = (((IData)(vlSelfRef.scalerv_core__DOT___097819_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___097833_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___097786_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___010834_)));
    vlSelfRef.scalerv_core__DOT___097821_ = (((IData)(vlSelfRef.scalerv_core__DOT___010833_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___097819_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___097820_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b42__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___097103_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___097104_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097103_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___097104_)))));
    vlSelfRef.scalerv_core__DOT___097101_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001062_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___096957_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001062_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___096958_)));
    vlSelfRef.scalerv_core__DOT___096761_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___096675_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___096748_))) 
                                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___096675_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___096727_))) 
                                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT___096752_)) 
                                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___096748_))) 
                                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___096752_)) 
                                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___096727_)))))));
    vlSelfRef.scalerv_core__DOT___096744_ = (((IData)(vlSelfRef.scalerv_core__DOT___096709_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___096727_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___096675_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___010859_)));
    vlSelfRef.scalerv_core__DOT___096729_ = (((IData)(vlSelfRef.scalerv_core__DOT___010858_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___096727_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___096728_));
    vlSelfRef.scalerv_core__DOT___096711_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001200_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___096710_));
    vlSelfRef.scalerv_core__DOT___096712_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___001200_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___096710_))));
    vlSelfRef.scalerv_core__DOT___096759_ = (((IData)(vlSelfRef.scalerv_core__DOT___096735_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___096752_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___096758_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___096717_)));
    vlSelfRef.scalerv_core__DOT___096737_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010859_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___096717_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___010859_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___096735_)));
    vlSelfRef.scalerv_core__DOT___334692___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___096656_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___096689_));
    vlSelfRef.scalerv_core__DOT___096697_ = ((IData)(vlSelfRef.scalerv_core__DOT___096683_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___096689_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___096696_)));
    vlSelfRef.scalerv_core__DOT___096750_ = (((IData)(vlSelfRef.scalerv_core__DOT___001200_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010859_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___096689_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___096748_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___077318_)));
    vlSelfRef.scalerv_core__DOT___096726_ = (((IData)(vlSelfRef.scalerv_core__DOT___077318_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___096709_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___096689_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___010859_)));
    vlSelfRef.scalerv_core__DOT___096719_ = (((IData)(vlSelfRef.scalerv_core__DOT___010858_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___077318_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___096718_));
    vlSelfRef.scalerv_core__DOT___096826_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___096743_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001200_)));
    vlSelfRef.scalerv_core__DOT___096849_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___001200_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___096743_))));
    vlSelfRef.scalerv_core__DOT___096832_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___096730_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001200_)));
    vlSelfRef.scalerv_core__DOT___096856_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___001200_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___096730_))));
    vlSelfRef.scalerv_core__DOT___029768_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b41__05d))));
    vlSelfRef.scalerv_core__DOT___397300___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1__05d) 
           & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b41__05d));
    vlSelfRef.scalerv_core__DOT___393944___DOT__int_fwire_2 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1__05d)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___043671_));
    vlSelfRef.scalerv_core__DOT___393944___DOT__int_fwire_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1__05d)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b41__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b2__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___096872_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___096873_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___096872_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___096873_)))));
    vlSelfRef.scalerv_core__DOT___096869_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001061_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___096715_));
    vlSelfRef.scalerv_core__DOT___098136_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098082_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___098046_))));
    vlSelfRef.scalerv_core__DOT___098066_ = (((IData)(vlSelfRef.scalerv_core__DOT___010828_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___073952_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___098061_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098063_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098046_)));
    vlSelfRef.scalerv_core__DOT___098047_ = (((IData)(vlSelfRef.scalerv_core__DOT___073952_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___098035_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098046_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___010829_)));
    vlSelfRef.scalerv_core__DOT___098179_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010830_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___098031_))));
    vlSelfRef.scalerv_core__DOT___098144_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010830_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___098031_));
    vlSelfRef.scalerv_core__DOT___098076_ = (((IData)(vlSelfRef.scalerv_core__DOT___010829_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010830_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___098005_))) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097981_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098059_)));
    vlSelfRef.scalerv_core__DOT___098068_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010829_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___098005_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097981_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098024_)));
    vlSelfRef.scalerv_core__DOT___098058_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010830_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___098041_));
    vlSelfRef.scalerv_core__DOT___098042_ = ((IData)(vlSelfRef.scalerv_core__DOT___010830_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___098041_));
    vlSelfRef.scalerv_core__DOT___098093_ = ((IData)(vlSelfRef.scalerv_core__DOT___098046_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___098050_));
    vlSelfRef.scalerv_core__DOT___098065_ = (((IData)(vlSelfRef.scalerv_core__DOT___010828_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___073728_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___098061_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098063_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098050_)));
    vlSelfRef.scalerv_core__DOT___098051_ = (((IData)(vlSelfRef.scalerv_core__DOT___073728_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___098035_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098050_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___010829_)));
    vlSelfRef.scalerv_core__DOT___098015_ = (((IData)(vlSelfRef.scalerv_core__DOT___010828_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___073728_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___098014_));
    vlSelfRef.scalerv_core__DOT___097043_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001062_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___096905_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___334960___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___097059_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___096948_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010855_)));
    vlSelfRef.scalerv_core__DOT___097090_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010855_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___096948_))));
    vlSelfRef.scalerv_core__DOT___096972_ = (((IData)(vlSelfRef.scalerv_core__DOT___010853_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___096935_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___096970_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___096971_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___096888_)));
    vlSelfRef.scalerv_core__DOT___096999_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010855_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___096938_));
    vlSelfRef.scalerv_core__DOT___096939_ = ((IData)(vlSelfRef.scalerv_core__DOT___010855_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___096938_));
    vlSelfRef.scalerv_core__DOT___096946_ = (((IData)(vlSelfRef.scalerv_core__DOT___010853_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___096935_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___096945_));
    vlSelfRef.scalerv_core__DOT___334958___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___096993_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___096897_));
    vlSelfRef.scalerv_core__DOT___096915_ = ((IData)(vlSelfRef.scalerv_core__DOT___096897_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___096905_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___096914_)));
    vlSelfRef.scalerv_core__DOT___096973_ = (((IData)(vlSelfRef.scalerv_core__DOT___010853_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___096941_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___096970_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___096971_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___096897_)));
    vlSelfRef.scalerv_core__DOT___096942_ = (((IData)(vlSelfRef.scalerv_core__DOT___010854_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___096897_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___096936_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___096941_)));
    vlSelfRef.scalerv_core__DOT___096955_ = (((IData)(vlSelfRef.scalerv_core__DOT___010853_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___096941_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___096954_));
    vlSelfRef.scalerv_core__DOT___099210_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___099060_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___099138_))));
    vlSelfRef.scalerv_core__DOT___099153_ = (((IData)(vlSelfRef.scalerv_core__DOT___010882_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___099110_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___099149_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___099150_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099138_)));
    vlSelfRef.scalerv_core__DOT___099139_ = (((IData)(vlSelfRef.scalerv_core__DOT___099110_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099116_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___099138_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___010883_)));
    vlSelfRef.scalerv_core__DOT___099165_ = ((IData)(vlSelfRef.scalerv_core__DOT___099163_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___099164_));
    vlSelfRef.scalerv_core__DOT___099216_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___099115_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010884_)));
    vlSelfRef.scalerv_core__DOT___099146_ = ((IData)(vlSelfRef.scalerv_core__DOT___010884_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___099115_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b444__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___099255_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___099256_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099255_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___099256_)))));
    vlSelfRef.scalerv_core__DOT___099183_ = ((IData)(vlSelfRef.scalerv_core__DOT___074477_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___099124_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02eg_shift__05b20__05d__02emag_w__05b0__05d)));
    vlSelfRef.scalerv_core__DOT___099211_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___099060_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___099079_))));
    vlSelfRef.scalerv_core__DOT___099202_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001086_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099079_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001086_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099138_)));
    vlSelfRef.scalerv_core__DOT___099235_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___099079_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___099150_))));
    vlSelfRef.scalerv_core__DOT___099247_ = ((IData)(vlSelfRef.scalerv_core__DOT___074476_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___099079_));
    vlSelfRef.scalerv_core__DOT___099158_ = ((IData)(vlSelfRef.scalerv_core__DOT___099079_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___099149_));
    vlSelfRef.scalerv_core__DOT___337432___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___010883_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___099079_));
    vlSelfRef.scalerv_core__DOT___337502___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___099060_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___099134_));
    vlSelfRef.scalerv_core__DOT___099174_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___099134_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___099138_))));
    vlSelfRef.scalerv_core__DOT___099152_ = (((IData)(vlSelfRef.scalerv_core__DOT___010882_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___074474_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___099149_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___099150_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099134_)));
    vlSelfRef.scalerv_core__DOT___099135_ = (((IData)(vlSelfRef.scalerv_core__DOT___074474_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099116_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___099134_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___010883_)));
    vlSelfRef.scalerv_core__DOT___099100_ = (((IData)(vlSelfRef.scalerv_core__DOT___010882_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___074474_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___099099_));
    vlSelfRef.scalerv_core__DOT___099119_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010884_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099115_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___099118_));
    vlSelfRef.scalerv_core__DOT___099244_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010884_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___099132_))));
    vlSelfRef.scalerv_core__DOT___099156_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010884_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___099132_));
    vlSelfRef.scalerv_core__DOT___099003_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098849_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___098879_))));
    vlSelfRef.scalerv_core__DOT___098884_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098879_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___098883_))));
    vlSelfRef.scalerv_core__DOT___098951_ = (((IData)(vlSelfRef.scalerv_core__DOT___010887_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___209691_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___098946_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098948_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098879_)));
    vlSelfRef.scalerv_core__DOT___098932_ = (((IData)(vlSelfRef.scalerv_core__DOT___010888_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___098879_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098915_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___209691_)));
    vlSelfRef.scalerv_core__DOT___098914_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010889_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___098913_))));
    vlSelfRef.scalerv_core__DOT___098941_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___098913_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___010889_));
    vlSelfRef.scalerv_core__DOT___098926_ = ((IData)(vlSelfRef.scalerv_core__DOT___098924_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___098925_));
    vlSelfRef.scalerv_core__DOT___099007_ = ((IData)(vlSelfRef.scalerv_core__DOT___098849_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___098893_));
    vlSelfRef.scalerv_core__DOT___099040_ = ((IData)(vlSelfRef.scalerv_core__DOT___010888_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___010889_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098893_)));
    vlSelfRef.scalerv_core__DOT___098958_ = ((IData)(vlSelfRef.scalerv_core__DOT___098893_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___098946_));
    vlSelfRef.scalerv_core__DOT___098952_ = ((IData)(vlSelfRef.scalerv_core__DOT___098893_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___098948_));
    vlSelfRef.scalerv_core__DOT___337187___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___010888_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___098893_));
    vlSelfRef.scalerv_core__DOT___099036_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010889_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___098922_))));
    vlSelfRef.scalerv_core__DOT___098923_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010889_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___098922_));
    vlSelfRef.scalerv_core__DOT___099038_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010889_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___098931_))));
    vlSelfRef.scalerv_core__DOT___098956_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010889_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___098931_));
    vlSelfRef.scalerv_core__DOT___099032_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010889_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___098909_))));
    vlSelfRef.scalerv_core__DOT___098910_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010889_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___098909_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b362__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___098838_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___098839_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098838_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___098839_)))));
    vlSelfRef.scalerv_core__DOT___098829_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098692_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001084_)));
    vlSelfRef.scalerv_core__DOT___098726_ = (((IData)(vlSelfRef.scalerv_core__DOT___010893_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010894_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___098674_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098676_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098725_)));
    vlSelfRef.scalerv_core__DOT___098677_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010893_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___098674_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098676_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098661_)));
    vlSelfRef.scalerv_core__DOT___098781_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098630_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___098705_))));
    vlSelfRef.scalerv_core__DOT___098720_ = (((IData)(vlSelfRef.scalerv_core__DOT___010892_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___078762_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___098716_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098717_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098705_)));
    vlSelfRef.scalerv_core__DOT___098706_ = (((IData)(vlSelfRef.scalerv_core__DOT___078762_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___098663_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098705_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___010893_)));
    vlSelfRef.scalerv_core__DOT___098815_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010894_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___098662_))));
    vlSelfRef.scalerv_core__DOT___098786_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010894_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___098662_));
    vlSelfRef.scalerv_core__DOT___098730_ = ((IData)(vlSelfRef.scalerv_core__DOT___098728_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___098729_));
    vlSelfRef.scalerv_core__DOT___098665_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010894_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___098664_))));
    vlSelfRef.scalerv_core__DOT___098698_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___098664_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___010894_));
    vlSelfRef.scalerv_core__DOT___098648_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010892_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___098640_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___098647_));
    vlSelfRef.scalerv_core__DOT___098738_ = ((IData)(vlSelfRef.scalerv_core__DOT___098705_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___098709_));
    vlSelfRef.scalerv_core__DOT___098719_ = (((IData)(vlSelfRef.scalerv_core__DOT___010892_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___078753_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___098716_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098717_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098709_)));
    vlSelfRef.scalerv_core__DOT___098710_ = (((IData)(vlSelfRef.scalerv_core__DOT___078753_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___098663_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098709_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___010893_)));
    vlSelfRef.scalerv_core__DOT___098682_ = (((IData)(vlSelfRef.scalerv_core__DOT___010892_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___078753_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___098681_));
    vlSelfRef.scalerv_core__DOT___042306_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b321__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b361__05d))));
    vlSelfRef.scalerv_core__DOT___393872___DOT__int_fwire_2 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b321__05d)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___046123_));
    vlSelfRef.scalerv_core__DOT___402070___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b321__05d) 
           & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b361__05d));
    vlSelfRef.scalerv_core__DOT___393872___DOT__int_fwire_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b321__05d)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b361__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b322__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___098626_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___098627_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098626_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___098627_)))));
    vlSelfRef.scalerv_core__DOT___098624_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098450_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___098616_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___001082_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b323__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098450_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___098625_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098625_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___098450_)));
    vlSelfRef.scalerv_core__DOT___098514_ = (((IData)(vlSelfRef.scalerv_core__DOT___001199_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___098427_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___098512_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098513_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098444_)));
    vlSelfRef.scalerv_core__DOT___098503_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010898_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___098444_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098469_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098427_)));
    vlSelfRef.scalerv_core__DOT___098445_ = ((IData)(vlSelfRef.scalerv_core__DOT___001199_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___010898_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098444_)));
    vlSelfRef.scalerv_core__DOT___098569_ = ((IData)(vlSelfRef.scalerv_core__DOT___098422_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___098488_));
    vlSelfRef.scalerv_core__DOT___098531_ = ((IData)(vlSelfRef.scalerv_core__DOT___098482_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___098488_));
    vlSelfRef.scalerv_core__DOT___098502_ = (((IData)(vlSelfRef.scalerv_core__DOT___001199_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010898_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___098488_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098499_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___081782_)));
    vlSelfRef.scalerv_core__DOT___098489_ = (((IData)(vlSelfRef.scalerv_core__DOT___081782_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___098473_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098488_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___010898_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b325__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___098460_) 
            & (((IData)(vlSelfRef.scalerv_core__DOT___001082_) 
                | (~ ((IData)(vlSelfRef.scalerv_core__DOT___098450_) 
                      | ((IData)(vlSelfRef.scalerv_core__DOT___098456_) 
                         | (IData)(vlSelfRef.scalerv_core__DOT___098546_))))) 
               & (IData)(vlSelfRef.scalerv_core__DOT___336830___DOT____VdfgRegularize_h7e4a0fdf_0_0))) 
           | (((IData)(vlSelfRef.scalerv_core__DOT___098450_) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___098546_) 
                  | (IData)(vlSelfRef.scalerv_core__DOT___098620_))) 
              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001082_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___098460_)))));
    vlSelfRef.scalerv_core__DOT___098518_ = ((IData)(vlSelfRef.scalerv_core__DOT___098516_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___098517_));
    vlSelfRef.scalerv_core__DOT___098577_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098470_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001199_)));
    vlSelfRef.scalerv_core__DOT___098604_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___001199_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___098470_))));
    vlSelfRef.scalerv_core__DOT___098570_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098422_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___098485_))));
    vlSelfRef.scalerv_core__DOT___336707___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___098422_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___098485_));
    vlSelfRef.scalerv_core__DOT___098504_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010898_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___098485_));
    vlSelfRef.scalerv_core__DOT___336668___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___010898_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___098485_));
    vlSelfRef.scalerv_core__DOT___098582_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098483_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001199_)));
    vlSelfRef.scalerv_core__DOT___098524_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001199_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___098495_));
    vlSelfRef.scalerv_core__DOT___098496_ = ((IData)(vlSelfRef.scalerv_core__DOT___001199_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___098495_));
    vlSelfRef.scalerv_core__DOT___098544_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098450_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___098461_))));
    vlSelfRef.scalerv_core__DOT___098526_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001199_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___098470_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___098525_));
    vlSelfRef.scalerv_core__DOT___098580_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098479_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001199_)));
    vlSelfRef.scalerv_core__DOT___098480_ = ((IData)(vlSelfRef.scalerv_core__DOT___001199_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___098479_));
    vlSelfRef.scalerv_core__DOT___098734_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010894_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___098702_));
    vlSelfRef.scalerv_core__DOT___098703_ = ((IData)(vlSelfRef.scalerv_core__DOT___010894_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___098702_));
    vlSelfRef.scalerv_core__DOT___381623___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((((IData)(vlSelfRef.scalerv_core__DOT___029691_) 
             | (IData)(vlSelfRef.scalerv_core__DOT___043620_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___135316_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___029690_));
    vlSelfRef.scalerv_core__DOT___381868___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((((IData)(vlSelfRef.scalerv_core__DOT___045900_) 
             | (IData)(vlSelfRef.scalerv_core__DOT___048194_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___135519_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___045899_));
    vlSelfRef.scalerv_core__DOT___135361_ = ((IData)(vlSelfRef.scalerv_core__DOT___381618___DOT__int_fwire_1) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___029696_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___043622_)));
    vlSelfRef.scalerv_core__DOT___135565_ = (((IData)(vlSelfRef.scalerv_core__DOT___033652_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___040516_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___381913___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___116484_ = (((IData)(vlSelfRef.scalerv_core__DOT___033788_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___033787_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___360331___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___074510_ = ((IData)(vlSelfRef.scalerv_core__DOT___048624_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___048625_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___074509_)));
    vlSelfRef.scalerv_core__DOT___135300_ = (((IData)(vlSelfRef.scalerv_core__DOT___042185_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___028754_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___135299_));
    vlSelfRef.scalerv_core__DOT___135503_ = (((IData)(vlSelfRef.scalerv_core__DOT___033421_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___135502_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___031393_));
    vlSelfRef.scalerv_core__DOT___135551_ = ((IData)(vlSelfRef.scalerv_core__DOT___135502_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___033422_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___033428_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___048398_))));
    vlSelfRef.scalerv_core__DOT___116414_ = ((IData)(vlSelfRef.scalerv_core__DOT___360260___DOT__int_fwire_0) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___033862_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___033850_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___033863_))));
    vlSelfRef.scalerv_core__DOT___134884_ = (((IData)(vlSelfRef.scalerv_core__DOT___036895_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___028887_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___134883_));
    vlSelfRef.scalerv_core__DOT___134932_ = ((IData)(vlSelfRef.scalerv_core__DOT___040945_) 
                                             | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1012));
    vlSelfRef.scalerv_core__DOT___135097_ = (((IData)(vlSelfRef.scalerv_core__DOT___047894_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___041231_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___135096_));
    vlSelfRef.scalerv_core__DOT___135500_ = ((IData)(vlSelfRef.scalerv_core__DOT___381847___DOT__int_fwire_0) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___048190_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___048398_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___048191_))));
    vlSelfRef.scalerv_core__DOT___135146_ = (((IData)(vlSelfRef.scalerv_core__DOT___041232_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___047895_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___135145_));
    vlSelfRef.scalerv_core__DOT___135094_ = ((IData)(vlSelfRef.scalerv_core__DOT___381357___DOT__int_fwire_0) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___033736_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___038148_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___033735_))));
    vlSelfRef.scalerv_core__DOT___135348_ = (((IData)(vlSelfRef.scalerv_core__DOT___042186_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___032572_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___135347_));
    vlSelfRef.scalerv_core__DOT___134881_ = ((IData)(vlSelfRef.scalerv_core__DOT___381101___DOT__int_fwire_0) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___036933_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___036932_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___040945_))));
    vlSelfRef.scalerv_core__DOT___135297_ = ((IData)(vlSelfRef.scalerv_core__DOT___381602___DOT__int_fwire_0) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___029744_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___381651___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___135294_ = ((IData)(vlSelfRef.scalerv_core__DOT___029744_) 
                                             & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1015));
    vlSelfRef.scalerv_core__DOT___134930_ = (((IData)(vlSelfRef.scalerv_core__DOT___036933_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___036932_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___040948_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___134878_)));
    vlSelfRef.scalerv_core__DOT___381099___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___134878_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___040945_));
    vlSelfRef.scalerv_core__DOT___135341_ = (((IData)(vlSelfRef.scalerv_core__DOT___029747_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___041451_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___135340_));
    vlSelfRef.scalerv_core__DOT___134927_ = (((IData)(vlSelfRef.scalerv_core__DOT___028893_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___033206_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___134926_));
    vlSelfRef.scalerv_core__DOT___135544_ = (((IData)(vlSelfRef.scalerv_core__DOT___048186_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___032359_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___135543_));
    vlSelfRef.scalerv_core__DOT___135139_ = (((IData)(vlSelfRef.scalerv_core__DOT___038200_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___036363_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___135138_));
    vlSelfRef.scalerv_core__DOT___116410_ = (((IData)(vlSelfRef.scalerv_core__DOT___033790_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___033785_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___116409_));
    vlSelfRef.scalerv_core__DOT___116466_ = (((IData)(vlSelfRef.scalerv_core__DOT___033828_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___033786_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___116465_));
    vlSelfRef.scalerv_core__DOT___116403_ = (((IData)(vlSelfRef.scalerv_core__DOT___043465_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___032243_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___116402_));
    vlSelfRef.scalerv_core__DOT___116455_ = ((IData)(vlSelfRef.scalerv_core__DOT___360302___DOT__int_fwire_0) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___033628_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___033627_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___033830_))));
    vlSelfRef.scalerv_core__DOT___134947_ = ((IData)(vlSelfRef.scalerv_core__DOT___381117___DOT__int_fwire_1) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___032989_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___028882_)));
    vlSelfRef.scalerv_core__DOT___135308_ = (((IData)(vlSelfRef.scalerv_core__DOT___028836_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___042533_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___135307_));
    vlSelfRef.scalerv_core__DOT___135304_ = ((IData)(vlSelfRef.scalerv_core__DOT___381609___DOT__int_fwire_0) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___045916_) 
                                                & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1016)));
    vlSelfRef.scalerv_core__DOT___135511_ = (((IData)(vlSelfRef.scalerv_core__DOT___037928_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___135510_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___033203_));
    vlSelfRef.scalerv_core__DOT___135559_ = ((IData)(vlSelfRef.scalerv_core__DOT___135510_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___042854_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___044269_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___037929_))));
    vlSelfRef.scalerv_core__DOT___134892_ = (((IData)(vlSelfRef.scalerv_core__DOT___040942_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___033168_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___134891_));
    vlSelfRef.scalerv_core__DOT___134940_ = ((IData)(vlSelfRef.scalerv_core__DOT___028888_) 
                                             | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1011));
    vlSelfRef.scalerv_core__DOT___135101_ = ((IData)(vlSelfRef.scalerv_core__DOT___381364___DOT__int_fwire_0) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___037120_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___037121_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___027862_))));
    vlSelfRef.scalerv_core__DOT___135105_ = (((IData)(vlSelfRef.scalerv_core__DOT___037130_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___038084_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___135104_));
    vlSelfRef.scalerv_core__DOT___135151_ = ((IData)(vlSelfRef.scalerv_core__DOT___027863_) 
                                             | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1013));
    vlSelfRef.scalerv_core__DOT___135152_ = ((IData)(vlSelfRef.scalerv_core__DOT___027862_) 
                                             | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1013));
    vlSelfRef.scalerv_core__DOT___360335___DOT____VdfgRegularize_h4a015510_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___033848_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___116486_));
    vlSelfRef.scalerv_core__DOT___360335___DOT____VdfgRegularize_h4a015510_0_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___033837_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___116486_));
    vlSelfRef.scalerv_core__DOT___116418_ = (((IData)(vlSelfRef.scalerv_core__DOT___033856_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___043467_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___116417_));
    vlSelfRef.scalerv_core__DOT___116473_ = (((IData)(vlSelfRef.scalerv_core__DOT___033857_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___033867_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___116472_));
    vlSelfRef.scalerv_core__DOT___135278_ = ((IData)(vlSelfRef.scalerv_core__DOT___381583___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___381582___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___017654_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___042553_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___032506_)));
    vlSelfRef.scalerv_core__DOT___135325_ = ((IData)(vlSelfRef.scalerv_core__DOT___381582___DOT__int_fwire_1) 
                                             | ((((IData)(vlSelfRef.scalerv_core__DOT___041465_) 
                                                  | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026498_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___020638_))) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___394107___DOT__int_fwire_2))) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___032590_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___042553_)));
    vlSelfRef.scalerv_core__DOT___134862_ = ((IData)(vlSelfRef.scalerv_core__DOT___381082___DOT__int_fwire_1) 
                                             | ((((IData)(vlSelfRef.scalerv_core__DOT___020279_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___028899_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___381081___DOT__int_fwire_0)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___040955_)));
    vlSelfRef.scalerv_core__DOT___134911_ = ((IData)(vlSelfRef.scalerv_core__DOT___381081___DOT__int_fwire_0) 
                                             | ((((((~ (IData)(vlSelfRef.scalerv_core__DOT___018369_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___025906_))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___394625___DOT__int_fwire_2)) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___028902_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___032991_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___028899_)));
    vlSelfRef.scalerv_core__DOT___135481_ = ((IData)(vlSelfRef.scalerv_core__DOT___381828___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___381827___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___014090_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___038286_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___045883_)));
    vlSelfRef.scalerv_core__DOT___135528_ = ((IData)(vlSelfRef.scalerv_core__DOT___381827___DOT__int_fwire_1) 
                                             | ((((((~ (IData)(vlSelfRef.scalerv_core__DOT___014305_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___014309_))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___393457___DOT__int_fwire_2)) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___038320_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___047431_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___038286_)));
    vlSelfRef.scalerv_core__DOT___135075_ = ((IData)(vlSelfRef.scalerv_core__DOT___381338___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___381337___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___018712_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___027779_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___031763_)));
    vlSelfRef.scalerv_core__DOT___135123_ = ((IData)(vlSelfRef.scalerv_core__DOT___381337___DOT__int_fwire_1) 
                                             | ((((IData)(vlSelfRef.scalerv_core__DOT___041243_) 
                                                  | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021421_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___021453_))) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___394306___DOT__int_fwire_2))) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___037125_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___027779_)));
    vlSelfRef.scalerv_core__DOT___116387_ = ((IData)(vlSelfRef.scalerv_core__DOT___360233___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___360232___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___022096_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___033647_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___033747_)));
    vlSelfRef.scalerv_core__DOT___116441_ = ((IData)(vlSelfRef.scalerv_core__DOT___360232___DOT__int_fwire_1) 
                                             | ((((IData)(vlSelfRef.scalerv_core__DOT___033841_) 
                                                  | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021602_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___021562_))) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___395054___DOT__int_fwire_2))) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___033838_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___033647_)));
    vlSelfRef.scalerv_core__DOT___349764___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___000627_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___108622_));
    vlSelfRef.scalerv_core__DOT___375521___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___000628_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___130448_));
    vlSelfRef.scalerv_core__DOT___201030_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___201018_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___000627_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___000627_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___201018_)));
    vlSelfRef.scalerv_core__DOT___201020_ = ((IData)(vlSelfRef.scalerv_core__DOT___278970___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___278969___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___201018_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___032426_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___044363_)));
    vlSelfRef.scalerv_core__DOT___201029_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___200987_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___000628_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___000628_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___200987_)));
    vlSelfRef.scalerv_core__DOT___200989_ = ((IData)(vlSelfRef.scalerv_core__DOT___278971___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___278970___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___200987_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___044363_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___044609_)));
    vlSelfRef.scalerv_core__DOT___210384_ = (((IData)(vlSelfRef.scalerv_core__DOT___210283_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___210286_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___210295_));
    vlSelfRef.scalerv_core__DOT__net28071 = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___210295_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___210283_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___210286_)))));
    vlSelfRef.scalerv_core__DOT___349137___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___108089_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___108092_));
    vlSelfRef.scalerv_core__DOT___108145_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___001192_)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___013932_) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___108089_))));
    vlSelfRef.scalerv_core__DOT___108112_ = (((IData)(vlSelfRef.scalerv_core__DOT___034989_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___108111_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___034989_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___108089_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___108092_) 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT___108111_) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___108089_)))));
    vlSelfRef.scalerv_core__DOT___108361_ = (((IData)(vlSelfRef.scalerv_core__DOT___210283_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___210286_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___349426___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___108354_ = (((IData)(vlSelfRef.scalerv_core__DOT___210283_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___210286_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___349418___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___108341_ = (((IData)(vlSelfRef.scalerv_core__DOT___210283_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___210286_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___349404___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___108442_ = (((IData)(vlSelfRef.scalerv_core__DOT___210283_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___210286_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___349514___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___108408_ = (((IData)(vlSelfRef.scalerv_core__DOT___210283_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___210286_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___349477___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___108200_ = (((IData)(vlSelfRef.scalerv_core__DOT___210283_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___210286_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___349251___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___108388_ = (((IData)(vlSelfRef.scalerv_core__DOT___210283_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___210286_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___349455___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___108418_ = (((IData)(vlSelfRef.scalerv_core__DOT___210283_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___210286_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___349488___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___108318_ = (((IData)(vlSelfRef.scalerv_core__DOT___210283_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___210286_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___349379___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___108211_ = (((IData)(vlSelfRef.scalerv_core__DOT___210283_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___210286_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___349263___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___108257_ = (((IData)(vlSelfRef.scalerv_core__DOT___210283_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___210286_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___349313___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___108400_ = (((IData)(vlSelfRef.scalerv_core__DOT___210283_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___210286_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___349468___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___108267_ = (((IData)(vlSelfRef.scalerv_core__DOT___210283_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___210286_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___349324___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___108431_ = (((IData)(vlSelfRef.scalerv_core__DOT___210283_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___210286_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___349502___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___108221_ = (((IData)(vlSelfRef.scalerv_core__DOT___210283_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___210286_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___349274___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___108245_ = (((IData)(vlSelfRef.scalerv_core__DOT___210283_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___210286_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___349300___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___108279_ = (((IData)(vlSelfRef.scalerv_core__DOT___210283_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___210286_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___349337___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___108307_ = (((IData)(vlSelfRef.scalerv_core__DOT___210283_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___210286_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___349367___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___108234_ = (((IData)(vlSelfRef.scalerv_core__DOT___210283_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___210286_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___349288___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___108297_ = (((IData)(vlSelfRef.scalerv_core__DOT___210283_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___210286_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___349356___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___108373_ = (((IData)(vlSelfRef.scalerv_core__DOT___210283_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___210286_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___349439___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___107844_ = (((IData)(vlSelfRef.scalerv_core__DOT___046269_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___107832_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___046268_));
    vlSelfRef.scalerv_core__DOT___395582___DOT__int_fwire_2 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1201__05d)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___037072_));
    vlSelfRef.scalerv_core__DOT___043248_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1201__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1241__05d))));
    vlSelfRef.scalerv_core__DOT___402494___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1201__05d) 
           & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1241__05d));
    vlSelfRef.scalerv_core__DOT___395582___DOT__int_fwire_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1201__05d)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1241__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1202__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___103427_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___103428_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103427_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___103428_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1244__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___103638_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___103635_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103638_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___103635_)))));
    vlSelfRef.scalerv_core__DOT___103581_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001092_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___103490_));
    vlSelfRef.scalerv_core__DOT___103491_ = ((IData)(vlSelfRef.scalerv_core__DOT___342551___DOT__int_fwire_1) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___103490_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___103432_)));
    vlSelfRef.scalerv_core__DOT___103628_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010942_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___103510_))));
    vlSelfRef.scalerv_core__DOT___103531_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010942_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___103510_));
    vlSelfRef.scalerv_core__DOT___103512_ = (((IData)(vlSelfRef.scalerv_core__DOT___103509_) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___010941_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___103479_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___103510_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___010942_));
    vlSelfRef.scalerv_core__DOT___103544_ = ((IData)(vlSelfRef.scalerv_core__DOT___103541_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___103543_));
    vlSelfRef.scalerv_core__DOT___103536_ = ((IData)(vlSelfRef.scalerv_core__DOT___103532_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___103535_));
    vlSelfRef.scalerv_core__DOT___103568_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___103464_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010942_)));
    vlSelfRef.scalerv_core__DOT___103617_ = ((IData)(vlSelfRef.scalerv_core__DOT___010942_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___103464_));
    vlSelfRef.scalerv_core__DOT___103467_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010942_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___103452_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010942_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___103464_)));
    vlSelfRef.scalerv_core__DOT___103527_ = (((IData)(vlSelfRef.scalerv_core__DOT___103464_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___103526_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___010942_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1246__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___103632_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___103497_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103497_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___103632_)));
    vlSelfRef.scalerv_core__DOT___103503_ = ((IData)(vlSelfRef.scalerv_core__DOT___103495_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___103497_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___103502_)));
    vlSelfRef.scalerv_core__DOT___103557_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___103497_)) 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___103502_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___103556_)))));
    vlSelfRef.scalerv_core__DOT___101571_ = (((IData)(vlSelfRef.scalerv_core__DOT___101468_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___101570_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101558_));
    vlSelfRef.scalerv_core__DOT___101646_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010908_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___101516_))));
    vlSelfRef.scalerv_core__DOT___101550_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010908_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101516_));
    vlSelfRef.scalerv_core__DOT___101517_ = (((IData)(vlSelfRef.scalerv_core__DOT___010907_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101511_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___101516_));
    vlSelfRef.scalerv_core__DOT___101632_ = ((IData)(vlSelfRef.scalerv_core__DOT___101545_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___101546_));
    vlSelfRef.scalerv_core__DOT___101554_ = ((IData)(vlSelfRef.scalerv_core__DOT___101551_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___101552_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___101553_)));
    vlSelfRef.scalerv_core__DOT___101560_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010908_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101523_));
    vlSelfRef.scalerv_core__DOT___101524_ = ((IData)(vlSelfRef.scalerv_core__DOT___010908_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101523_));
    vlSelfRef.scalerv_core__DOT___101499_ = ((IData)(vlSelfRef.scalerv_core__DOT___101481_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___101482_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___101498_)));
    vlSelfRef.scalerv_core__DOT___101581_ = ((IData)(vlSelfRef.scalerv_core__DOT___101481_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___101498_));
    vlSelfRef.scalerv_core__DOT___101820_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___101743_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010903_)));
    vlSelfRef.scalerv_core__DOT___101846_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010903_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___101743_))));
    vlSelfRef.scalerv_core__DOT___101744_ = (((IData)(vlSelfRef.scalerv_core__DOT___010902_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101720_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___101743_));
    vlSelfRef.scalerv_core__DOT___101723_ = ((IData)(vlSelfRef.scalerv_core__DOT___101666_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___101705_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___101711_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___101721_))));
    vlSelfRef.scalerv_core__DOT___030034_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b883__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b923__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b883__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b923__05d)))));
    vlSelfRef.scalerv_core__DOT___030033_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b883__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b923__05d))));
    vlSelfRef.scalerv_core__DOT___101693_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010903_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101692_));
    vlSelfRef.scalerv_core__DOT___101747_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010903_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___101692_))));
    vlSelfRef.scalerv_core__DOT___103376_ = ((IData)(vlSelfRef.scalerv_core__DOT___342419___DOT__int_fwire_1) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___103277_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___067947_)));
    vlSelfRef.scalerv_core__DOT___103282_ = (((IData)(vlSelfRef.scalerv_core__DOT___103277_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___103280_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___342418___DOT__int_fwire_1) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___342419___DOT__int_fwire_1)));
    vlSelfRef.scalerv_core__DOT___103361_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___103264_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010947_)));
    vlSelfRef.scalerv_core__DOT___103406_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010947_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___103264_))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1206__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___209195_) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___103237_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___001088_) 
                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___030774_)) 
                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___103251_)))))) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001088_)) 
              & (((IData)(vlSelfRef.scalerv_core__DOT___030774_) 
                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT___209195_)) 
                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___103237_)))) 
                 | ((IData)(vlSelfRef.scalerv_core__DOT___209195_) 
                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___103237_)) 
                       & (IData)(vlSelfRef.scalerv_core__DOT___103251_))))));
    vlSelfRef.scalerv_core__DOT___103253_ = (((IData)(vlSelfRef.scalerv_core__DOT___209195_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___103237_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___103251_))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___030774_));
    vlSelfRef.scalerv_core__DOT___103229_ = (((IData)(vlSelfRef.scalerv_core__DOT___103202_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___103226_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___103228_));
    vlSelfRef.scalerv_core__DOT___103265_ = ((IData)(vlSelfRef.scalerv_core__DOT___342287___DOT__int_fwire_0) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___103264_));
    vlSelfRef.scalerv_core__DOT___036880_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1205__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1245__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1205__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1245__05d)))));
    vlSelfRef.scalerv_core__DOT___036879_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1205__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1245__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1203__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___103425_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___103426_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103425_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___103426_)))));
    vlSelfRef.scalerv_core__DOT___103289_ = ((IData)(vlSelfRef.scalerv_core__DOT___103285_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___103288_));
    vlSelfRef.scalerv_core__DOT___103409_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___103310_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001088_)));
    vlSelfRef.scalerv_core__DOT___103342_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___103242_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010947_)));
    vlSelfRef.scalerv_core__DOT___103385_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010947_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___103242_))));
    vlSelfRef.scalerv_core__DOT___103292_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010947_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___103242_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010947_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___103271_)));
    vlSelfRef.scalerv_core__DOT___103244_ = (((IData)(vlSelfRef.scalerv_core__DOT___103242_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___103243_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___010947_));
    vlSelfRef.scalerv_core__DOT___339818___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001150_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___101144_));
    vlSelfRef.scalerv_core__DOT___101145_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___101036_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101097_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___101144_)))));
    vlSelfRef.scalerv_core__DOT___101225_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010918_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___101108_))));
    vlSelfRef.scalerv_core__DOT___101131_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010918_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101108_));
    vlSelfRef.scalerv_core__DOT___101110_ = (((IData)(vlSelfRef.scalerv_core__DOT___101105_) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___010917_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___101069_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___101108_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___010918_));
    vlSelfRef.scalerv_core__DOT___101199_ = ((IData)(vlSelfRef.scalerv_core__DOT___101134_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___101137_));
    vlSelfRef.scalerv_core__DOT___101086_ = ((IData)(vlSelfRef.scalerv_core__DOT___101188_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___101085_));
    vlSelfRef.scalerv_core__DOT___101358_ = ((IData)(vlSelfRef.scalerv_core__DOT___340034___DOT__int_fwire_1) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___101357_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101275_)));
    vlSelfRef.scalerv_core__DOT___101414_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___101315_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010913_)));
    vlSelfRef.scalerv_core__DOT___101436_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010913_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___101315_))));
    vlSelfRef.scalerv_core__DOT___101348_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010913_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101315_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010913_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101319_)));
    vlSelfRef.scalerv_core__DOT___101316_ = (((IData)(vlSelfRef.scalerv_core__DOT___010912_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101284_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___101315_));
    vlSelfRef.scalerv_core__DOT___101418_ = ((IData)(vlSelfRef.scalerv_core__DOT___101342_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___101345_));
    vlSelfRef.scalerv_core__DOT___101351_ = ((IData)(vlSelfRef.scalerv_core__DOT___101405_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___101350_));
    vlSelfRef.scalerv_core__DOT___101423_ = ((IData)(vlSelfRef.scalerv_core__DOT___101335_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___101336_));
    vlSelfRef.scalerv_core__DOT___043916_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b805__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b845__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b805__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b845__05d)))));
    vlSelfRef.scalerv_core__DOT___043915_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b805__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b845__05d))));
    vlSelfRef.scalerv_core__DOT___028399_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b803__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b843__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b803__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b843__05d)))));
    vlSelfRef.scalerv_core__DOT___028398_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b803__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b843__05d))));
    vlSelfRef.scalerv_core__DOT___101427_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010913_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___101274_))));
    vlSelfRef.scalerv_core__DOT___101400_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010913_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101274_));
    vlSelfRef.scalerv_core__DOT___101372_ = ((IData)(vlSelfRef.scalerv_core__DOT___101294_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___101308_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___101371_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1084__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___102735_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___102736_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102735_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___102736_)))));
    vlSelfRef.scalerv_core__DOT___102665_ = (((IData)(vlSelfRef.scalerv_core__DOT___102575_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___102629_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___341542___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___102614_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___102558_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010962_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1085__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___102589_) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___102585_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___001094_) 
                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102587_)) 
                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___102647_)))))) 
           | (((IData)(vlSelfRef.scalerv_core__DOT___102735_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___102647_)) 
              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001094_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___102585_)))));
    vlSelfRef.scalerv_core__DOT___102618_ = (((IData)(vlSelfRef.scalerv_core__DOT___010961_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010962_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___102585_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___102616_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102550_)));
    vlSelfRef.scalerv_core__DOT___102598_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010961_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___102585_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___102592_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102550_)));
    vlSelfRef.scalerv_core__DOT___102588_ = ((IData)(vlSelfRef.scalerv_core__DOT___102585_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___102587_));
    vlSelfRef.scalerv_core__DOT___102710_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010962_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___102597_))));
    vlSelfRef.scalerv_core__DOT___102636_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___102597_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010962_)));
    vlSelfRef.scalerv_core__DOT___102723_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010962_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___102576_))));
    vlSelfRef.scalerv_core__DOT___102615_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010962_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___102576_));
    vlSelfRef.scalerv_core__DOT___102623_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___102620_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___102621_)));
    vlSelfRef.scalerv_core__DOT___102640_ = ((IData)(vlSelfRef.scalerv_core__DOT___102689_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___102639_));
    vlSelfRef.scalerv_core__DOT___102632_ = ((IData)(vlSelfRef.scalerv_core__DOT___102575_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___102569_));
    vlSelfRef.scalerv_core__DOT___102695_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___102569_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___102604_))));
    vlSelfRef.scalerv_core__DOT___102661_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___102629_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___102569_))));
    vlSelfRef.scalerv_core__DOT___102724_ = ((IData)(vlSelfRef.scalerv_core__DOT___102589_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___102569_));
    vlSelfRef.scalerv_core__DOT___102609_ = ((IData)(vlSelfRef.scalerv_core__DOT___102569_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___102605_));
    vlSelfRef.scalerv_core__DOT___102577_ = (((IData)(vlSelfRef.scalerv_core__DOT___010961_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___102569_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___102576_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b764__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___100907_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___101025_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100907_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___101025_)))));
    vlSelfRef.scalerv_core__DOT___100992_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___100845_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010923_)));
    vlSelfRef.scalerv_core__DOT___101016_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010923_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___100845_))));
    vlSelfRef.scalerv_core__DOT___100921_ = (((IData)(vlSelfRef.scalerv_core__DOT___010923_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100918_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___100920_));
    vlSelfRef.scalerv_core__DOT___100932_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010923_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100898_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___100931_));
    vlSelfRef.scalerv_core__DOT___100980_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___100927_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___100891_))));
    vlSelfRef.scalerv_core__DOT___101017_ = ((IData)(vlSelfRef.scalerv_core__DOT___010922_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___010923_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100891_)));
    vlSelfRef.scalerv_core__DOT___100924_ = ((IData)(vlSelfRef.scalerv_core__DOT___100876_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___100891_));
    vlSelfRef.scalerv_core__DOT___100893_ = ((IData)(vlSelfRef.scalerv_core__DOT___100884_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___100891_));
    vlSelfRef.scalerv_core__DOT___100900_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___010922_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___100845_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100891_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___100845_)))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b765__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___101024_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___100908_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100908_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___101024_)));
    vlSelfRef.scalerv_core__DOT___100935_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010923_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___100916_));
    vlSelfRef.scalerv_core__DOT___100917_ = ((IData)(vlSelfRef.scalerv_core__DOT___010923_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___100916_));
    vlSelfRef.scalerv_core__DOT___100951_ = ((IData)(vlSelfRef.scalerv_core__DOT___100907_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100908_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___100912_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___100950_))));
    vlSelfRef.scalerv_core__DOT___100534_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___100374_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___100440_))));
    vlSelfRef.scalerv_core__DOT___100528_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___100443_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___100440_))));
    vlSelfRef.scalerv_core__DOT___100552_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___100440_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___100456_))));
    vlSelfRef.scalerv_core__DOT___100584_ = ((IData)(vlSelfRef.scalerv_core__DOT___100409_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___100440_));
    vlSelfRef.scalerv_core__DOT___100466_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010932_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___100440_));
    vlSelfRef.scalerv_core__DOT___100445_ = (((IData)(vlSelfRef.scalerv_core__DOT___010932_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100440_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___100444_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1164__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___103181_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___103178_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___103178_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___103181_)));
    vlSelfRef.scalerv_core__DOT___103060_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___103042_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010952_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1165__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___103021_) 
            & (((IData)(vlSelfRef.scalerv_core__DOT___001054_) 
                | (~ ((IData)(vlSelfRef.scalerv_core__DOT___103017_) 
                      | ((IData)(vlSelfRef.scalerv_core__DOT___103019_) 
                         | (IData)(vlSelfRef.scalerv_core__DOT___103098_))))) 
               & (IData)(vlSelfRef.scalerv_core__DOT___342194___DOT____VdfgRegularize_h7e4a0fdf_0_0))) 
           | (((IData)(vlSelfRef.scalerv_core__DOT___103017_) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___103098_) 
                  | (IData)(vlSelfRef.scalerv_core__DOT___103178_))) 
              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001054_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___103021_)))));
    vlSelfRef.scalerv_core__DOT___103064_ = (((IData)(vlSelfRef.scalerv_core__DOT___010951_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010952_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___103021_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___103001_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___103062_)));
    vlSelfRef.scalerv_core__DOT___103027_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010951_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___103021_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___103001_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___103026_)));
    vlSelfRef.scalerv_core__DOT___103022_ = (((IData)(vlSelfRef.scalerv_core__DOT___103019_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___103021_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___342194___DOT____VdfgRegularize_h7e4a0fdf_0_0));
    vlSelfRef.scalerv_core__DOT___103170_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010952_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___103040_))));
    vlSelfRef.scalerv_core__DOT___103061_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010952_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___103040_));
    vlSelfRef.scalerv_core__DOT___103041_ = (((IData)(vlSelfRef.scalerv_core__DOT___010951_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___103038_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___103040_));
    vlSelfRef.scalerv_core__DOT___103127_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___103053_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010952_)));
    vlSelfRef.scalerv_core__DOT___103156_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010952_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___103053_))));
    vlSelfRef.scalerv_core__DOT___103055_ = (((IData)(vlSelfRef.scalerv_core__DOT___103053_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___103054_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___010952_));
    vlSelfRef.scalerv_core__DOT___100253_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001198_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___338711___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___377292___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___040662_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___040661_));
    vlSelfRef.scalerv_core__DOT___100268_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___100232_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001198_)));
    vlSelfRef.scalerv_core__DOT___100233_ = ((IData)(vlSelfRef.scalerv_core__DOT___001198_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___100232_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1004__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___102286_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___102292_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102286_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___102292_)))));
    vlSelfRef.scalerv_core__DOT___102195_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___102153_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010972_)));
    vlSelfRef.scalerv_core__DOT___102154_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010972_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___102153_))));
    vlSelfRef.scalerv_core__DOT___102182_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___102161_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010972_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1005__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___102156_) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___102119_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___001089_) 
                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102149_)) 
                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___102214_)))))) 
           | (((IData)(vlSelfRef.scalerv_core__DOT___102292_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___102214_)) 
              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001089_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___102119_)))));
    vlSelfRef.scalerv_core__DOT___102188_ = (((IData)(vlSelfRef.scalerv_core__DOT___010971_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010972_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___102119_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___102121_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102186_)));
    vlSelfRef.scalerv_core__DOT___102123_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010971_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___102119_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___102121_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102111_)));
    vlSelfRef.scalerv_core__DOT___102155_ = ((IData)(vlSelfRef.scalerv_core__DOT___102119_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___102149_));
    vlSelfRef.scalerv_core__DOT___102113_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___102112_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010972_)));
    vlSelfRef.scalerv_core__DOT___102167_ = ((IData)(vlSelfRef.scalerv_core__DOT___010972_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___102112_));
    vlSelfRef.scalerv_core__DOT___102241_ = ((IData)(vlSelfRef.scalerv_core__DOT___341077___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001089_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102142_)));
    vlSelfRef.scalerv_core__DOT___102280_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010972_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___102162_))));
    vlSelfRef.scalerv_core__DOT___102184_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010972_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___102162_));
    vlSelfRef.scalerv_core__DOT___102170_ = (((IData)(vlSelfRef.scalerv_core__DOT___010972_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___102150_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___102169_));
    vlSelfRef.scalerv_core__DOT___102246_ = ((IData)(vlSelfRef.scalerv_core__DOT___341077___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001089_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102140_)));
    vlSelfRef.scalerv_core__DOT___102146_ = ((IData)(vlSelfRef.scalerv_core__DOT___102087_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___102134_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___102140_) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___102142_) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___102144_)))));
    vlSelfRef.scalerv_core__DOT___102238_ = ((IData)(vlSelfRef.scalerv_core__DOT___102087_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___102140_));
    vlSelfRef.scalerv_core__DOT___102281_ = ((IData)(vlSelfRef.scalerv_core__DOT___102156_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___102140_));
    vlSelfRef.scalerv_core__DOT___102185_ = ((IData)(vlSelfRef.scalerv_core__DOT___102140_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___102173_));
    vlSelfRef.scalerv_core__DOT___102178_ = ((IData)(vlSelfRef.scalerv_core__DOT___102140_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___102174_));
    vlSelfRef.scalerv_core__DOT___102164_ = (((IData)(vlSelfRef.scalerv_core__DOT___102161_) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___010971_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___102140_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___102162_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___010972_));
    vlSelfRef.scalerv_core__DOT___026151_ = ((IData)(vlSelfRef.scalerv_core__DOT___396102___DOT__int_fwire_2) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1041__05d)) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1081__05d))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___042906_)));
    vlSelfRef.scalerv_core__DOT___047885_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1042__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1082__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1042__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1082__05d)))));
    vlSelfRef.scalerv_core__DOT___047884_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1042__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1082__05d))));
    vlSelfRef.scalerv_core__DOT___102457_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___001091_) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102320_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___102382_)))));
    vlSelfRef.scalerv_core__DOT___102473_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___102320_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___102390_))));
    vlSelfRef.scalerv_core__DOT___102322_ = ((IData)(vlSelfRef.scalerv_core__DOT___102303_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___102320_));
    vlSelfRef.scalerv_core__DOT___102502_ = ((IData)(vlSelfRef.scalerv_core__DOT___102365_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___102320_));
    vlSelfRef.scalerv_core__DOT___102397_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010966_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___102320_));
    vlSelfRef.scalerv_core__DOT___102384_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___010966_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___102383_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102320_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___102383_)))));
    vlSelfRef.scalerv_core__DOT___102416_ = ((IData)(vlSelfRef.scalerv_core__DOT___102374_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___102450_));
    vlSelfRef.scalerv_core__DOT___102402_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010967_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___102379_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1045__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___102365_) 
                  & ((IData)(vlSelfRef.scalerv_core__DOT___102331_) 
                     & (((~ (IData)(vlSelfRef.scalerv_core__DOT___102355_)) 
                         & (IData)(vlSelfRef.scalerv_core__DOT___102432_)) 
                        | (IData)(vlSelfRef.scalerv_core__DOT___001091_)))) 
                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___102432_)) 
                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___102512_))) 
                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001091_)) 
                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___102331_))))));
    vlSelfRef.scalerv_core__DOT___102404_ = (((IData)(vlSelfRef.scalerv_core__DOT___102335_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___102392_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___102390_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102331_)));
    vlSelfRef.scalerv_core__DOT___102337_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010966_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___102331_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___010966_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102335_)));
    vlSelfRef.scalerv_core__DOT___102364_ = ((IData)(vlSelfRef.scalerv_core__DOT___102331_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___102355_));
    vlSelfRef.scalerv_core__DOT___102492_ = ((IData)(vlSelfRef.scalerv_core__DOT___010967_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___102347_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1044__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___102505_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___102512_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102505_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___102512_)))));
    vlSelfRef.scalerv_core__DOT___378492___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___039534_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___039533_));
    vlSelfRef.scalerv_core__DOT___025767_ = ((IData)(vlSelfRef.scalerv_core__DOT___395990___DOT__int_fwire_2) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b961__05d)) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1001__05d))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___031283_)));
    vlSelfRef.scalerv_core__DOT___034298_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b962__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1002__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b962__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1002__05d)))));
    vlSelfRef.scalerv_core__DOT___034297_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b962__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1002__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b964__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___102077_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___102078_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___102077_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___102078_)))));
    vlSelfRef.scalerv_core__DOT___101904_ = ((IData)(vlSelfRef.scalerv_core__DOT___340697___DOT__int_fwire_1) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___102040_));
    vlSelfRef.scalerv_core__DOT___102041_ = ((IData)(vlSelfRef.scalerv_core__DOT___101967_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___101968_));
    vlSelfRef.scalerv_core__DOT___102025_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___101941_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001197_)));
    vlSelfRef.scalerv_core__DOT___101942_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___001197_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___101941_))));
    vlSelfRef.scalerv_core__DOT___101981_ = (((IData)(vlSelfRef.scalerv_core__DOT___101886_) 
                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___101979_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101971_));
    vlSelfRef.scalerv_core__DOT___102067_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___001197_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___101951_))));
    vlSelfRef.scalerv_core__DOT___101965_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001197_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101951_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b966__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___101935_) 
                  & ((IData)(vlSelfRef.scalerv_core__DOT___101929_) 
                     & ((IData)(vlSelfRef.scalerv_core__DOT___001071_) 
                        | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101927_)) 
                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___101934_)))))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001071_)) 
                    & (((~ (IData)(vlSelfRef.scalerv_core__DOT___101935_)) 
                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___102072_))) 
                       | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101929_)) 
                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___102072_)))))));
    vlSelfRef.scalerv_core__DOT___101992_ = ((IData)(vlSelfRef.scalerv_core__DOT___101936_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___101991_));
    vlSelfRef.scalerv_core__DOT___101937_ = ((IData)(vlSelfRef.scalerv_core__DOT___101927_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___101936_));
    vlSelfRef.scalerv_core__DOT___378257___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___043079_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___043078_));
    vlSelfRef.scalerv_core__DOT___101963_ = ((IData)(vlSelfRef.scalerv_core__DOT___101960_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___102045_));
    vlSelfRef.scalerv_core__DOT___101974_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___101972_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___101973_))));
    vlSelfRef.scalerv_core__DOT___102023_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___101971_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___101923_))));
    vlSelfRef.scalerv_core__DOT___102068_ = ((IData)(vlSelfRef.scalerv_core__DOT___101935_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101923_));
    vlSelfRef.scalerv_core__DOT___101924_ = ((IData)(vlSelfRef.scalerv_core__DOT___001197_) 
                                             & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010976_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101923_)));
    vlSelfRef.scalerv_core__DOT___340745___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___010976_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___101923_));
    vlSelfRef.scalerv_core__DOT___026561_ = ((IData)(vlSelfRef.scalerv_core__DOT___396221___DOT__int_fwire_2) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b721__05d)) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b761__05d))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___042798_)));
    vlSelfRef.scalerv_core__DOT___040703_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b722__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b762__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b722__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b762__05d)))));
    vlSelfRef.scalerv_core__DOT___040702_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b722__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b762__05d))));
    vlSelfRef.scalerv_core__DOT___100660_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___100642_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100658_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___100659_));
    vlSelfRef.scalerv_core__DOT___100685_ = ((IData)(vlSelfRef.scalerv_core__DOT___339247___DOT__int_fwire_0) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___100684_));
    vlSelfRef.scalerv_core__DOT___048537_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b723__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b763__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b723__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b763__05d)))));
    vlSelfRef.scalerv_core__DOT___048536_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b723__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b763__05d))));
    vlSelfRef.scalerv_core__DOT___100763_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___100689_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010928_)));
    vlSelfRef.scalerv_core__DOT___100796_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010928_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___100689_))));
    vlSelfRef.scalerv_core__DOT___026620_ = ((IData)(vlSelfRef.scalerv_core__DOT___396239___DOT__int_fwire_2) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1161__05d)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___031447_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___396239___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___037442_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1122__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1162__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1122__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1162__05d)))));
    vlSelfRef.scalerv_core__DOT___037441_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1122__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1162__05d))));
    vlSelfRef.scalerv_core__DOT___102957_ = ((IData)(vlSelfRef.scalerv_core__DOT___341935___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001141_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102806_)));
    vlSelfRef.scalerv_core__DOT___102963_ = ((IData)(vlSelfRef.scalerv_core__DOT___341935___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001141_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102800_)));
    vlSelfRef.scalerv_core__DOT___102783_ = (((IData)(vlSelfRef.scalerv_core__DOT___102760_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___102779_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___102782_));
    vlSelfRef.scalerv_core__DOT___102953_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010957_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___102819_))));
    vlSelfRef.scalerv_core__DOT___102840_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010957_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___102819_));
    vlSelfRef.scalerv_core__DOT___102820_ = (((IData)(vlSelfRef.scalerv_core__DOT___010956_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___102818_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___102819_));
    vlSelfRef.scalerv_core__DOT___102854_ = ((IData)(vlSelfRef.scalerv_core__DOT___102913_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___102853_));
    vlSelfRef.scalerv_core__DOT___036524_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1123__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1163__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1123__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1163__05d)))));
    vlSelfRef.scalerv_core__DOT___036523_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1123__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b1163__05d))));
    vlSelfRef.scalerv_core__DOT___102844_ = ((IData)(vlSelfRef.scalerv_core__DOT___102841_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___102842_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___102843_)));
    vlSelfRef.scalerv_core__DOT___102942_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010957_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___102834_))));
    vlSelfRef.scalerv_core__DOT___102851_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___102834_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010957_)));
    vlSelfRef.scalerv_core__DOT___102836_ = (((IData)(vlSelfRef.scalerv_core__DOT___102834_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___102835_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___010957_));
    vlSelfRef.scalerv_core__DOT___102807_ = ((IData)(vlSelfRef.scalerv_core__DOT___102796_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___102797_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___102806_)));
    vlSelfRef.scalerv_core__DOT___102875_ = ((IData)(vlSelfRef.scalerv_core__DOT___102796_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___102806_));
    vlSelfRef.scalerv_core__DOT___107312_ = (((IData)(vlSelfRef.scalerv_core__DOT___074498_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___048603_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___048604_))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___048639_));
    vlSelfRef.scalerv_core__DOT___348168___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___074498_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___074500_));
    vlSelfRef.scalerv_core__DOT___107315_ = (((IData)(vlSelfRef.scalerv_core__DOT___048603_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___076454_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___048639_));
    vlSelfRef.scalerv_core__DOT___107308_ = (((IData)(vlSelfRef.scalerv_core__DOT___074499_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___076454_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___048639_));
    vlSelfRef.scalerv_core__DOT___076455_ = ((IData)(vlSelfRef.scalerv_core__DOT___048607_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___074500_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___076454_)));
    vlSelfRef.scalerv_core__DOT___348735___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___107599_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___064297_) 
                & (IData)(vlSelfRef.scalerv_core__DOT___107728_)) 
               | (((IData)(vlSelfRef.scalerv_core__DOT___064292_) 
                   | (IData)(vlSelfRef.scalerv_core__DOT___107762_)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___348732___DOT____VdfgRegularize_h469bbfae_0_0)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___064353_));
    vlSelfRef.scalerv_core__DOT___348727___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___107599_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___064297_) 
                & (IData)(vlSelfRef.scalerv_core__DOT___107642_)) 
               | (((IData)(vlSelfRef.scalerv_core__DOT___064292_) 
                   | (IData)(vlSelfRef.scalerv_core__DOT___107700_)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___348724___DOT____VdfgRegularize_h469bbfae_0_0)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___064353_));
    vlSelfRef.scalerv_core__DOT___348641___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___107599_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___064288_) 
                & (IData)(vlSelfRef.scalerv_core__DOT___107717_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___064297_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___107594_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___064353_));
    vlSelfRef.scalerv_core__DOT___107595_ = ((IData)(vlSelfRef.scalerv_core__DOT___064288_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___107594_));
    vlSelfRef.scalerv_core__DOT___348652___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___107599_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___064288_) 
                & (IData)(vlSelfRef.scalerv_core__DOT___107728_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___064297_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___107605_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___064353_));
    vlSelfRef.scalerv_core__DOT___107547_ = ((IData)(vlSelfRef.scalerv_core__DOT___064288_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___107546_));
    vlSelfRef.scalerv_core__DOT___107499_ = ((IData)(vlSelfRef.scalerv_core__DOT___064288_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___107498_));
    vlSelfRef.scalerv_core__DOT___107574_ = ((IData)(vlSelfRef.scalerv_core__DOT___064288_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___107573_));
    vlSelfRef.scalerv_core__DOT___107525_ = ((IData)(vlSelfRef.scalerv_core__DOT___064288_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___107524_));
    vlSelfRef.scalerv_core__DOT___107607_ = (((IData)(vlSelfRef.scalerv_core__DOT___064297_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___107601_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___064288_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___107605_)));
    vlSelfRef.scalerv_core__DOT___064349_ = ((IData)(vlSelfRef.scalerv_core__DOT___064288_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___064348_));
    vlSelfRef.scalerv_core__DOT___348568___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___107599_) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___064288_) 
                & (IData)(vlSelfRef.scalerv_core__DOT___107642_)) 
               | ((IData)(vlSelfRef.scalerv_core__DOT___064297_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___107645_)))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___064353_));
    vlSelfRef.scalerv_core__DOT___107710_ = (((IData)(vlSelfRef.scalerv_core__DOT___064297_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___107580_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___064288_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___107586_)));
    vlSelfRef.scalerv_core__DOT___107802_ = (((IData)(vlSelfRef.scalerv_core__DOT___064297_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___107634_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___064288_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___107645_)));
    vlSelfRef.scalerv_core__DOT___107609_ = (((IData)(vlSelfRef.scalerv_core__DOT___064256_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___107516_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___107608_));
    vlSelfRef.scalerv_core__DOT___107508_ = (((IData)(vlSelfRef.scalerv_core__DOT___064292_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___107504_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___107507_));
    vlSelfRef.scalerv_core__DOT___107582_ = (((IData)(vlSelfRef.scalerv_core__DOT___064292_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___107468_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___107581_));
    vlSelfRef.scalerv_core__DOT___107463_ = (((IData)(vlSelfRef.scalerv_core__DOT___064256_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___107455_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___107462_));
    vlSelfRef.scalerv_core__DOT___107557_ = (((IData)(vlSelfRef.scalerv_core__DOT___064256_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___107553_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___107556_));
    vlSelfRef.scalerv_core__DOT___107636_ = (((IData)(vlSelfRef.scalerv_core__DOT___064292_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___107559_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___107635_));
    vlSelfRef.scalerv_core__DOT___107680_ = (((IData)(vlSelfRef.scalerv_core__DOT___064288_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___107538_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___064297_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___107534_)));
    vlSelfRef.scalerv_core__DOT___107535_ = ((IData)(vlSelfRef.scalerv_core__DOT___064297_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___107534_));
    vlSelfRef.scalerv_core__DOT___107619_ = (((IData)(vlSelfRef.scalerv_core__DOT___064286_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___064297_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___064288_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___064330_)));
    vlSelfRef.scalerv_core__DOT___064307_ = (((IData)(vlSelfRef.scalerv_core__DOT___064286_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___064288_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___064292_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___064297_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___064305_))));
    vlSelfRef.scalerv_core__DOT___111279_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___111276_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___111278_))));
    vlSelfRef.scalerv_core__DOT___110967_ = ((IData)(vlSelfRef.scalerv_core__DOT___000698_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___353294___DOT__int_fwire_1));
    vlSelfRef.scalerv_core__DOT___110972_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___353294___DOT__int_fwire_1) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___000697_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___110966_)))));
    vlSelfRef.scalerv_core__DOT___111249_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011043_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___001176_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___111160_));
    vlSelfRef.scalerv_core__DOT___111244_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001176_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___111154_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011041_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___001176_)));
    vlSelfRef.scalerv_core__DOT___111156_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001176_)) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___111151_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___111154_))) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011041_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___111155_)));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_933 = ((IData)(vlSelfRef.scalerv_core__DOT___111209_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___111215_));
    vlSelfRef.scalerv_core__DOT___111195_ = (((IData)(vlSelfRef.scalerv_core__DOT___001176_) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___111103_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___111088_)) 
                                                 | (((((IData)(vlSelfRef.scalerv_core__DOT___044185_) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___111108_)) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___353508___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___042493_)) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___353539___DOT__int_fwire_0))) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___043314_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___111194_));
    vlSelfRef.scalerv_core__DOT___111116_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011044_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___001176_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___079978_) 
                                                & (((~ (IData)(vlSelfRef.scalerv_core__DOT___044185_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___111103_)) 
                                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___042493_)) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___111108_)) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___353436___DOT____VdfgRegularize_h469bbfae_0_0)))));
    vlSelfRef.scalerv_core__DOT___111134_ = (((IData)(vlSelfRef.scalerv_core__DOT___044185_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___079978_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___111103_))) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011036_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___001176_)));
    vlSelfRef.scalerv_core__DOT___353693___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001176_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___001048_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___111044_));
    vlSelfRef.scalerv_core__DOT___111171_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001176_)) 
                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___011046_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___111170_));
    vlSelfRef.scalerv_core__DOT___111262_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011042_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___001176_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___079978_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___111164_)));
    vlSelfRef.scalerv_core__DOT___111247_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011039_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___001176_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___111246_));
    vlSelfRef.scalerv_core__DOT___111084_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001176_)) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___111058_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___111081_))) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001048_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___001176_)));
    vlSelfRef.scalerv_core__DOT___029730_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___000702_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___096648_))));
    vlSelfRef.scalerv_core__DOT___101762_ = ((IData)(vlSelfRef.scalerv_core__DOT___101759_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___101760_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___101761_)));
    vlSelfRef.scalerv_core__DOT___101818_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___101742_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010903_)));
    vlSelfRef.scalerv_core__DOT___101854_ = ((IData)(vlSelfRef.scalerv_core__DOT___010902_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___010903_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101735_)));
    vlSelfRef.scalerv_core__DOT___101768_ = (((IData)(vlSelfRef.scalerv_core__DOT___010902_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010903_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___101735_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___101696_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101766_)));
    vlSelfRef.scalerv_core__DOT___101748_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010902_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101735_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___101696_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101691_)));
    vlSelfRef.scalerv_core__DOT___101740_ = ((IData)(vlSelfRef.scalerv_core__DOT___101733_) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___101735_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___101738_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___340491___DOT____VdfgRegularize_h469bbfae_0_0)));
    vlSelfRef.scalerv_core__DOT___101023_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___100911_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001149_)));
    vlSelfRef.scalerv_core__DOT___100913_ = ((IData)(vlSelfRef.scalerv_core__DOT___100911_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___100912_));
    vlSelfRef.scalerv_core__DOT___100487_ = ((IData)(vlSelfRef.scalerv_core__DOT___100436_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___100521_));
    vlSelfRef.scalerv_core__DOT___100548_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___100448_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010933_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b685__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___100409_) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___100407_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___001143_) 
                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100403_)) 
                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___100501_)))))) 
           | ((((IData)(vlSelfRef.scalerv_core__DOT___100409_) 
                & (IData)(vlSelfRef.scalerv_core__DOT___100403_)) 
               | (IData)(vlSelfRef.scalerv_core__DOT___100501_)) 
              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001143_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___100407_)))));
    vlSelfRef.scalerv_core__DOT___100475_ = (((IData)(vlSelfRef.scalerv_core__DOT___100416_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100454_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100456_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100407_)));
    vlSelfRef.scalerv_core__DOT___100418_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010932_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100407_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___010932_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100416_)));
    vlSelfRef.scalerv_core__DOT___100408_ = ((IData)(vlSelfRef.scalerv_core__DOT___100403_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___100407_));
    vlSelfRef.scalerv_core__DOT___100546_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___100437_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010933_)));
    vlSelfRef.scalerv_core__DOT___100438_ = ((IData)(vlSelfRef.scalerv_core__DOT___010933_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___100437_));
    vlSelfRef.scalerv_core__DOT___100537_ = (((IData)(vlSelfRef.scalerv_core__DOT___010932_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___100463_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___100464_));
    vlSelfRef.scalerv_core__DOT___100465_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___100464_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___010932_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___100463_)))));
    vlSelfRef.scalerv_core__DOT___100474_ = (((IData)(vlSelfRef.scalerv_core__DOT___100372_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100454_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100456_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100396_)));
    vlSelfRef.scalerv_core__DOT___100340_ = ((IData)(vlSelfRef.scalerv_core__DOT___100246_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___100247_));
    vlSelfRef.scalerv_core__DOT___100353_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___001198_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___100224_))));
    vlSelfRef.scalerv_core__DOT___100252_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001198_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___100224_));
    vlSelfRef.scalerv_core__DOT___100226_ = (((IData)(vlSelfRef.scalerv_core__DOT___100219_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___338711___DOT__int_fwire_0) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___100224_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___001198_));
    vlSelfRef.scalerv_core__DOT___100261_ = ((IData)(vlSelfRef.scalerv_core__DOT___100256_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___100260_));
    vlSelfRef.scalerv_core__DOT___100272_ = ((IData)(vlSelfRef.scalerv_core__DOT___100270_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___100271_));
    vlSelfRef.scalerv_core__DOT___101440_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___101309_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001151_)));
    vlSelfRef.scalerv_core__DOT___101310_ = ((IData)(vlSelfRef.scalerv_core__DOT___101294_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___101309_));
    vlSelfRef.scalerv_core__DOT___101329_ = ((IData)(vlSelfRef.scalerv_core__DOT___101324_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___101328_));
    vlSelfRef.scalerv_core__DOT___100240_ = ((IData)(vlSelfRef.scalerv_core__DOT___100235_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___100239_));
    vlSelfRef.scalerv_core__DOT___100218_ = ((IData)(vlSelfRef.scalerv_core__DOT___036242_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100214_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___100217_)));
    vlSelfRef.scalerv_core__DOT___100290_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___100214_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___100289_))));
    vlSelfRef.scalerv_core__DOT___100714_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010928_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100682_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___100779_));
    vlSelfRef.scalerv_core__DOT___100710_ = ((IData)(vlSelfRef.scalerv_core__DOT___100707_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___100783_));
    vlSelfRef.scalerv_core__DOT___100814_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001147_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100664_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___100818_));
    vlSelfRef.scalerv_core__DOT___100735_ = ((IData)(vlSelfRef.scalerv_core__DOT___100664_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100667_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___100674_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___100734_))));
    vlSelfRef.scalerv_core__DOT___100671_ = ((IData)(vlSelfRef.scalerv_core__DOT___046330_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___100664_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___100667_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___100670_))));
    vlSelfRef.scalerv_core__DOT___100721_ = ((IData)(vlSelfRef.scalerv_core__DOT___100717_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___100720_));
    vlSelfRef.scalerv_core__DOT___100696_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___100693_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___100695_))));
    vlSelfRef.scalerv_core__DOT___024456_ = ((IData)(vlSelfRef.scalerv_core__DOT___395621___DOT__int_fwire_2) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b841__05d)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___048433_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___395621___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___028271_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b802__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b842__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b802__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b842__05d)))));
    vlSelfRef.scalerv_core__DOT___028270_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b802__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b842__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b804__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___101237_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___101234_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101234_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___101237_)));
    vlSelfRef.scalerv_core__DOT___101230_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001150_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101117_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b644__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___100357_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___100365_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100357_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___100365_)))));
    vlSelfRef.scalerv_core__DOT___100358_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001139_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100212_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___100357_));
    vlSelfRef.scalerv_core__DOT___101191_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___101098_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010918_)));
    vlSelfRef.scalerv_core__DOT___101099_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010918_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101098_));
    vlSelfRef.scalerv_core__DOT___101102_ = ((IData)(vlSelfRef.scalerv_core__DOT___010918_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___101098_));
    vlSelfRef.scalerv_core__DOT___101133_ = (((IData)(vlSelfRef.scalerv_core__DOT___010917_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010918_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___101057_))) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101031_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101132_)));
    vlSelfRef.scalerv_core__DOT___101059_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010917_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101057_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101031_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101058_)));
    vlSelfRef.scalerv_core__DOT___101113_ = ((IData)(vlSelfRef.scalerv_core__DOT___010917_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___010918_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101057_)));
    vlSelfRef.scalerv_core__DOT___101564_ = ((IData)(vlSelfRef.scalerv_core__DOT___101561_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___101563_));
    vlSelfRef.scalerv_core__DOT___101532_ = ((IData)(vlSelfRef.scalerv_core__DOT___101527_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___101531_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b924__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___101859_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___101852_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___101852_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___101859_)));
    vlSelfRef.scalerv_core__DOT___022142_ = ((IData)(vlSelfRef.scalerv_core__DOT___395067___DOT__int_fwire_2) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b641__05d)) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b681__05d))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___038041_)));
    vlSelfRef.scalerv_core__DOT___042849_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b642__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b682__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b642__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b682__05d)))));
    vlSelfRef.scalerv_core__DOT___042848_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b642__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b682__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b684__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___100594_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___100595_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100594_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___100595_)))));
    vlSelfRef.scalerv_core__DOT___024361_ = ((IData)(vlSelfRef.scalerv_core__DOT___395592___DOT__int_fwire_2) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b921__05d)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___045434_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___395592___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___045697_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b882__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b922__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b882__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b922__05d)))));
    vlSelfRef.scalerv_core__DOT___045696_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b882__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b922__05d))));
    vlSelfRef.scalerv_core__DOT___101650_ = ((IData)(vlSelfRef.scalerv_core__DOT___340404___DOT__int_fwire_0) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001152_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___101498_)));
    vlSelfRef.scalerv_core__DOT___101656_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001152_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___101497_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___340404___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___099663_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___099543_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010874_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b525__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001097_)) 
            & ((~ (IData)(vlSelfRef.scalerv_core__DOT___099521_)) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___099532_) 
                  | ((IData)(vlSelfRef.scalerv_core__DOT___099611_) 
                     | (IData)(vlSelfRef.scalerv_core__DOT___099710_))))) 
           | (((IData)(vlSelfRef.scalerv_core__DOT___099500_) 
               & (IData)(vlSelfRef.scalerv_core__DOT___099521_)) 
              & ((~ ((IData)(vlSelfRef.scalerv_core__DOT___099532_) 
                     | ((IData)(vlSelfRef.scalerv_core__DOT___099528_) 
                        | (IData)(vlSelfRef.scalerv_core__DOT___099611_)))) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___001097_))));
    vlSelfRef.scalerv_core__DOT___099649_ = (((IData)(vlSelfRef.scalerv_core__DOT___010873_) 
                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___099521_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___099648_));
    vlSelfRef.scalerv_core__DOT___099574_ = (((IData)(vlSelfRef.scalerv_core__DOT___099521_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099569_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___099571_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099497_)));
    vlSelfRef.scalerv_core__DOT___099529_ = ((IData)(vlSelfRef.scalerv_core__DOT___099521_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___099528_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b524__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___099715_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___099710_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099710_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___099715_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b604__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___100147_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___100153_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___100147_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___100153_)))));
    vlSelfRef.scalerv_core__DOT___099904_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010869_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___099811_))));
    vlSelfRef.scalerv_core__DOT___099826_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___099811_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010869_)));
    vlSelfRef.scalerv_core__DOT___099835_ = ((IData)(vlSelfRef.scalerv_core__DOT___099787_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___099863_));
    vlSelfRef.scalerv_core__DOT___099891_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010869_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___099758_));
    vlSelfRef.scalerv_core__DOT___099916_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010869_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___099758_))));
    vlSelfRef.scalerv_core__DOT___099913_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___099803_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___099846_))));
    vlSelfRef.scalerv_core__DOT___099804_ = ((IData)(vlSelfRef.scalerv_core__DOT___099800_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___099803_));
    vlSelfRef.scalerv_core__DOT___099817_ = (((IData)(vlSelfRef.scalerv_core__DOT___010869_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099814_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___099816_));
    vlSelfRef.scalerv_core__DOT___099871_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___099757_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___099793_))));
    vlSelfRef.scalerv_core__DOT___099825_ = ((IData)(vlSelfRef.scalerv_core__DOT___099824_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___099793_));
    vlSelfRef.scalerv_core__DOT___099917_ = ((IData)(vlSelfRef.scalerv_core__DOT___099802_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___099793_));
    vlSelfRef.scalerv_core__DOT___099821_ = ((IData)(vlSelfRef.scalerv_core__DOT___099780_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___099793_));
    vlSelfRef.scalerv_core__DOT___099794_ = ((IData)(vlSelfRef.scalerv_core__DOT___099788_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___099793_));
    vlSelfRef.scalerv_core__DOT___099806_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___010868_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___099758_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099793_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___099758_)))));
    vlSelfRef.scalerv_core__DOT___099830_ = ((IData)(vlSelfRef.scalerv_core__DOT___099885_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___099829_));
    vlSelfRef.scalerv_core__DOT___018549_ = ((IData)(vlSelfRef.scalerv_core__DOT___394276___DOT__int_fwire_2) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b521__05d)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___039571_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___394276___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___029222_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b482__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b522__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b482__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b522__05d)))));
    vlSelfRef.scalerv_core__DOT___029221_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b482__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b522__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b484__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___099482_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___099481_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099481_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___099482_)));
    vlSelfRef.scalerv_core__DOT___337783___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010879_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___099338_));
    vlSelfRef.scalerv_core__DOT___099370_ = ((IData)(vlSelfRef.scalerv_core__DOT___099338_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___099341_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b485__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___099347_) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___099323_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___001087_) 
                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099330_)) 
                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___099477_)))))) 
           | (((IData)(vlSelfRef.scalerv_core__DOT___099481_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___099477_)) 
              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001087_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___099323_)))));
    vlSelfRef.scalerv_core__DOT___099324_ = (((IData)(vlSelfRef.scalerv_core__DOT___099312_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099273_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___099323_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099310_)));
    vlSelfRef.scalerv_core__DOT___099355_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010878_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099323_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___010878_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099273_)));
    vlSelfRef.scalerv_core__DOT___099351_ = (((IData)(vlSelfRef.scalerv_core__DOT___099323_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___099330_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___099347_));
    vlSelfRef.scalerv_core__DOT___338048___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010874_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___099553_));
    vlSelfRef.scalerv_core__DOT___099589_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010874_)) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___099540_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___099543_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___099553_))));
    vlSelfRef.scalerv_core__DOT___099573_ = (((IData)(vlSelfRef.scalerv_core__DOT___099513_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099569_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099558_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099571_)));
    vlSelfRef.scalerv_core__DOT___099560_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010873_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099513_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099558_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___010873_)));
    vlSelfRef.scalerv_core__DOT___099514_ = ((IData)(vlSelfRef.scalerv_core__DOT___099500_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___099513_));
    vlSelfRef.scalerv_core__DOT___099597_ = (((IData)(vlSelfRef.scalerv_core__DOT___099576_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099593_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___099596_));
    vlSelfRef.scalerv_core__DOT___099582_ = ((IData)(vlSelfRef.scalerv_core__DOT___099579_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___099580_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___099581_)));
    vlSelfRef.scalerv_core__DOT___099697_ = ((IData)(vlSelfRef.scalerv_core__DOT___099543_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___099550_));
    vlSelfRef.scalerv_core__DOT___099555_ = ((IData)(vlSelfRef.scalerv_core__DOT___099543_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___099550_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___099553_)));
    vlSelfRef.scalerv_core__DOT___029130_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b483__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b523__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b483__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b523__05d)))));
    vlSelfRef.scalerv_core__DOT___029129_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b483__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b523__05d))));
    vlSelfRef.scalerv_core__DOT___099426_ = ((IData)(vlSelfRef.scalerv_core__DOT___099375_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___099376_));
    vlSelfRef.scalerv_core__DOT___100036_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___100009_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010864_)));
    vlSelfRef.scalerv_core__DOT___100010_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010864_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___100009_))));
    vlSelfRef.scalerv_core__DOT___099465_ = ((IData)(vlSelfRef.scalerv_core__DOT___099338_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___099342_));
    vlSelfRef.scalerv_core__DOT___099295_ = ((IData)(vlSelfRef.scalerv_core__DOT___099273_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___099279_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___099294_)));
    vlSelfRef.scalerv_core__DOT___337739___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001087_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___099294_));
    vlSelfRef.scalerv_core__DOT___099344_ = ((IData)(vlSelfRef.scalerv_core__DOT___099338_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___099342_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___099343_)));
    vlSelfRef.scalerv_core__DOT___099317_ = (((IData)(vlSelfRef.scalerv_core__DOT___099297_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099312_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___099316_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099310_)));
    vlSelfRef.scalerv_core__DOT___099363_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010878_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099316_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___010878_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099297_)));
    vlSelfRef.scalerv_core__DOT___099348_ = ((IData)(vlSelfRef.scalerv_core__DOT___099347_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___099316_));
    vlSelfRef.scalerv_core__DOT___100109_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___100003_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010864_)));
    vlSelfRef.scalerv_core__DOT___100141_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010864_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___100003_))));
    vlSelfRef.scalerv_core__DOT___380855___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___041093_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___041092_));
    vlSelfRef.scalerv_core__DOT___100093_ = ((IData)(vlSelfRef.scalerv_core__DOT___100034_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___100000_));
    vlSelfRef.scalerv_core__DOT___100120_ = ((IData)(vlSelfRef.scalerv_core__DOT___100000_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___100016_));
    vlSelfRef.scalerv_core__DOT___100142_ = ((IData)(vlSelfRef.scalerv_core__DOT___099982_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___100000_));
    vlSelfRef.scalerv_core__DOT___100058_ = ((IData)(vlSelfRef.scalerv_core__DOT___100000_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___100014_));
    vlSelfRef.scalerv_core__DOT___100015_ = ((IData)(vlSelfRef.scalerv_core__DOT___100002_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___100000_));
    vlSelfRef.scalerv_core__DOT___100004_ = (((IData)(vlSelfRef.scalerv_core__DOT___010863_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___100000_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___100003_));
    vlSelfRef.scalerv_core__DOT___100115_ = ((IData)(vlSelfRef.scalerv_core__DOT___100023_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___100024_));
    vlSelfRef.scalerv_core__DOT___100106_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___099969_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010864_)));
    vlSelfRef.scalerv_core__DOT___099970_ = ((IData)(vlSelfRef.scalerv_core__DOT___099959_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___099969_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b605__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___099982_) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___099980_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___001138_) 
                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099978_)) 
                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___100052_)))))) 
           | ((((IData)(vlSelfRef.scalerv_core__DOT___099982_) 
                & (IData)(vlSelfRef.scalerv_core__DOT___099978_)) 
               | (IData)(vlSelfRef.scalerv_core__DOT___100052_)) 
              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001138_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___099980_)))));
    vlSelfRef.scalerv_core__DOT___100027_ = (((IData)(vlSelfRef.scalerv_core__DOT___010863_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010864_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___099980_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___099962_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___100020_)));
    vlSelfRef.scalerv_core__DOT___100011_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___099992_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___010863_)) 
                                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___099962_)) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___010863_)) 
                                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT___099980_)) 
                                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___099992_))) 
                                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099980_)) 
                                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___099962_)))))));
    vlSelfRef.scalerv_core__DOT___099981_ = ((IData)(vlSelfRef.scalerv_core__DOT___099978_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___099980_));
    vlSelfRef.scalerv_core__DOT___026513_ = ((IData)(vlSelfRef.scalerv_core__DOT___396209___DOT__int_fwire_2) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b561__05d)) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b601__05d))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___040982_)));
    vlSelfRef.scalerv_core__DOT___042708_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b562__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b602__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b562__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b602__05d)))));
    vlSelfRef.scalerv_core__DOT___042707_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b562__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b602__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b564__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___099928_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___099929_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099928_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___099929_)))));
    vlSelfRef.scalerv_core__DOT___099238_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010884_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___099093_))));
    vlSelfRef.scalerv_core__DOT___099094_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___099093_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010884_)));
    vlSelfRef.scalerv_core__DOT___098301_ = ((IData)(vlSelfRef.scalerv_core__DOT___098299_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___098300_));
    vlSelfRef.scalerv_core__DOT___098389_ = ((IData)(vlSelfRef.scalerv_core__DOT___010825_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___098292_));
    vlSelfRef.scalerv_core__DOT___098310_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098292_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010825_)));
    vlSelfRef.scalerv_core__DOT___034531_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b243__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b283__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b243__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b283__05d)))));
    vlSelfRef.scalerv_core__DOT___034530_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b243__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b283__05d))));
    vlSelfRef.scalerv_core__DOT___098254_ = (((IData)(vlSelfRef.scalerv_core__DOT___010825_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___098242_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___098253_));
    vlSelfRef.scalerv_core__DOT___098373_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098285_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___098276_))));
    vlSelfRef.scalerv_core__DOT___098337_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098313_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___098276_))));
    vlSelfRef.scalerv_core__DOT___098401_ = ((IData)(vlSelfRef.scalerv_core__DOT___098263_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___098276_));
    vlSelfRef.scalerv_core__DOT___098293_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___010824_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___098276_));
    vlSelfRef.scalerv_core__DOT___098317_ = (((IData)(vlSelfRef.scalerv_core__DOT___098313_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___098315_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___098316_));
    vlSelfRef.scalerv_core__DOT___098371_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098280_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010825_)));
    vlSelfRef.scalerv_core__DOT___098400_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010825_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___098280_))));
    vlSelfRef.scalerv_core__DOT___098282_ = (((IData)(vlSelfRef.scalerv_core__DOT___098274_) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___010824_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___098276_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___098280_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___010825_));
    vlSelfRef.scalerv_core__DOT___098267_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098264_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___098266_))));
    vlSelfRef.scalerv_core__DOT___098328_ = ((IData)(vlSelfRef.scalerv_core__DOT___098264_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___098327_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b204__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___097967_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___097975_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097967_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___097975_)))));
    vlSelfRef.scalerv_core__DOT___097814_ = (((IData)(vlSelfRef.scalerv_core__DOT___097799_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___097813_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___097764_));
    vlSelfRef.scalerv_core__DOT___097863_ = ((IData)(vlSelfRef.scalerv_core__DOT___097947_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___097862_));
    vlSelfRef.scalerv_core__DOT___097878_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___097851_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010835_)));
    vlSelfRef.scalerv_core__DOT___097852_ = ((IData)(vlSelfRef.scalerv_core__DOT___010835_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___097851_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b205__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___097842_) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___097826_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___001069_) 
                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097830_)) 
                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___097887_)))))) 
           | ((((IData)(vlSelfRef.scalerv_core__DOT___097842_) 
                & (IData)(vlSelfRef.scalerv_core__DOT___097830_)) 
               | (IData)(vlSelfRef.scalerv_core__DOT___097887_)) 
              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001069_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___097826_)))));
    vlSelfRef.scalerv_core__DOT___097871_ = (((IData)(vlSelfRef.scalerv_core__DOT___097826_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___097858_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___097859_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___097771_)));
    vlSelfRef.scalerv_core__DOT___097828_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010834_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___097826_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___010834_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___097771_)));
    vlSelfRef.scalerv_core__DOT___097841_ = ((IData)(vlSelfRef.scalerv_core__DOT___097826_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___097830_));
    vlSelfRef.scalerv_core__DOT___097641_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___097622_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010840_)));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b165__05d 
        = (((IData)(vlSelfRef.scalerv_core__DOT___097613_) 
            & ((IData)(vlSelfRef.scalerv_core__DOT___097591_) 
               & ((IData)(vlSelfRef.scalerv_core__DOT___001067_) 
                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097600_)) 
                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___097672_)))))) 
           | ((((IData)(vlSelfRef.scalerv_core__DOT___097613_) 
                & (IData)(vlSelfRef.scalerv_core__DOT___097600_)) 
               | (IData)(vlSelfRef.scalerv_core__DOT___097672_)) 
              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001067_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___097591_)))));
    vlSelfRef.scalerv_core__DOT___097644_ = (((IData)(vlSelfRef.scalerv_core__DOT___097591_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___097630_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___097631_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___097594_)));
    vlSelfRef.scalerv_core__DOT___097596_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___010839_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___097591_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___010839_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___097594_)));
    vlSelfRef.scalerv_core__DOT___097612_ = ((IData)(vlSelfRef.scalerv_core__DOT___097591_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___097600_));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b404__05d 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___099048_)) 
            & (IData)(vlSelfRef.scalerv_core__DOT___098924_)) 
           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098924_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___099048_)));
    vlSelfRef.scalerv_core__DOT___045544_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b402__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b442__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b402__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b442__05d)))));
    vlSelfRef.scalerv_core__DOT___045543_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b402__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b442__05d))));
    vlSelfRef.scalerv_core__DOT___380372___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___045542_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___045541_));
    vlSelfRef.scalerv_core__DOT___098906_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098905_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___010889_)));
    vlSelfRef.scalerv_core__DOT___098940_ = ((IData)(vlSelfRef.scalerv_core__DOT___010889_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___098905_));
    vlSelfRef.scalerv_core__DOT___016541_ = ((IData)(vlSelfRef.scalerv_core__DOT___393905___DOT__int_fwire_2) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b201__05d)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___048421_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393905___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___038911_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b162__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b202__05d)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b162__05d)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b202__05d)))));
    vlSelfRef.scalerv_core__DOT___038910_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b162__05d)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b202__05d))));
    vlSelfRef.scalerv_core__DOT__u_vec__02eu_vmxdotp__02ep_signed__05b164__05d 
        = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___097747_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___097755_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___097747_)) 
                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___097755_)))));
}
