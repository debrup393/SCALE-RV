open_saif ./sim/gemm_large_full_lane_t39_v2.saif
log_saif [get_objects -r /tb_scalerv_core/u_dut/*]
run all
close_saif
exit
