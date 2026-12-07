# gemm_mxfp4_k16_bf16: Y[3x16] = A[3x48] * B[16x48]^T   MXFP4 k=16 (bf16)   mode=scale-rv
# record=9B  K-blocks=3  tile=3  tiles=1
    vsetmx x0, mxfp4, mxfp4, 16, bf16
    scale.inv
    li t0, 0
    li t1, 9
    scale.pred t0, t1, 0x40
    li s0, 0x30000
    li s1, 3
    li s2, 0x10000
    li s9, 27
    li s10, 64
    li s11, 27
m_loop:
    # ---- K tile 0: blocks 0..2
    addi s7, s2, 0
    vmx.ld.a v8, 0(s7)
    vmx.ld.a v9, 1(s7)
    vmx.ld.a v10, 2(s7)
    li s3, 0x20000
    mv s8, s0
    li s4, 2
n_loop_0:
    vmx.ld.b v20, 0(s3)
    vmx.ld.b v21, 1(s3)
    vmx.ld.b v22, 2(s3)
    scale.load t3, s7, s3, 0
    vmxdotp.z v2, v8, v20, t3, 0
    scale.load t3, s7, s3, 1
    vmxdotp v2, v9, v21, t3, 0
    scale.load t3, s7, s3, 2
    vmxdotp v2, v10, v22, t3, 0
    add s3, s3, s9
    vmx.ld.b v20, 0(s3)
    vmx.ld.b v21, 1(s3)
    vmx.ld.b v22, 2(s3)
    scale.load t3, s7, s3, 0
    vmxdotp.z v2, v8, v20, t3, 1
    scale.load t3, s7, s3, 1
    vmxdotp v2, v9, v21, t3, 1
    scale.load t3, s7, s3, 2
    vmxdotp v2, v10, v22, t3, 1
    add s3, s3, s9
    vmx.ld.b v20, 0(s3)
    vmx.ld.b v21, 1(s3)
    vmx.ld.b v22, 2(s3)
    scale.load t3, s7, s3, 0
    vmxdotp.z v2, v8, v20, t3, 2
    scale.load t3, s7, s3, 1
    vmxdotp v2, v9, v21, t3, 2
    scale.load t3, s7, s3, 2
    vmxdotp v2, v10, v22, t3, 2
    add s3, s3, s9
    vmx.ld.b v20, 0(s3)
    vmx.ld.b v21, 1(s3)
    vmx.ld.b v22, 2(s3)
    scale.load t3, s7, s3, 0
    vmxdotp.z v2, v8, v20, t3, 3
    scale.load t3, s7, s3, 1
    vmxdotp v2, v9, v21, t3, 3
    scale.load t3, s7, s3, 2
    vmxdotp v2, v10, v22, t3, 3
    add s3, s3, s9
    vmx.ld.b v20, 0(s3)
    vmx.ld.b v21, 1(s3)
    vmx.ld.b v22, 2(s3)
    scale.load t3, s7, s3, 0
    vmxdotp.z v2, v8, v20, t3, 4
    scale.load t3, s7, s3, 1
    vmxdotp v2, v9, v21, t3, 4
    scale.load t3, s7, s3, 2
    vmxdotp v2, v10, v22, t3, 4
    add s3, s3, s9
    vmx.ld.b v20, 0(s3)
    vmx.ld.b v21, 1(s3)
    vmx.ld.b v22, 2(s3)
    scale.load t3, s7, s3, 0
    vmxdotp.z v2, v8, v20, t3, 5
    scale.load t3, s7, s3, 1
    vmxdotp v2, v9, v21, t3, 5
    scale.load t3, s7, s3, 2
    vmxdotp v2, v10, v22, t3, 5
    add s3, s3, s9
    vmx.ld.b v20, 0(s3)
    vmx.ld.b v21, 1(s3)
    vmx.ld.b v22, 2(s3)
    scale.load t3, s7, s3, 0
    vmxdotp.z v2, v8, v20, t3, 6
    scale.load t3, s7, s3, 1
    vmxdotp v2, v9, v21, t3, 6
    scale.load t3, s7, s3, 2
    vmxdotp v2, v10, v22, t3, 6
    add s3, s3, s9
    vmx.ld.b v20, 0(s3)
    vmx.ld.b v21, 1(s3)
    vmx.ld.b v22, 2(s3)
    scale.load t3, s7, s3, 0
    vmxdotp.z v2, v8, v20, t3, 7
    scale.load t3, s7, s3, 1
    vmxdotp v2, v9, v21, t3, 7
    scale.load t3, s7, s3, 2
    vmxdotp v2, v10, v22, t3, 7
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
