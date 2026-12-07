// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vscalerv_core__pch.h"

//============================================================
// Constructors

Vscalerv_core::Vscalerv_core(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vscalerv_core__Syms(contextp(), _vcname__, this)}
    , clk{vlSymsp->TOP.clk}
    , rst_n{vlSymsp->TOP.rst_n}
    , dmem_req{vlSymsp->TOP.dmem_req}
    , dmem_we{vlSymsp->TOP.dmem_we}
    , dmem_wdata{vlSymsp->TOP.dmem_wdata}
    , dmem_rdata{vlSymsp->TOP.dmem_rdata}
    , dmem_ready{vlSymsp->TOP.dmem_ready}
    , halted{vlSymsp->TOP.halted}
    , error{vlSymsp->TOP.error}
    , imem_addr{vlSymsp->TOP.imem_addr}
    , imem_rdata{vlSymsp->TOP.imem_rdata}
    , dmem_addr{vlSymsp->TOP.dmem_addr}
    , cycle_count{vlSymsp->TOP.cycle_count}
    , instret{vlSymsp->TOP.instret}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vscalerv_core::Vscalerv_core(const char* _vcname__)
    : Vscalerv_core(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vscalerv_core::~Vscalerv_core() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vscalerv_core___024root___eval_debug_assertions(Vscalerv_core___024root* vlSelf);
#endif  // VL_DEBUG
void Vscalerv_core___024root___eval_static(Vscalerv_core___024root* vlSelf);
void Vscalerv_core___024root___eval_initial(Vscalerv_core___024root* vlSelf);
void Vscalerv_core___024root___eval_settle(Vscalerv_core___024root* vlSelf);
void Vscalerv_core___024root___eval(Vscalerv_core___024root* vlSelf);

void Vscalerv_core::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vscalerv_core::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vscalerv_core___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vscalerv_core___024root___eval_static(&(vlSymsp->TOP));
        Vscalerv_core___024root___eval_initial(&(vlSymsp->TOP));
        Vscalerv_core___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vscalerv_core___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vscalerv_core::eventsPending() { return false; }

uint64_t Vscalerv_core::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "No delays in the design");
    return 0;
}

//============================================================
// Utilities

const char* Vscalerv_core::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vscalerv_core___024root___eval_final(Vscalerv_core___024root* vlSelf);

VL_ATTR_COLD void Vscalerv_core::final() {
    Vscalerv_core___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vscalerv_core::hierName() const { return vlSymsp->name(); }
const char* Vscalerv_core::modelName() const { return "Vscalerv_core"; }
unsigned Vscalerv_core::threads() const { return 1; }
void Vscalerv_core::prepareClone() const { contextp()->prepareClone(); }
void Vscalerv_core::atClone() const {
    contextp()->threadPoolpOnClone();
}
