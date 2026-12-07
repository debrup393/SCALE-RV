export PLATFORM               = nangate45
export DESIGN_NAME            = scalerv_core
export DESIGN_NICKNAME        = scalerv_v2
export VERILOG_FILES          = $(sort $(wildcard /work/rtl/src/*.sv))
export VERILOG_INCLUDE_DIRS   = /work/rtl/src
export SDC_FILE               = /work/orfs_run/constraint.sdc

export SYNTH_ARGS             = -noshare
export SYNTH_MEMORY_MAX_BITS  = 16384
export CORE_UTILIZATION       = 35
export PLACE_DENSITY_LB_ADDON = 0.15
export TNS_END_PERCENT        = 0
