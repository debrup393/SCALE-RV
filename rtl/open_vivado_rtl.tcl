set PART     "xc7a200tfbg676-2"
set TOP      "scalerv_core"
set PROJ_DIR "build_vivado/scalerv_proj"

file mkdir build_vivado

# 1. Create Vivado project with all SCALE-RV SystemVerilog sources + header include path
create_project -force scalerv_proj $PROJ_DIR -part $PART
add_files -norecurse [glob src/*.sv src/*.svh]
set_property file_type SystemVerilog    [get_files *.sv]
set_property file_type {Verilog Header} [get_files *.svh]
set_property include_dirs [list [file normalize src]] [current_fileset]
set_property top $TOP [current_fileset]
update_compile_order -fileset sources_1

# Configure Out-of-Context synthesis so Synthesis/Implementation also work from Flow Navigator
set_property -name {STEPS.SYNTH_DESIGN.ARGS.MORE OPTIONS} -value {-mode out_of_context} -objects [get_runs synth_1]

# 2. Open Vivado's RTL Elaborated Design + Schematic
synth_design -rtl -name rtl_1
show_schematic [get_cells]

# 3. Export vector PDF of the top-level RTL schematic
write_schematic -format pdf -orientation landscape -force [file normalize build_vivado/scalerv_core_rtl.pdf]
puts "RTL Schematic exported to: [file normalize build_vivado/scalerv_core_rtl.pdf]"
