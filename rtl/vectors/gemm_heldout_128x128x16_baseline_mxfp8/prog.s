# gemm_heldout_128x128x16_baseline_mxfp8: Y[128x16] = A[128x128] * B[16x128]^T   MXFP8 k=32   mode=baseline
# record=33B  K-blocks=4  tile=4  tiles=1
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    scale.inv
    li s0, 0x30000
    li s1, 128
    li s2, 0x10000
    li s9, 132
    li s10, 64
    li s11, 132
m_loop:
    # ---- K tile 0: blocks 0..3
    addi s7, s2, 0
    vmx.ld.a v8, 0(s7)
    vmx.ld.a v9, 1(s7)
    vmx.ld.a v10, 2(s7)
    vmx.ld.a v11, 3(s7)
    lbu a0, 0(s7)
    lbu a1, 33(s7)
    lbu a2, 66(s7)
    lbu a3, 99(s7)
    li s3, 0x20000
    mv s8, s0
    li s4, 2
n_loop_0:
    vmx.ld.b v20, 0(s3)
    vmx.ld.b v21, 1(s3)
    vmx.ld.b v22, 2(s3)
    vmx.ld.b v23, 3(s3)
    lbu t0, 0(s3)
    lbu t1, 33(s3)
    slli t0, t0, 8
    or t2, a0, t0
    vmxdotp.z.r v2, v8, v20, t2, 0
    lbu t0, 66(s3)
    slli t1, t1, 8
    or t2, a1, t1
    vmxdotp.r v2, v9, v21, t2, 0
    lbu t1, 99(s3)
    slli t0, t0, 8
    or t2, a2, t0
    vmxdotp.r v2, v10, v22, t2, 0
    slli t1, t1, 8
    or t2, a3, t1
    vmxdotp.r v2, v11, v23, t2, 0
    add s3, s3, s9
    vmx.ld.b v20, 0(s3)
    vmx.ld.b v21, 1(s3)
    vmx.ld.b v22, 2(s3)
    vmx.ld.b v23, 3(s3)
    lbu t0, 0(s3)
    lbu t1, 33(s3)
    slli t0, t0, 8
    or t2, a0, t0
    vmxdotp.z.r v2, v8, v20, t2, 1
    lbu t0, 66(s3)
    slli t1, t1, 8
    or t2, a1, t1
    vmxdotp.r v2, v9, v21, t2, 1
    lbu t1, 99(s3)
    slli t0, t0, 8
    or t2, a2, t0
    vmxdotp.r v2, v10, v22, t2, 1
    slli t1, t1, 8
    or t2, a3, t1
    vmxdotp.r v2, v11, v23, t2, 1
    add s3, s3, s9
    vmx.ld.b v20, 0(s3)
    vmx.ld.b v21, 1(s3)
    vmx.ld.b v22, 2(s3)
    vmx.ld.b v23, 3(s3)
    lbu t0, 0(s3)
    lbu t1, 33(s3)
    slli t0, t0, 8
    or t2, a0, t0
    vmxdotp.z.r v2, v8, v20, t2, 2
    lbu t0, 66(s3)
    slli t1, t1, 8
    or t2, a1, t1
    vmxdotp.r v2, v9, v21, t2, 2
    lbu t1, 99(s3)
    slli t0, t0, 8
    or t2, a2, t0
    vmxdotp.r v2, v10, v22, t2, 2
    slli t1, t1, 8
    or t2, a3, t1
    vmxdotp.r v2, v11, v23, t2, 2
    add s3, s3, s9
    vmx.ld.b v20, 0(s3)
    vmx.ld.b v21, 1(s3)
    vmx.ld.b v22, 2(s3)
    vmx.ld.b v23, 3(s3)
    lbu t0, 0(s3)
    lbu t1, 33(s3)
    slli t0, t0, 8
    or t2, a0, t0
    vmxdotp.z.r v2, v8, v20, t2, 3
    lbu t0, 66(s3)
    slli t1, t1, 8
    or t2, a1, t1
    vmxdotp.r v2, v9, v21, t2, 3
    lbu t1, 99(s3)
    slli t0, t0, 8
    or t2, a2, t0
    vmxdotp.r v2, v10, v22, t2, 3
    slli t1, t1, 8
    or t2, a3, t1
    vmxdotp.r v2, v11, v23, t2, 3
    add s3, s3, s9
    vmx.ld.b v20, 0(s3)
    vmx.ld.b v21, 1(s3)
    vmx.ld.b v22, 2(s3)
    vmx.ld.b v23, 3(s3)
    lbu t0, 0(s3)
    lbu t1, 33(s3)
    slli t0, t0, 8
    or t2, a0, t0
    vmxdotp.z.r v2, v8, v20, t2, 4
    lbu t0, 66(s3)
    slli t1, t1, 8
    or t2, a1, t1
    vmxdotp.r v2, v9, v21, t2, 4
    lbu t1, 99(s3)
    slli t0, t0, 8
    or t2, a2, t0
    vmxdotp.r v2, v10, v22, t2, 4
    slli t1, t1, 8
    or t2, a3, t1
    vmxdotp.r v2, v11, v23, t2, 4
    add s3, s3, s9
    vmx.ld.b v20, 0(s3)
    vmx.ld.b v21, 1(s3)
    vmx.ld.b v22, 2(s3)
    vmx.ld.b v23, 3(s3)
    lbu t0, 0(s3)
    lbu t1, 33(s3)
    slli t0, t0, 8
    or t2, a0, t0
    vmxdotp.z.r v2, v8, v20, t2, 5
    lbu t0, 66(s3)
    slli t1, t1, 8
    or t2, a1, t1
    vmxdotp.r v2, v9, v21, t2, 5
    lbu t1, 99(s3)
    slli t0, t0, 8
    or t2, a2, t0
    vmxdotp.r v2, v10, v22, t2, 5
    slli t1, t1, 8
    or t2, a3, t1
    vmxdotp.r v2, v11, v23, t2, 5
    add s3, s3, s9
    vmx.ld.b v20, 0(s3)
    vmx.ld.b v21, 1(s3)
    vmx.ld.b v22, 2(s3)
    vmx.ld.b v23, 3(s3)
    lbu t0, 0(s3)
    lbu t1, 33(s3)
    slli t0, t0, 8
    or t2, a0, t0
    vmxdotp.z.r v2, v8, v20, t2, 6
    lbu t0, 66(s3)
    slli t1, t1, 8
    or t2, a1, t1
    vmxdotp.r v2, v9, v21, t2, 6
    lbu t1, 99(s3)
    slli t0, t0, 8
    or t2, a2, t0
    vmxdotp.r v2, v10, v22, t2, 6
    slli t1, t1, 8
    or t2, a3, t1
    vmxdotp.r v2, v11, v23, t2, 6
    add s3, s3, s9
    vmx.ld.b v20, 0(s3)
    vmx.ld.b v21, 1(s3)
    vmx.ld.b v22, 2(s3)
    vmx.ld.b v23, 3(s3)
    lbu t0, 0(s3)
    lbu t1, 33(s3)
    slli t0, t0, 8
    or t2, a0, t0
    vmxdotp.z.r v2, v8, v20, t2, 7
    lbu t0, 66(s3)
    slli t1, t1, 8
    or t2, a1, t1
    vmxdotp.r v2, v9, v21, t2, 7
    lbu t1, 99(s3)
    slli t0, t0, 8
    or t2, a2, t0
    vmxdotp.r v2, v10, v22, t2, 7
    slli t1, t1, 8
    or t2, a3, t1
    vmxdotp.r v2, v11, v23, t2, 7
    add s3, s3, s9
    vse32 v2, 0(s8)
    addi s8, s8, 32
    addi s4, s4, -1
    bnez s4, n_loop_0
    add s0, s0, s10
    add s2, s2, s11
    addi s1, s1, -1
    beqz s1, m_done
    j m_loop
m_done:
    halt
