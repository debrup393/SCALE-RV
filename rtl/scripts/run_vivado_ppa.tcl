set TOP_MODULE "scalerv_core"
set PART "xcku040-ffva1156-2-e"
set TARGET_CLK_MHZ 300.0
set TARGET_PERIOD_NS [expr {1000.0 / $TARGET_CLK_MHZ}]

set REPORT_DIR "rtl/build/pnr_reports"
file mkdir $REPORT_DIR

# 1. Read SystemVerilog RTL Sources
read_verilog -sv [glob rtl/src/*.sv]

# 2. Out-of-Context Synthesis
synth_design -top $TOP_MODULE -part $PART -mode out_of_context -flatten_hierarchy rebuilt

# 3. Clock Constraints (XDC)
create_clock -name clk -period $TARGET_PERIOD_NS [get_ports clk]
set_input_delay  -clock clk 0.5 [all_inputs -no_clocks]
set_output_delay -clock clk 0.5 [all_outputs]

# 4. Implementation (Place & Route)
opt_design
place_design
phys_opt_design
route_design

# 5. Timing Reports & Critical Path Extraction
report_timing_summary -delay_type min_max -max_paths 10 -file "$REPORT_DIR/timing_summary.rpt"
report_timing -nworst 1 -max_paths 1 -file "$REPORT_DIR/critical_path.rpt"

set wns [get_property SLACK [get_timing_paths -max_paths 1 -nworst 1 -setup]]
set achieved_period [expr {$TARGET_PERIOD_NS - $wns}]
set fmax_mhz [expr {1000.0 / $achieved_period}]

# 6. Power Analysis
set_operating_conditions -voltage 0.95 -ambient_temp 25.0
report_power -file "$REPORT_DIR/power_report.rpt"

# 7. Dump Metric Artifacts
set fp [open "$REPORT_DIR/ppa_summary.json" "w"]
puts $fp "{"
puts $fp "  \"target_clk_mhz\": $TARGET_CLK_MHZ,"
puts $fp "  \"achieved_period_ns\": $achieved_period,"
puts $fp "  \"fmax_mhz\": $fmax_mhz,"
puts $fp "  \"wns_ns\": $wns"
puts $fp "}"
close $fp

puts "\n======================================================="
puts " SCALE-RV Implementation & Timing Analysis Complete"
puts " Target Period : $TARGET_PERIOD_NS ns ($TARGET_CLK_MHZ MHz)"
puts " Achieved Fmax : [format "%.2f" $fmax_mhz] MHz (Slack: $wns ns)"
puts " Reports Saved : $REPORT_DIR"
puts "=======================================================\n"
exit