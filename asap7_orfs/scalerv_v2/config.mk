export PLATFORM          = asap7
export DESIGN_NICKNAME   = scalerv_v2
export DESIGN_NAME       = scalerv_core

# Update /work/rtl/src/*.sv if your SystemVerilog files are in another subfolder
export VERILOG_FILES     = $(sort $(wildcard /work/rtl/src/*.sv))
export SDC_FILE          = /work/asap7_orfs/scalerv_v2/constraint.sdc

export ABC_CLOCK_PERIOD_IN_PS = 12000
export CORE_UTILIZATION       = 35
export CORE_ASPECT_RATIO      = 1
export CORE_MARGIN            = 2
export PLACE_DENSITY_LB_ADDON = 0.20
export TNS_END_PERCENT        = 100
export SYNTH_HDL_FRONTEND = slang
export SYNTH_MEMORY_MAX_BITS  = 16384
