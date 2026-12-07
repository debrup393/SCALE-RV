# gemm_mxfp4_k8_tiles: Y[2x8] = A[2x128] * B[8x128]^T   MXFP4 k=8   mode=scale-rv
# record=5B  K-blocks=16  tile=8  tiles=2
    vsetmx x0, mxfp4, mxfp4, 8, fp32
    scale.inv
    li t0, 0
    li t1, 5
    scale.pred t0, t1, 0x40
    li s0, 0x30000
    li s1, 2
    li s2, 0x10000
    li s9, 80
    li s10, 32
    li s11, 80
m_loop:
    # ---- K tile 0: blocks 0..7
    addi s7, s2, 0
    vmx.ld.a v8, 0(s7)
    vmx.ld.a v9, 1(s7)
    vmx.ld.a v10, 2(s7)
    vmx.ld.a v11, 3(s7)
    vmx.ld.a v12, 4(s7)
    vmx.ld.a v13, 5(s7)
    vmx.ld.a v14, 6(s7)
    vmx.ld.a v15, 7(s7)
    li s3, 0x20000
    mv s8, s0
    li s4, 1
n_loop_0:
    vmx.ld.b v20, 0(s3)
    vmx.ld.b v21, 1(s3)
    vmx.ld.b v22, 2(s3)
    vmx.ld.b v23, 3(s3)
    vmx.ld.b v24, 4(s3)
    vmx.ld.b v25, 5(s3)
    vmx.ld.b v26, 6(s3)
    vmx.ld.b v27, 7(s3)
    scale.load t3, s7, s3, 0
    vmxdotp.z v2, v8, v20, t3, 0
    scale.load t3, s7, s3, 1
    vmxdotp v2, v9, v21, t3, 0
    scale.load t3, s7, s3, 2
    vmxdotp v2, v10, v22, t3, 0
    scale.load t3, s7, s3, 3
    vmxdotp v2, v11, v23, t3, 0
    scale.load t3, s7, s3, 4
    vmxdotp v2, v12, v24, t3, 0
    scale.load t3, s7, s3, 5
    vmxdotp v2, v13, v25, t3, 0
    scale.load t3, s7, s3, 6
    vmxdotp v2, v14, v26, t3, 0
    scale.load t3, s7, s3, 7
    vmxdotp v2, v15, v27, t3, 0
    add s3, s3, s9
    vmx.ld.b v20, 0(s3)
    vmx.ld.b v21, 1(s3)
    vmx.ld.b v22, 2(s3)
    vmx.ld.b v23, 3(s3)
    vmx.ld.b v24, 4(s3)
    vmx.ld.b v25, 5(s3)
    vmx.ld.b v26, 6(s3)
    vmx.ld.b v27, 7(s3)
    scale.load t3, s7, s3, 0
    vmxdotp.z v2, v8, v20, t3, 1
    scale.load t3, s7, s3, 1
    vmxdotp v2, v9, v21, t3, 1
    scale.load t3, s7, s3, 2
    vmxdotp v2, v10, v22, t3, 1
    scale.load t3, s7, s3, 3
    vmxdotp v2, v11, v23, t3, 1
    scale.load t3, s7, s3, 4
    vmxdotp v2, v12, v24, t3, 1
    scale.load t3, s7, s3, 5
    vmxdotp v2, v13, v25, t3, 1
    scale.load t3, s7, s3, 6
    vmxdotp v2, v14, v26, t3, 1
    scale.load t3, s7, s3, 7
    vmxdotp v2, v15, v27, t3, 1
    add s3, s3, s9
    vmx.ld.b v20, 0(s3)
    vmx.ld.b v21, 1(s3)
    vmx.ld.b v22, 2(s3)
    vmx.ld.b v23, 3(s3)
    vmx.ld.b v24, 4(s3)
    vmx.ld.b v25, 5(s3)
    vmx.ld.b v26, 6(s3)
    vmx.ld.b v27, 7(s3)
    scale.load t3, s7, s3, 0
    vmxdotp.z v2, v8, v20, t3, 2
    scale.load t3, s7, s3, 1
    vmxdotp v2, v9, v21, t3, 2
    scale.load t3, s7, s3, 2
    vmxdotp v2, v10, v22, t3, 2
    scale.load t3, s7, s3, 3
    vmxdotp v2, v11, v23, t3, 2
    scale.load t3, s7, s3, 4
    vmxdotp v2, v12, v24, t3, 2
    scale.load t3, s7, s3, 5
    vmxdotp v2, v13, v25, t3, 2
    scale.load t3, s7, s3, 6
    vmxdotp v2, v14, v26, t3, 2
    scale.load t3, s7, s3, 7
    vmxdotp v2, v15, v27, t3, 2
    add s3, s3, s9
    vmx.ld.b v20, 0(s3)
    vmx.ld.b v21, 1(s3)
    vmx.ld.b v22, 2(s3)
    vmx.ld.b v23, 3(s3)
    vmx.ld.b v24, 4(s3)
    vmx.ld.b v25, 5(s3)
    vmx.ld.b v26, 6(s3)
    vmx.ld.b v27, 7(s3)
    scale.load t3, s7, s3, 0
    vmxdotp.z v2, v8, v20, t3, 3
    scale.load t3, s7, s3, 1
    vmxdotp v2, v9, v21, t3, 3
    scale.load t3, s7, s3, 2
    vmxdotp v2, v10, v22, t3, 3
    scale.load t3, s7, s3, 3
    vmxdotp v2, v11, v23, t3, 3
    scale.load t3, s7, s3, 4
    vmxdotp v2, v12, v24, t3, 3
    scale.load t3, s7, s3, 5
    vmxdotp v2, v13, v25, t3, 3
    scale.load t3, s7, s3, 6
    vmxdotp v2, v14, v26, t3, 3
    scale.load t3, s7, s3, 7
    vmxdotp v2, v15, v27, t3, 3
    add s3, s3, s9
    vmx.ld.b v20, 0(s3)
    vmx.ld.b v21, 1(s3)
    vmx.ld.b v22, 2(s3)
    vmx.ld.b v23, 3(s3)
    vmx.ld.b v24, 4(s3)
    vmx.ld.b v25, 5(s3)
    vmx.ld.b v26, 6(s3)
    vmx.ld.b v27, 7(s3)
    scale.load t3, s7, s3, 0
    vmxdotp.z v2, v8, v20, t3, 4
    scale.load t3, s7, s3, 1
    vmxdotp v2, v9, v21, t3, 4
    scale.load t3, s7, s3, 2
    vmxdotp v2, v10, v22, t3, 4
    scale.load t3, s7, s3, 3
    vmxdotp v2, v11, v23, t3, 4
    scale.load t3, s7, s3, 4
    vmxdotp v2, v12, v24, t3, 4
    scale.load t3, s7, s3, 5
    vmxdotp v2, v13, v25, t3, 4
    scale.load t3, s7, s3, 6
    vmxdotp v2, v14, v26, t3, 4
    scale.load t3, s7, s3, 7
    vmxdotp v2, v15, v27, t3, 4
    add s3, s3, s9
    vmx.ld.b v20, 0(s3)
    vmx.ld.b v21, 1(s3)
    vmx.ld.b v22, 2(s3)
    vmx.ld.b v23, 3(s3)
    vmx.ld.b v24, 4(s3)
    vmx.ld.b v25, 5(s3)
    vmx.ld.b v26, 6(s3)
    vmx.ld.b v27, 7(s3)
    scale.load t3, s7, s3, 0
    vmxdotp.z v2, v8, v20, t3, 5
    scale.load t3, s7, s3, 1
    vmxdotp v2, v9, v21, t3, 5
    scale.load t3, s7, s3, 2
    vmxdotp v2, v10, v22, t3, 5
    scale.load t3, s7, s3, 3
    vmxdotp v2, v11, v23, t3, 5
    scale.load t3, s7, s3, 4
    vmxdotp v2, v12, v24, t3, 5
    scale.load t3, s7, s3, 5
    vmxdotp v2, v13, v25, t3, 5
    scale.load t3, s7, s3, 6
    vmxdotp v2, v14, v26, t3, 5
    scale.load t3, s7, s3, 7
    vmxdotp v2, v15, v27, t3, 5
    add s3, s3, s9
    vmx.ld.b v20, 0(s3)
    vmx.ld.b v21, 1(s3)
    vmx.ld.b v22, 2(s3)
    vmx.ld.b v23, 3(s3)
    vmx.ld.b v24, 4(s3)
    vmx.ld.b v25, 5(s3)
    vmx.ld.b v26, 6(s3)
    vmx.ld.b v27, 7(s3)
    scale.load t3, s7, s3, 0
    vmxdotp.z v2, v8, v20, t3, 6
    scale.load t3, s7, s3, 1
    vmxdotp v2, v9, v21, t3, 6
    scale.load t3, s7, s3, 2
    vmxdotp v2, v10, v22, t3, 6
    scale.load t3, s7, s3, 3
    vmxdotp v2, v11, v23, t3, 6
    scale.load t3, s7, s3, 4
    vmxdotp v2, v12, v24, t3, 6
    scale.load t3, s7, s3, 5
    vmxdotp v2, v13, v25, t3, 6
    scale.load t3, s7, s3, 6
    vmxdotp v2, v14, v26, t3, 6
    scale.load t3, s7, s3, 7
    vmxdotp v2, v15, v27, t3, 6
    add s3, s3, s9
    vmx.ld.b v20, 0(s3)
    vmx.ld.b v21, 1(s3)
    vmx.ld.b v22, 2(s3)
    vmx.ld.b v23, 3(s3)
    vmx.ld.b v24, 4(s3)
    vmx.ld.b v25, 5(s3)
    vmx.ld.b v26, 6(s3)
    vmx.ld.b v27, 7(s3)
    scale.load t3, s7, s3, 0
    vmxdotp.z v2, v8, v20, t3, 7
    scale.load t3, s7, s3, 1
    vmxdotp v2, v9, v21, t3, 7
    scale.load t3, s7, s3, 2
    vmxdotp v2, v10, v22, t3, 7
    scale.load t3, s7, s3, 3
    vmxdotp v2, v11, v23, t3, 7
    scale.load t3, s7, s3, 4
    vmxdotp v2, v12, v24, t3, 7
    scale.load t3, s7, s3, 5
    vmxdotp v2, v13, v25, t3, 7
    scale.load t3, s7, s3, 6
    vmxdotp v2, v14, v26, t3, 7
    scale.load t3, s7, s3, 7
    vmxdotp v2, v15, v27, t3, 7
    add s3, s3, s9
    vse32 v2, 0(s8)
    addi s8, s8, 32
    addi s4, s4, -1
    bnez s4, n_loop_0
    # ---- K tile 1: blocks 8..15
    addi s7, s2, 40
    vmx.ld.a v8, 0(s7)
    vmx.ld.a v9, 1(s7)
    vmx.ld.a v10, 2(s7)
    vmx.ld.a v11, 3(s7)
    vmx.ld.a v12, 4(s7)
    vmx.ld.a v13, 5(s7)
    vmx.ld.a v14, 6(s7)
    vmx.ld.a v15, 7(s7)
    li s3, 0x20028
    mv s8, s0
    li s4, 1
n_loop_1:
    vle32 v2, 0(s8)
    vmx.ld.b v20, 0(s3)
    vmx.ld.b v21, 1(s3)
    vmx.ld.b v22, 2(s3)
    vmx.ld.b v23, 3(s3)
    vmx.ld.b v24, 4(s3)
    vmx.ld.b v25, 5(s3)
    vmx.ld.b v26, 6(s3)
    vmx.ld.b v27, 7(s3)
    scale.load t3, s7, s3, 0
    vmxdotp v2, v8, v20, t3, 0
    scale.load t3, s7, s3, 1
    vmxdotp v2, v9, v21, t3, 0
    scale.load t3, s7, s3, 2
    vmxdotp v2, v10, v22, t3, 0
    scale.load t3, s7, s3, 3
    vmxdotp v2, v11, v23, t3, 0
    scale.load t3, s7, s3, 4
    vmxdotp v2, v12, v24, t3, 0
    scale.load t3, s7, s3, 5
    vmxdotp v2, v13, v25, t3, 0
    scale.load t3, s7, s3, 6
    vmxdotp v2, v14, v26, t3, 0
    scale.load t3, s7, s3, 7
    vmxdotp v2, v15, v27, t3, 0
    add s3, s3, s9
    vmx.ld.b v20, 0(s3)
    vmx.ld.b v21, 1(s3)
    vmx.ld.b v22, 2(s3)
    vmx.ld.b v23, 3(s3)
    vmx.ld.b v24, 4(s3)
    vmx.ld.b v25, 5(s3)
    vmx.ld.b v26, 6(s3)
    vmx.ld.b v27, 7(s3)
    scale.load t3, s7, s3, 0
    vmxdotp v2, v8, v20, t3, 1
    scale.load t3, s7, s3, 1
    vmxdotp v2, v9, v21, t3, 1
    scale.load t3, s7, s3, 2
    vmxdotp v2, v10, v22, t3, 1
    scale.load t3, s7, s3, 3
    vmxdotp v2, v11, v23, t3, 1
    scale.load t3, s7, s3, 4
    vmxdotp v2, v12, v24, t3, 1
    scale.load t3, s7, s3, 5
    vmxdotp v2, v13, v25, t3, 1
    scale.load t3, s7, s3, 6
    vmxdotp v2, v14, v26, t3, 1
    scale.load t3, s7, s3, 7
    vmxdotp v2, v15, v27, t3, 1
    add s3, s3, s9
    vmx.ld.b v20, 0(s3)
    vmx.ld.b v21, 1(s3)
    vmx.ld.b v22, 2(s3)
    vmx.ld.b v23, 3(s3)
    vmx.ld.b v24, 4(s3)
    vmx.ld.b v25, 5(s3)
    vmx.ld.b v26, 6(s3)
    vmx.ld.b v27, 7(s3)
    scale.load t3, s7, s3, 0
    vmxdotp v2, v8, v20, t3, 2
    scale.load t3, s7, s3, 1
    vmxdotp v2, v9, v21, t3, 2
    scale.load t3, s7, s3, 2
    vmxdotp v2, v10, v22, t3, 2
    scale.load t3, s7, s3, 3
    vmxdotp v2, v11, v23, t3, 2
    scale.load t3, s7, s3, 4
    vmxdotp v2, v12, v24, t3, 2
    scale.load t3, s7, s3, 5
    vmxdotp v2, v13, v25, t3, 2
    scale.load t3, s7, s3, 6
    vmxdotp v2, v14, v26, t3, 2
    scale.load t3, s7, s3, 7
    vmxdotp v2, v15, v27, t3, 2
    add s3, s3, s9
    vmx.ld.b v20, 0(s3)
    vmx.ld.b v21, 1(s3)
    vmx.ld.b v22, 2(s3)
    vmx.ld.b v23, 3(s3)
    vmx.ld.b v24, 4(s3)
    vmx.ld.b v25, 5(s3)
    vmx.ld.b v26, 6(s3)
    vmx.ld.b v27, 7(s3)
    scale.load t3, s7, s3, 0
    vmxdotp v2, v8, v20, t3, 3
    scale.load t3, s7, s3, 1
    vmxdotp v2, v9, v21, t3, 3
    scale.load t3, s7, s3, 2
    vmxdotp v2, v10, v22, t3, 3
    scale.load t3, s7, s3, 3
    vmxdotp v2, v11, v23, t3, 3
    scale.load t3, s7, s3, 4
    vmxdotp v2, v12, v24, t3, 3
    scale.load t3, s7, s3, 5
    vmxdotp v2, v13, v25, t3, 3
    scale.load t3, s7, s3, 6
    vmxdotp v2, v14, v26, t3, 3
    scale.load t3, s7, s3, 7
    vmxdotp v2, v15, v27, t3, 3
    add s3, s3, s9
    vmx.ld.b v20, 0(s3)
    vmx.ld.b v21, 1(s3)
    vmx.ld.b v22, 2(s3)
    vmx.ld.b v23, 3(s3)
    vmx.ld.b v24, 4(s3)
    vmx.ld.b v25, 5(s3)
    vmx.ld.b v26, 6(s3)
    vmx.ld.b v27, 7(s3)
    scale.load t3, s7, s3, 0
    vmxdotp v2, v8, v20, t3, 4
    scale.load t3, s7, s3, 1
    vmxdotp v2, v9, v21, t3, 4
    scale.load t3, s7, s3, 2
    vmxdotp v2, v10, v22, t3, 4
    scale.load t3, s7, s3, 3
    vmxdotp v2, v11, v23, t3, 4
    scale.load t3, s7, s3, 4
    vmxdotp v2, v12, v24, t3, 4
    scale.load t3, s7, s3, 5
    vmxdotp v2, v13, v25, t3, 4
    scale.load t3, s7, s3, 6
    vmxdotp v2, v14, v26, t3, 4
    scale.load t3, s7, s3, 7
    vmxdotp v2, v15, v27, t3, 4
    add s3, s3, s9
    vmx.ld.b v20, 0(s3)
    vmx.ld.b v21, 1(s3)
    vmx.ld.b v22, 2(s3)
    vmx.ld.b v23, 3(s3)
    vmx.ld.b v24, 4(s3)
    vmx.ld.b v25, 5(s3)
    vmx.ld.b v26, 6(s3)
    vmx.ld.b v27, 7(s3)
    scale.load t3, s7, s3, 0
    vmxdotp v2, v8, v20, t3, 5
    scale.load t3, s7, s3, 1
    vmxdotp v2, v9, v21, t3, 5
    scale.load t3, s7, s3, 2
    vmxdotp v2, v10, v22, t3, 5
    scale.load t3, s7, s3, 3
    vmxdotp v2, v11, v23, t3, 5
    scale.load t3, s7, s3, 4
    vmxdotp v2, v12, v24, t3, 5
    scale.load t3, s7, s3, 5
    vmxdotp v2, v13, v25, t3, 5
    scale.load t3, s7, s3, 6
    vmxdotp v2, v14, v26, t3, 5
    scale.load t3, s7, s3, 7
    vmxdotp v2, v15, v27, t3, 5
    add s3, s3, s9
    vmx.ld.b v20, 0(s3)
    vmx.ld.b v21, 1(s3)
    vmx.ld.b v22, 2(s3)
    vmx.ld.b v23, 3(s3)
    vmx.ld.b v24, 4(s3)
    vmx.ld.b v25, 5(s3)
    vmx.ld.b v26, 6(s3)
    vmx.ld.b v27, 7(s3)
    scale.load t3, s7, s3, 0
    vmxdotp v2, v8, v20, t3, 6
    scale.load t3, s7, s3, 1
    vmxdotp v2, v9, v21, t3, 6
    scale.load t3, s7, s3, 2
    vmxdotp v2, v10, v22, t3, 6
    scale.load t3, s7, s3, 3
    vmxdotp v2, v11, v23, t3, 6
    scale.load t3, s7, s3, 4
    vmxdotp v2, v12, v24, t3, 6
    scale.load t3, s7, s3, 5
    vmxdotp v2, v13, v25, t3, 6
    scale.load t3, s7, s3, 6
    vmxdotp v2, v14, v26, t3, 6
    scale.load t3, s7, s3, 7
    vmxdotp v2, v15, v27, t3, 6
    add s3, s3, s9
    vmx.ld.b v20, 0(s3)
    vmx.ld.b v21, 1(s3)
    vmx.ld.b v22, 2(s3)
    vmx.ld.b v23, 3(s3)
    vmx.ld.b v24, 4(s3)
    vmx.ld.b v25, 5(s3)
    vmx.ld.b v26, 6(s3)
    vmx.ld.b v27, 7(s3)
    scale.load t3, s7, s3, 0
    vmxdotp v2, v8, v20, t3, 7
    scale.load t3, s7, s3, 1
    vmxdotp v2, v9, v21, t3, 7
    scale.load t3, s7, s3, 2
    vmxdotp v2, v10, v22, t3, 7
    scale.load t3, s7, s3, 3
    vmxdotp v2, v11, v23, t3, 7
    scale.load t3, s7, s3, 4
    vmxdotp v2, v12, v24, t3, 7
    scale.load t3, s7, s3, 5
    vmxdotp v2, v13, v25, t3, 7
    scale.load t3, s7, s3, 6
    vmxdotp v2, v14, v26, t3, 7
    scale.load t3, s7, s3, 7
    vmxdotp v2, v15, v27, t3, 7
    add s3, s3, s9
    vse32 v2, 0(s8)
    addi s8, s8, 32
    addi s4, s4, -1
    bnez s4, n_loop_1
    add s0, s0, s10
    add s2, s2, s11
    addi s1, s1, -1
    beqz s1, m_done
    j m_loop
m_done:
    halt
