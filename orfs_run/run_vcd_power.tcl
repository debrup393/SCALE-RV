read_liberty /OpenROAD-flow-scripts/flow/platforms/nangate45/lib/NangateOpenCellLibrary_typical.lib
read_db /work/orfs_run/results/nangate45/scalerv_v2/base/6_final.odb
read_sdc /work/orfs_run/results/nangate45/scalerv_v2/base/6_final.sdc
read_spef /work/orfs_run/results/nangate45/scalerv_v2/base/6_final.spef

puts "\n================ POST-ROUTE TIMING SUMMARY ================"
report_checks -path_delay max -format full_clock_expanded -digits 3
report_clock_min_period

puts "\n================ TOTAL STATIC & DYNAMIC POWER ================"
report_power -digits 4

# Check for VCD file if available
set vcd_files [glob -nocomplain /work/*.vcd /work/sim/*.vcd /work/sim/vcd/*.vcd]
if {[llength $vcd_files] > 0} {
    set target_vcd [lindex $vcd_files 0]
    puts "\n================ VCD-BASED SWITCHING POWER ($target_vcd) ================"
    read_vcd -scope dut $target_vcd
    report_power -digits 4
} else {
    puts "\n[INFO] No .vcd file found in root or sim directories; reporting activity-based dynamic power."
}
