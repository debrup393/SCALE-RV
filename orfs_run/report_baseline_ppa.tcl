read_liberty /OpenROAD-flow-scripts/flow/platforms/nangate45/lib/NangateOpenCellLibrary_typical.lib
read_db /work/orfs_run/results/nangate45/scalerv_baseline/base/6_final.odb
read_sdc /work/orfs_run/results/nangate45/scalerv_baseline/base/6_final.sdc
read_spef /work/orfs_run/results/nangate45/scalerv_baseline/base/6_final.spef

puts "\n================ BASELINE FMAX & TIMING ================"
report_clock_min_period
report_checks -path_delay max -digits 3

puts "\n================ BASELINE POWER ================"
report_power -digits 4
