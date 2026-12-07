# gemm_heldout_32x384x48_baseline_mxfp8: Y[32x48] = A[32x384] * B[48x384]^T   MXFP8 k=32   mode=baseline
# record=33B  K-blocks=12  tile=12  tiles=1
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    scale.inv
    li s0, 0x30000
    li s1, 32
    li s2, 0x10000
    li s9, 396
    li s10, 192
    li s11, 396
m_loop:
    # ---- K tile 0: blocks 0..11
    addi s7, s2, 0
    vmx.ld.a v8, 0(s7)
    vmx.ld.a v9, 1(s7)
    vmx.ld.a v10, 2(s7)
    vmx.ld.a v11, 3(s7)
    vmx.ld.a v12, 4(s7)
    vmx.ld.a v13, 5(s7)
    vmx.ld.a v14, 6(s7)
    vmx.ld.a v15, 7(s7)
    vmx.ld.a v16, 8(s7)
    vmx.ld.a v17, 9(s7)
    vmx.ld.a v18, 10(s7)
    vmx.ld.a v19, 11(s7)
    lbu a0, 0(s7)
    lbu a1, 33(s7)
    lbu a2, 66(s7)
    lbu a3, 99(s7)
    lbu a4, 132(s7)
    lbu a5, 165(s7)
    lbu a6, 198(s7)
    lbu a7, 231(s7)
    lbu t4, 264(s7)
    lbu t5, 297(s7)
    lbu t6, 330(s7)
    lbu gp, 363(s7)
    li s3, 0x20000
    mv s8, s0
    li s4, 6
n_loop_0:
    vmx.ld.b v20, 0(s3)
    vmx.ld.b v21, 1(s3)
    vmx.ld.b v22, 2(s3)
    vmx.ld.b v23, 3(s3)
    vmx.ld.b v24, 4(s3)
    vmx.ld.b v25, 5(s3)
    vmx.ld.b v26, 6(s3)
    vmx.ld.b v27, 7(s3)
    vmx.ld.b v28, 8(s3)
    vmx.ld.b v29, 9(s3)
    vmx.ld.b v30, 10(s3)
    vmx.ld.b v31, 11(s3)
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
    lbu t0, 132(s3)
    slli t1, t1, 8
    or t2, a3, t1
    vmxdotp.r v2, v11, v23, t2, 0
    lbu t1, 165(s3)
    slli t0, t0, 8
    or t2, a4, t0
    vmxdotp.r v2, v12, v24, t2, 0
    lbu t0, 198(s3)
    slli t1, t1, 8
    or t2, a5, t1
    vmxdotp.r v2, v13, v25, t2, 0
    lbu t1, 231(s3)
    slli t0, t0, 8
    or t2, a6, t0
    vmxdotp.r v2, v14, v26, t2, 0
    lbu t0, 264(s3)
    slli t1, t1, 8
    or t2, a7, t1
    vmxdotp.r v2, v15, v27, t2, 0
    lbu t1, 297(s3)
    slli t0, t0, 8
    or t2, t4, t0
    vmxdotp.r v2, v16, v28, t2, 0
    lbu t0, 330(s3)
    slli t1, t1, 8
    or t2, t5, t1
    vmxdotp.r v2, v17, v29, t2, 0
    lbu t1, 363(s3)
    slli t0, t0, 8
    or t2, t6, t0
    vmxdotp.r v2, v18, v30, t2, 0
    slli t1, t1, 8
    or t2, gp, t1
    vmxdotp.r v2, v19, v31, t2, 0
    add s3, s3, s9
    vmx.ld.b v20, 0(s3)
    vmx.ld.b v21, 1(s3)
    vmx.ld.b v22, 2(s3)
    vmx.ld.b v23, 3(s3)
    vmx.ld.b v24, 4(s3)
    vmx.ld.b v25, 5(s3)
    vmx.ld.b v26, 6(s3)
    vmx.ld.b v27, 7(s3)
    vmx.ld.b v28, 8(s3)
    vmx.ld.b v29, 9(s3)
    vmx.ld.b v30, 10(s3)
    vmx.ld.b v31, 11(s3)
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
    lbu t0, 132(s3)
    slli t1, t1, 8
    or t2, a3, t1
    vmxdotp.r v2, v11, v23, t2, 1
    lbu t1, 165(s3)
    slli t0, t0, 8
    or t2, a4, t0
    vmxdotp.r v2, v12, v24, t2, 1
    lbu t0, 198(s3)
    slli t1, t1, 8
    or t2, a5, t1
    vmxdotp.r v2, v13, v25, t2, 1
    lbu t1, 231(s3)
    slli t0, t0, 8
    or t2, a6, t0
    vmxdotp.r v2, v14, v26, t2, 1
    lbu t0, 264(s3)
    slli t1, t1, 8
    or t2, a7, t1
    vmxdotp.r v2, v15, v27, t2, 1
    lbu t1, 297(s3)
    slli t0, t0, 8
    or t2, t4, t0
    vmxdotp.r v2, v16, v28, t2, 1
    lbu t0, 330(s3)
    slli t1, t1, 8
    or t2, t5, t1
    vmxdotp.r v2, v17, v29, t2, 1
    lbu t1, 363(s3)
    slli t0, t0, 8
    or t2, t6, t0
    vmxdotp.r v2, v18, v30, t2, 1
    slli t1, t1, 8
    or t2, gp, t1
    vmxdotp.r v2, v19, v31, t2, 1
    add s3, s3, s9
    vmx.ld.b v20, 0(s3)
    vmx.ld.b v21, 1(s3)
    vmx.ld.b v22, 2(s3)
    vmx.ld.b v23, 3(s3)
    vmx.ld.b v24, 4(s3)
    vmx.ld.b v25, 5(s3)
    vmx.ld.b v26, 6(s3)
    vmx.ld.b v27, 7(s3)
    vmx.ld.b v28, 8(s3)
    vmx.ld.b v29, 9(s3)
    vmx.ld.b v30, 10(s3)
    vmx.ld.b v31, 11(s3)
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
    lbu t0, 132(s3)
    slli t1, t1, 8
    or t2, a3, t1
    vmxdotp.r v2, v11, v23, t2, 2
    lbu t1, 165(s3)
    slli t0, t0, 8
    or t2, a4, t0
    vmxdotp.r v2, v12, v24, t2, 2
    lbu t0, 198(s3)
    slli t1, t1, 8
    or t2, a5, t1
    vmxdotp.r v2, v13, v25, t2, 2
    lbu t1, 231(s3)
    slli t0, t0, 8
    or t2, a6, t0
    vmxdotp.r v2, v14, v26, t2, 2
    lbu t0, 264(s3)
    slli t1, t1, 8
    or t2, a7, t1
    vmxdotp.r v2, v15, v27, t2, 2
    lbu t1, 297(s3)
    slli t0, t0, 8
    or t2, t4, t0
    vmxdotp.r v2, v16, v28, t2, 2
    lbu t0, 330(s3)
    slli t1, t1, 8
    or t2, t5, t1
    vmxdotp.r v2, v17, v29, t2, 2
    lbu t1, 363(s3)
    slli t0, t0, 8
    or t2, t6, t0
    vmxdotp.r v2, v18, v30, t2, 2
    slli t1, t1, 8
    or t2, gp, t1
    vmxdotp.r v2, v19, v31, t2, 2
    add s3, s3, s9
    vmx.ld.b v20, 0(s3)
    vmx.ld.b v21, 1(s3)
    vmx.ld.b v22, 2(s3)
    vmx.ld.b v23, 3(s3)
    vmx.ld.b v24, 4(s3)
    vmx.ld.b v25, 5(s3)
    vmx.ld.b v26, 6(s3)
    vmx.ld.b v27, 7(s3)
    vmx.ld.b v28, 8(s3)
    vmx.ld.b v29, 9(s3)
    vmx.ld.b v30, 10(s3)
    vmx.ld.b v31, 11(s3)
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
    lbu t0, 132(s3)
    slli t1, t1, 8
    or t2, a3, t1
    vmxdotp.r v2, v11, v23, t2, 3
    lbu t1, 165(s3)
    slli t0, t0, 8
    or t2, a4, t0
    vmxdotp.r v2, v12, v24, t2, 3
    lbu t0, 198(s3)
    slli t1, t1, 8
    or t2, a5, t1
    vmxdotp.r v2, v13, v25, t2, 3
    lbu t1, 231(s3)
    slli t0, t0, 8
    or t2, a6, t0
    vmxdotp.r v2, v14, v26, t2, 3
    lbu t0, 264(s3)
    slli t1, t1, 8
    or t2, a7, t1
    vmxdotp.r v2, v15, v27, t2, 3
    lbu t1, 297(s3)
    slli t0, t0, 8
    or t2, t4, t0
    vmxdotp.r v2, v16, v28, t2, 3
    lbu t0, 330(s3)
    slli t1, t1, 8
    or t2, t5, t1
    vmxdotp.r v2, v17, v29, t2, 3
    lbu t1, 363(s3)
    slli t0, t0, 8
    or t2, t6, t0
    vmxdotp.r v2, v18, v30, t2, 3
    slli t1, t1, 8
    or t2, gp, t1
    vmxdotp.r v2, v19, v31, t2, 3
    add s3, s3, s9
    vmx.ld.b v20, 0(s3)
    vmx.ld.b v21, 1(s3)
    vmx.ld.b v22, 2(s3)
    vmx.ld.b v23, 3(s3)
    vmx.ld.b v24, 4(s3)
    vmx.ld.b v25, 5(s3)
    vmx.ld.b v26, 6(s3)
    vmx.ld.b v27, 7(s3)
    vmx.ld.b v28, 8(s3)
    vmx.ld.b v29, 9(s3)
    vmx.ld.b v30, 10(s3)
    vmx.ld.b v31, 11(s3)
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
    lbu t0, 132(s3)
    slli t1, t1, 8
    or t2, a3, t1
    vmxdotp.r v2, v11, v23, t2, 4
    lbu t1, 165(s3)
    slli t0, t0, 8
    or t2, a4, t0
    vmxdotp.r v2, v12, v24, t2, 4
    lbu t0, 198(s3)
    slli t1, t1, 8
    or t2, a5, t1
    vmxdotp.r v2, v13, v25, t2, 4
    lbu t1, 231(s3)
    slli t0, t0, 8
    or t2, a6, t0
    vmxdotp.r v2, v14, v26, t2, 4
    lbu t0, 264(s3)
    slli t1, t1, 8
    or t2, a7, t1
    vmxdotp.r v2, v15, v27, t2, 4
    lbu t1, 297(s3)
    slli t0, t0, 8
    or t2, t4, t0
    vmxdotp.r v2, v16, v28, t2, 4
    lbu t0, 330(s3)
    slli t1, t1, 8
    or t2, t5, t1
    vmxdotp.r v2, v17, v29, t2, 4
    lbu t1, 363(s3)
    slli t0, t0, 8
    or t2, t6, t0
    vmxdotp.r v2, v18, v30, t2, 4
    slli t1, t1, 8
    or t2, gp, t1
    vmxdotp.r v2, v19, v31, t2, 4
    add s3, s3, s9
    vmx.ld.b v20, 0(s3)
    vmx.ld.b v21, 1(s3)
    vmx.ld.b v22, 2(s3)
    vmx.ld.b v23, 3(s3)
    vmx.ld.b v24, 4(s3)
    vmx.ld.b v25, 5(s3)
    vmx.ld.b v26, 6(s3)
    vmx.ld.b v27, 7(s3)
    vmx.ld.b v28, 8(s3)
    vmx.ld.b v29, 9(s3)
    vmx.ld.b v30, 10(s3)
    vmx.ld.b v31, 11(s3)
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
    lbu t0, 132(s3)
    slli t1, t1, 8
    or t2, a3, t1
    vmxdotp.r v2, v11, v23, t2, 5
    lbu t1, 165(s3)
    slli t0, t0, 8
    or t2, a4, t0
    vmxdotp.r v2, v12, v24, t2, 5
    lbu t0, 198(s3)
    slli t1, t1, 8
    or t2, a5, t1
    vmxdotp.r v2, v13, v25, t2, 5
    lbu t1, 231(s3)
    slli t0, t0, 8
    or t2, a6, t0
    vmxdotp.r v2, v14, v26, t2, 5
    lbu t0, 264(s3)
    slli t1, t1, 8
    or t2, a7, t1
    vmxdotp.r v2, v15, v27, t2, 5
    lbu t1, 297(s3)
    slli t0, t0, 8
    or t2, t4, t0
    vmxdotp.r v2, v16, v28, t2, 5
    lbu t0, 330(s3)
    slli t1, t1, 8
    or t2, t5, t1
    vmxdotp.r v2, v17, v29, t2, 5
    lbu t1, 363(s3)
    slli t0, t0, 8
    or t2, t6, t0
    vmxdotp.r v2, v18, v30, t2, 5
    slli t1, t1, 8
    or t2, gp, t1
    vmxdotp.r v2, v19, v31, t2, 5
    add s3, s3, s9
    vmx.ld.b v20, 0(s3)
    vmx.ld.b v21, 1(s3)
    vmx.ld.b v22, 2(s3)
    vmx.ld.b v23, 3(s3)
    vmx.ld.b v24, 4(s3)
    vmx.ld.b v25, 5(s3)
    vmx.ld.b v26, 6(s3)
    vmx.ld.b v27, 7(s3)
    vmx.ld.b v28, 8(s3)
    vmx.ld.b v29, 9(s3)
    vmx.ld.b v30, 10(s3)
    vmx.ld.b v31, 11(s3)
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
    lbu t0, 132(s3)
    slli t1, t1, 8
    or t2, a3, t1
    vmxdotp.r v2, v11, v23, t2, 6
    lbu t1, 165(s3)
    slli t0, t0, 8
    or t2, a4, t0
    vmxdotp.r v2, v12, v24, t2, 6
    lbu t0, 198(s3)
    slli t1, t1, 8
    or t2, a5, t1
    vmxdotp.r v2, v13, v25, t2, 6
    lbu t1, 231(s3)
    slli t0, t0, 8
    or t2, a6, t0
    vmxdotp.r v2, v14, v26, t2, 6
    lbu t0, 264(s3)
    slli t1, t1, 8
    or t2, a7, t1
    vmxdotp.r v2, v15, v27, t2, 6
    lbu t1, 297(s3)
    slli t0, t0, 8
    or t2, t4, t0
    vmxdotp.r v2, v16, v28, t2, 6
    lbu t0, 330(s3)
    slli t1, t1, 8
    or t2, t5, t1
    vmxdotp.r v2, v17, v29, t2, 6
    lbu t1, 363(s3)
    slli t0, t0, 8
    or t2, t6, t0
    vmxdotp.r v2, v18, v30, t2, 6
    slli t1, t1, 8
    or t2, gp, t1
    vmxdotp.r v2, v19, v31, t2, 6
    add s3, s3, s9
    vmx.ld.b v20, 0(s3)
    vmx.ld.b v21, 1(s3)
    vmx.ld.b v22, 2(s3)
    vmx.ld.b v23, 3(s3)
    vmx.ld.b v24, 4(s3)
    vmx.ld.b v25, 5(s3)
    vmx.ld.b v26, 6(s3)
    vmx.ld.b v27, 7(s3)
    vmx.ld.b v28, 8(s3)
    vmx.ld.b v29, 9(s3)
    vmx.ld.b v30, 10(s3)
    vmx.ld.b v31, 11(s3)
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
    lbu t0, 132(s3)
    slli t1, t1, 8
    or t2, a3, t1
    vmxdotp.r v2, v11, v23, t2, 7
    lbu t1, 165(s3)
    slli t0, t0, 8
    or t2, a4, t0
    vmxdotp.r v2, v12, v24, t2, 7
    lbu t0, 198(s3)
    slli t1, t1, 8
    or t2, a5, t1
    vmxdotp.r v2, v13, v25, t2, 7
    lbu t1, 231(s3)
    slli t0, t0, 8
    or t2, a6, t0
    vmxdotp.r v2, v14, v26, t2, 7
    lbu t0, 264(s3)
    slli t1, t1, 8
    or t2, a7, t1
    vmxdotp.r v2, v15, v27, t2, 7
    lbu t1, 297(s3)
    slli t0, t0, 8
    or t2, t4, t0
    vmxdotp.r v2, v16, v28, t2, 7
    lbu t0, 330(s3)
    slli t1, t1, 8
    or t2, t5, t1
    vmxdotp.r v2, v17, v29, t2, 7
    lbu t1, 363(s3)
    slli t0, t0, 8
    or t2, t6, t0
    vmxdotp.r v2, v18, v30, t2, 7
    slli t1, t1, 8
    or t2, gp, t1
    vmxdotp.r v2, v19, v31, t2, 7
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
