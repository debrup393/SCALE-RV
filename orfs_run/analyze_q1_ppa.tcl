read_liberty /OpenROAD-flow-scripts/flow/platforms/nangate45/lib/NangateOpenCellLibrary_typical.lib
read_db /work/orfs_run/results/nangate45/scalerv_v2/base/6_final.odb
read_sdc /work/orfs_run/results/nangate45/scalerv_v2/base/6_final.sdc
read_spef /work/orfs_run/results/nangate45/scalerv_v2/base/6_final.spef

puts "\n================ 1. TRUE FMAX & CRITICAL PATH ================"
report_clock_min_period
report_checks -path_delay max -format full_clock_expanded -digits 3 -group_count 3

puts "\n================ 2. AREA BREAKDOWN (VRF vs COMPUTE) ================"
set block [ord::get_db_block]
array set grp_area {}
array set grp_cnt  {}
set total_area 0.0

foreach inst [$block getInsts] {
    set name [$inst getName]
    set master [$inst getMaster]
    set area [expr {([$master getWidth] / 2000.0) * ([$master getHeight] / 2000.0)}]
    set total_area [expr {$total_area + $area}]

    if {[string match "*u_vrf*" $name]} {
        set grp "VRF_FlipFlops (u_vrf)"
    } elseif {[string match "*u_vector*" $name] || [string match "*vmxdotp*" $name] || [string match "*mx_quant*" $name]} {
        set grp "Vector_Compute_Datapath"
    } elseif {[string match "*u_scale*" $name] || [string match "*scale_cache*" $name]} {
        set grp "Scale_Aware_Unit_and_Cache"
    } elseif {[string match "*u_vlsu*" $name]} {
        set grp "VLSU"
    } elseif {[string match "*FILL*" $name] || [string match "*TAP*" $name]} {
        set grp "Physical_Fill_and_Tap"
    } else {
        set grp "Scalar_Control_and_Other"
    }
    if {![info exists grp_area($grp)]} { set grp_area($grp) 0.0; set grp_cnt($grp) 0 }
    set grp_area($grp) [expr {$grp_area($grp) + $area}]
    incr grp_cnt($grp)
}

foreach grp [lsort [array names grp_area]] {
    set pct [expr {100.0 * $grp_area($grp) / $total_area}]
    puts [format "%-30s | %8d insts | %10.2f um^2 (%5.1f%%)" $grp $grp_cnt($grp) $grp_area($grp) $pct]
}
puts [format "%-30s | %10.2f um^2 (100.0%%)" "TOTAL_ALL_INSTANCES" $total_area]

puts "\n================ 3. TOTAL & HIERARCHICAL POWER ================"
report_power -digits 4
