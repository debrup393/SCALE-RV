# Verilated -*- Makefile -*-
# DESCRIPTION: Verilator output: Make include file with class lists
#
# This file lists generated Verilated files, for including in higher level makefiles.
# See Vscalerv_core.mk for the caller.

### Switches...
# C11 constructs required?  0/1 (always on now)
VM_C11 = 1
# Timing enabled?  0/1
VM_TIMING = 0
# Coverage output mode?  0/1 (from --coverage)
VM_COVERAGE = 0
# Parallel builds?  0/1 (from --output-split)
VM_PARALLEL_BUILDS = 1
# Tracing output mode?  0/1 (from --trace/--trace-fst)
VM_TRACE = 1
# Tracing output mode in VCD format?  0/1 (from --trace)
VM_TRACE_VCD = 1
# Tracing output mode in FST format?  0/1 (from --trace-fst)
VM_TRACE_FST = 0

### Object file lists...
# Generated module classes, fast-path, compile with highest optimization
VM_CLASSES_FAST += \
	Vscalerv_core \
	Vscalerv_core___024root__DepSet_h194809d5__0 \
	Vscalerv_core___024root__DepSet_h03f66778__0 \
	Vscalerv_core___024root__DepSet_h03f66778__1 \
	Vscalerv_core___024root__DepSet_h03f66778__2 \
	Vscalerv_core___024root__DepSet_h03f66778__3 \
	Vscalerv_core___024root__DepSet_h03f66778__4 \
	Vscalerv_core___024root__DepSet_h03f66778__5 \
	Vscalerv_core___024root__DepSet_h03f66778__6 \
	Vscalerv_core___024root__DepSet_h03f66778__7 \
	Vscalerv_core___024root__DepSet_h03f66778__8 \
	Vscalerv_core___024root__DepSet_h03f66778__9 \
	Vscalerv_core___024root__DepSet_h03f66778__10 \
	Vscalerv_core___024root__DepSet_h03f66778__11 \
	Vscalerv_core___024root__DepSet_h03f66778__12 \
	Vscalerv_core___024root__DepSet_h03f66778__13 \
	Vscalerv_core___024root__DepSet_h03f66778__14 \
	Vscalerv_core___024root__DepSet_h03f66778__15 \
	Vscalerv_core___024root__DepSet_h03f66778__16 \
	Vscalerv_core___024root__DepSet_h03f66778__17 \
	Vscalerv_core___024root__DepSet_h03f66778__18 \
	Vscalerv_core___024root__DepSet_h03f66778__19 \
	Vscalerv_core___024root__DepSet_h03f66778__20 \
	Vscalerv_core___024root__DepSet_h03f66778__21 \
	Vscalerv_core___024root__DepSet_h03f66778__22 \
	Vscalerv_core___024root__DepSet_h03f66778__23 \
	Vscalerv_core___024root__DepSet_h03f66778__24 \
	Vscalerv_core___024root__DepSet_h03f66778__25 \
	Vscalerv_core___024root__DepSet_h03f66778__26 \
	Vscalerv_core___024root__DepSet_h03f66778__27 \
	Vscalerv_core___024root__DepSet_h03f66778__28 \
	Vscalerv_core___024root__DepSet_h03f66778__29 \
	Vscalerv_core___024root__DepSet_h03f66778__30 \
	Vscalerv_core___024root__DepSet_h03f66778__31 \
	Vscalerv_core___024root__DepSet_h03f66778__32 \
	Vscalerv_core___024root__DepSet_h03f66778__33 \
	Vscalerv_core___024root__DepSet_h03f66778__34 \
	Vscalerv_core___024root__DepSet_h03f66778__35 \
	Vscalerv_core___024root__DepSet_h03f66778__36 \
	Vscalerv_core___024root__DepSet_h03f66778__37 \
	Vscalerv_core___024root__DepSet_h03f66778__38 \
	Vscalerv_core___024root__DepSet_h03f66778__39 \
	Vscalerv_core___024root__DepSet_h03f66778__40 \
	Vscalerv_core___024root__DepSet_h03f66778__41 \
	Vscalerv_core___024root__DepSet_h03f66778__42 \
	Vscalerv_core___024root__DepSet_h03f66778__43 \
	Vscalerv_core___024root__DepSet_h03f66778__44 \
	Vscalerv_core___024root__DepSet_h03f66778__45 \
	Vscalerv_core___024root__DepSet_h03f66778__46 \
	Vscalerv_core___024root__DepSet_h03f66778__47 \
	Vscalerv_core___024root__DepSet_h03f66778__48 \
	Vscalerv_core___024root__DepSet_h03f66778__49 \
	Vscalerv_core___024root__DepSet_h03f66778__50 \
	Vscalerv_core___024root__DepSet_h03f66778__51 \
	Vscalerv_core___024root__DepSet_h03f66778__52 \
	Vscalerv_core___024root__DepSet_h03f66778__53 \
	Vscalerv_core___024root__DepSet_h03f66778__54 \
	Vscalerv_core___024root__DepSet_h03f66778__55 \
	Vscalerv_core___024root__DepSet_h03f66778__56 \
	Vscalerv_core___024root__DepSet_h03f66778__57 \
	Vscalerv_core___024root__DepSet_h03f66778__58 \
	Vscalerv_core___024root__DepSet_h03f66778__59 \
	Vscalerv_core___024root__DepSet_h03f66778__60 \
	Vscalerv_core___024root__DepSet_h03f66778__61 \
	Vscalerv_core___024root__DepSet_h03f66778__62 \
	Vscalerv_core___024root__DepSet_h03f66778__63 \
	Vscalerv_core___024root__DepSet_h03f66778__64 \
	Vscalerv_core___024root__DepSet_h03f66778__65 \
	Vscalerv_core___024root__DepSet_h03f66778__66 \
	Vscalerv_core___024root__DepSet_h03f66778__67 \
	Vscalerv_core___024root__DepSet_h03f66778__68 \
	Vscalerv_core___024root__DepSet_h03f66778__69 \
	Vscalerv_core___024root__DepSet_h03f66778__70 \
	Vscalerv_core___024root__DepSet_h03f66778__71 \
	Vscalerv_core___024root__DepSet_h03f66778__72 \
	Vscalerv_core___024root__DepSet_h03f66778__73 \
	Vscalerv_core___024root__DepSet_h03f66778__74 \
	Vscalerv_core___024root__DepSet_h03f66778__75 \
	Vscalerv_core___024root__DepSet_h03f66778__76 \
	Vscalerv_core___024root__DepSet_h03f66778__77 \
	Vscalerv_core___024root__DepSet_h03f66778__78 \
	Vscalerv_core___024root__DepSet_h03f66778__79 \
	Vscalerv_core___024root__DepSet_h03f66778__80 \
	Vscalerv_core___024root__DepSet_h03f66778__81 \
	Vscalerv_core___024root__DepSet_h03f66778__82 \
	Vscalerv_core___024root__DepSet_h03f66778__83 \
	Vscalerv_core___024root__DepSet_h03f66778__84 \
	Vscalerv_core___024root__DepSet_h03f66778__85 \
	Vscalerv_core___024root__DepSet_h03f66778__86 \
	Vscalerv_core___024root__DepSet_h03f66778__87 \
	Vscalerv_core___024root__DepSet_h03f66778__88 \
	Vscalerv_core___024root__DepSet_h03f66778__89 \
	Vscalerv_core___024root__DepSet_h03f66778__90 \
	Vscalerv_core___024root__DepSet_h03f66778__91 \
	Vscalerv_core___024root__DepSet_h03f66778__92 \
	Vscalerv_core___024root__DepSet_h03f66778__93 \
	Vscalerv_core___024root__DepSet_h03f66778__94 \
	Vscalerv_core___024root__DepSet_h03f66778__95 \
	Vscalerv_core___024root__DepSet_h03f66778__96 \
	Vscalerv_core___024root__DepSet_h03f66778__97 \
	Vscalerv_core___024root__DepSet_h03f66778__98 \
	Vscalerv_core___024root__DepSet_h03f66778__99 \
	Vscalerv_core___024root__DepSet_h03f66778__100 \
	Vscalerv_core___024root__DepSet_h03f66778__101 \
	Vscalerv_core___024root__DepSet_h03f66778__102 \
	Vscalerv_core___024root__DepSet_h03f66778__103 \
	Vscalerv_core___024root__DepSet_h03f66778__104 \
	Vscalerv_core___024root__DepSet_h03f66778__105 \
	Vscalerv_core___024root__DepSet_h03f66778__106 \
	Vscalerv_core___024root__DepSet_h03f66778__107 \
	Vscalerv_core___024root__DepSet_h03f66778__108 \
	Vscalerv_core___024root__DepSet_h03f66778__109 \
	Vscalerv_core___024root__DepSet_h03f66778__110 \
	Vscalerv_core___024root__DepSet_h03f66778__111 \
	Vscalerv_core___024root__DepSet_h03f66778__112 \
	Vscalerv_core___024root__DepSet_h03f66778__113 \
	Vscalerv_core___024root__DepSet_h03f66778__114 \
	Vscalerv_core___024root__DepSet_h03f66778__115 \
	Vscalerv_core___024root__DepSet_h03f66778__116 \
	Vscalerv_core___024root__DepSet_h03f66778__117 \
	Vscalerv_core___024root__DepSet_h03f66778__118 \
	Vscalerv_core___024root__DepSet_h03f66778__119 \
	Vscalerv_core___024root__DepSet_h03f66778__120 \
	Vscalerv_core___024root__DepSet_h03f66778__121 \
	Vscalerv_core___024root__DepSet_h03f66778__122 \
	Vscalerv_core___024root__DepSet_h03f66778__123 \
	Vscalerv_core___024root__DepSet_h03f66778__124 \
	Vscalerv_core___024root__DepSet_h03f66778__125 \
	Vscalerv_core___024root__DepSet_h03f66778__126 \
	Vscalerv_core___024root__DepSet_h03f66778__127 \

# Generated module classes, non-fast-path, compile with low/medium optimization
VM_CLASSES_SLOW += \
	Vscalerv_core___024root__Slow \
	Vscalerv_core___024root__DepSet_h194809d5__0__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__0__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__1__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__2__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__3__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__4__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__5__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__6__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__7__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__8__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__9__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__10__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__11__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__12__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__13__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__14__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__15__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__16__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__17__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__18__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__19__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__20__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__21__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__22__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__23__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__24__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__25__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__26__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__27__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__28__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__29__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__30__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__31__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__32__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__33__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__34__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__35__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__36__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__37__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__38__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__39__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__40__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__41__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__42__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__43__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__44__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__45__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__46__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__47__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__48__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__49__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__50__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__51__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__52__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__53__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__54__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__55__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__56__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__57__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__58__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__59__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__60__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__61__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__62__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__63__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__64__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__65__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__66__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__67__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__68__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__69__Slow \
	Vscalerv_core___024root__DepSet_h03f66778__70__Slow \

# Generated support classes, fast-path, compile with highest optimization
VM_SUPPORT_FAST += \
	Vscalerv_core__Trace__0 \
	Vscalerv_core__Trace__1 \
	Vscalerv_core__Trace__2 \
	Vscalerv_core__Trace__3 \
	Vscalerv_core__Trace__4 \
	Vscalerv_core__Trace__5 \
	Vscalerv_core__Trace__6 \
	Vscalerv_core__Trace__7 \
	Vscalerv_core__Trace__8 \
	Vscalerv_core__Trace__9 \
	Vscalerv_core__Trace__10 \
	Vscalerv_core__Trace__11 \
	Vscalerv_core__Trace__12 \

# Generated support classes, non-fast-path, compile with low/medium optimization
VM_SUPPORT_SLOW += \
	Vscalerv_core__Syms \
	Vscalerv_core__Trace__0__Slow \
	Vscalerv_core__TraceDecls__0__Slow \
	Vscalerv_core__Trace__1__Slow \
	Vscalerv_core__Trace__2__Slow \
	Vscalerv_core__Trace__3__Slow \
	Vscalerv_core__Trace__4__Slow \
	Vscalerv_core__Trace__5__Slow \
	Vscalerv_core__Trace__6__Slow \
	Vscalerv_core__Trace__7__Slow \
	Vscalerv_core__Trace__8__Slow \
	Vscalerv_core__Trace__9__Slow \
	Vscalerv_core__Trace__10__Slow \
	Vscalerv_core__Trace__11__Slow \
	Vscalerv_core__Trace__12__Slow \
	Vscalerv_core__Trace__13__Slow \
	Vscalerv_core__Trace__14__Slow \
	Vscalerv_core__Trace__15__Slow \
	Vscalerv_core__Trace__16__Slow \
	Vscalerv_core__Trace__17__Slow \
	Vscalerv_core__Trace__18__Slow \

# Global classes, need linked once per executable, fast-path, compile with highest optimization
VM_GLOBAL_FAST += \
	verilated \
	verilated_vcd_c \
	verilated_threads \

# Global classes, need linked once per executable, non-fast-path, compile with low/medium optimization
VM_GLOBAL_SLOW += \


# Verilated -*- Makefile -*-
