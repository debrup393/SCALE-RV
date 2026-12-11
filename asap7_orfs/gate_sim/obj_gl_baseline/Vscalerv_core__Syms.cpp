// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vscalerv_core__pch.h"
#include "Vscalerv_core.h"
#include "Vscalerv_core___024root.h"

// FUNCTIONS
Vscalerv_core__Syms::~Vscalerv_core__Syms()
{
}

Vscalerv_core__Syms::Vscalerv_core__Syms(VerilatedContext* contextp, const char* namep, Vscalerv_core* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
{
        // Check resources
        Verilated::stackCheck(32533);
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-9);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
}
