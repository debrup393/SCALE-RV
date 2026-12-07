set tag               [lindex $argv 0]
set mem_data_w        [lindex $argv 1]
set enable_scale_pred [lindex $argv 2]
set part_name         "xc7k325tffg900-2"

file mkdir "reports_${tag}"

read_verilog -sv [glob ./rtl/*.sv]
read_xdc ./constraints/scalerv_top.xdc

synth_design -top scalerv_core -part $part_name -mode out_of_context \
    -generic MEM_DATA_W=$mem_data_w \
    -generic ENABLE_SCALE_PRED=$enable_scale_pred

opt_design
place_design
phys_opt_design
route_design

report_timing_summary -delay_type max -max_paths 10 -file "reports_${tag}/timing_post_route.rpt"
report_utilization -hierarchical -hierarchical_depth 3 -file "reports_${tag}/util_post_route.rpt"
write_checkpoint -force "reports_${tag}/scalerv_core_routed.dcp"

foreach wl {gemm_large_mxfp8_k32 gemm_large_full_lane_t39} {
    set saif_file "./sim/${wl}_${tag}.saif"
    if {[file exists $saif_file]} {
        reset_switching_activity -all
        read_saif -strip_path tb_scalerv_core/u_dut $saif_file
        report_power -hierarchical -hierarchical_depth 2 -file "reports_${tag}/power_${wl}.rpt"
    } else {
        puts "WARNING: Missing SAIF trace $saif_file"
    }
}
exit
