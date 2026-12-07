source /OpenROAD-flow-scripts/flow/platforms/asap7/liberty_suppressions.tcl
read_liberty /OpenROAD-flow-scripts/flow/platforms/asap7/lib/NLDM/asap7sc7p5t_AO_RVT_TT_nldm_211120.lib.gz
read_liberty /OpenROAD-flow-scripts/flow/platforms/asap7/lib/NLDM/asap7sc7p5t_INVBUF_RVT_TT_nldm_220122.lib.gz
read_liberty /OpenROAD-flow-scripts/flow/platforms/asap7/lib/NLDM/asap7sc7p5t_OA_RVT_TT_nldm_211120.lib.gz
read_liberty /OpenROAD-flow-scripts/flow/platforms/asap7/lib/NLDM/asap7sc7p5t_SIMPLE_RVT_TT_nldm_211120.lib.gz
read_liberty /OpenROAD-flow-scripts/flow/platforms/asap7/lib/NLDM/asap7sc7p5t_SEQ_RVT_TT_nldm_220123.lib
read_db /work/asap7_orfs/work/results/asap7/scalerv_baseline/base/6_final.odb
read_sdc /work/asap7_orfs/scalerv_baseline/constraint.sdc
read_spef /work/asap7_orfs/work/results/asap7/scalerv_baseline/base/6_final.spef
puts "=== WORST_SLACK_MAX ==="
report_worst_slack -max
puts "=== WORST_SLACK_MIN ==="
report_worst_slack -min
puts "=== TNS_MAX ==="
report_tns -max
puts "=== TOP_CRITICAL_PATH ==="
report_checks -path_delay max -fields {slew cap input_pins fanout} -digits 3
exit
