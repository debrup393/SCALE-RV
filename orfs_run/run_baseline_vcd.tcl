read_liberty /OpenROAD-flow-scripts/flow/platforms/nangate45/lib/NangateOpenCellLibrary_typical.lib
read_db /work/orfs_run/results/nangate45/scalerv_baseline/base/6_final.odb
read_sdc /work/orfs_run/results/nangate45/scalerv_baseline/base/6_final.sdc
read_spef /work/orfs_run/results/nangate45/scalerv_baseline/base/6_final.spef

puts "\n================ BASELINE FULL_LANE VCD POWER ================"
read_vcd -scope TOP/scalerv_core /work/sim/gemm_large_full_lane_t39_v2.vcd
report_power -digits 4

puts "\n================ BASELINE MXFP8 VCD POWER ================"
read_vcd -scope TOP/scalerv_core /work/sim/gemm_large_mxfp8_k32_v2.vcd
report_power -digits 4
