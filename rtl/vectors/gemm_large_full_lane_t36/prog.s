# gemm_large_full_lane_t36: Y[64x64] = A[64x256] * B[64x256]^T   full-lane k=32 fp32 (existing ISA)
# records [scale][block] back to back (17 B MXFP4 / 33 B MXFP8); 1 format byte per block
# VSETMX (A block fmt, B block fmt) before every VMXDOTP: the RTL decodes both operands with it
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    scale.inv
    li t0, 0
    li t1, 0
    scale.pred t0, t1, 0x40
    li s0, 0x30000
    li s1, 64
    li s2, 0x10000
    li s5, 0x40000
m_loop:
    mv s7, s2
    lbu t0, 0(s5)
    bnez t0, fl8_0
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    mv a0, s7
    vmx.ld.a v8, 0(s7)
    addi s7, s7, 17
    j fld_0
fl8_0:
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    mv a0, s7
    vmx.ld.a v8, 0(s7)
    addi s7, s7, 33
fld_0:
    lbu t0, 1(s5)
    bnez t0, fl8_1
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    mv a1, s7
    vmx.ld.a v9, 0(s7)
    addi s7, s7, 17
    j fld_1
fl8_1:
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    mv a1, s7
    vmx.ld.a v9, 0(s7)
    addi s7, s7, 33
fld_1:
    lbu t0, 2(s5)
    bnez t0, fl8_2
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    mv a2, s7
    vmx.ld.a v10, 0(s7)
    addi s7, s7, 17
    j fld_2
fl8_2:
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    mv a2, s7
    vmx.ld.a v10, 0(s7)
    addi s7, s7, 33
fld_2:
    lbu t0, 3(s5)
    bnez t0, fl8_3
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    mv a3, s7
    vmx.ld.a v11, 0(s7)
    addi s7, s7, 17
    j fld_3
fl8_3:
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    mv a3, s7
    vmx.ld.a v11, 0(s7)
    addi s7, s7, 33
fld_3:
    lbu t0, 4(s5)
    bnez t0, fl8_4
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    mv a4, s7
    vmx.ld.a v12, 0(s7)
    addi s7, s7, 17
    j fld_4
fl8_4:
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    mv a4, s7
    vmx.ld.a v12, 0(s7)
    addi s7, s7, 33
fld_4:
    lbu t0, 5(s5)
    bnez t0, fl8_5
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    mv a5, s7
    vmx.ld.a v13, 0(s7)
    addi s7, s7, 17
    j fld_5
fl8_5:
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    mv a5, s7
    vmx.ld.a v13, 0(s7)
    addi s7, s7, 33
fld_5:
    lbu t0, 6(s5)
    bnez t0, fl8_6
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    mv a6, s7
    vmx.ld.a v14, 0(s7)
    addi s7, s7, 17
    j fld_6
fl8_6:
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    mv a6, s7
    vmx.ld.a v14, 0(s7)
    addi s7, s7, 33
fld_6:
    lbu t0, 7(s5)
    bnez t0, fl8_7
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    mv a7, s7
    vmx.ld.a v15, 0(s7)
    addi s7, s7, 17
    j fld_7
fl8_7:
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    mv a7, s7
    vmx.ld.a v15, 0(s7)
    addi s7, s7, 33
fld_7:
    mv s2, s7
    mv s9, s5
    addi s5, s5, 8
    mv s8, s0
    li s3, 0x20000
    # ---- pass 0: output groups 0..7 (accumulators v0..v7)
    lbu t0, 0(s9)
    bnez t0, fa8_8
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v0, v8, v20, t3, 0
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v0, v8, v20, t3, 1
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v0, v8, v20, t3, 2
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v0, v8, v20, t3, 3
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v0, v8, v20, t3, 5
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v1, v8, v20, t3, 0
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v1, v8, v20, t3, 1
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v1, v8, v20, t3, 2
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v1, v8, v20, t3, 3
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v1, v8, v20, t3, 4
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v1, v8, v20, t3, 5
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v1, v8, v20, t3, 7
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v2, v8, v20, t3, 1
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v2, v8, v20, t3, 2
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v2, v8, v20, t3, 3
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v2, v8, v20, t3, 5
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v2, v8, v20, t3, 6
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v2, v8, v20, t3, 7
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v3, v8, v20, t3, 1
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v3, v8, v20, t3, 2
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v3, v8, v20, t3, 3
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v3, v8, v20, t3, 4
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v3, v8, v20, t3, 5
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v3, v8, v20, t3, 6
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v3, v8, v20, t3, 7
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v4, v8, v20, t3, 0
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v4, v8, v20, t3, 2
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v4, v8, v20, t3, 3
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v4, v8, v20, t3, 4
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v4, v8, v20, t3, 6
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v4, v8, v20, t3, 7
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v5, v8, v20, t3, 0
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v5, v8, v20, t3, 1
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v5, v8, v20, t3, 2
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v5, v8, v20, t3, 3
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v5, v8, v20, t3, 4
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v5, v8, v20, t3, 7
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v6, v8, v20, t3, 1
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v6, v8, v20, t3, 2
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v6, v8, v20, t3, 3
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v6, v8, v20, t3, 4
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v6, v8, v20, t3, 5
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v6, v8, v20, t3, 6
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v6, v8, v20, t3, 7
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v7, v8, v20, t3, 0
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v7, v8, v20, t3, 2
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v7, v8, v20, t3, 3
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v7, v8, v20, t3, 4
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v7, v8, v20, t3, 5
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v7, v8, v20, t3, 6
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v7, v8, v20, t3, 7
    vsetmx x0, mxfp4, mxfp8, 32, fp32
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v0, v8, v20, t3, 4
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v0, v8, v20, t3, 6
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v0, v8, v20, t3, 7
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v1, v8, v20, t3, 6
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v2, v8, v20, t3, 0
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v2, v8, v20, t3, 4
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v3, v8, v20, t3, 0
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v4, v8, v20, t3, 1
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v4, v8, v20, t3, 5
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v5, v8, v20, t3, 5
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v5, v8, v20, t3, 6
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v6, v8, v20, t3, 0
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v7, v8, v20, t3, 1
    j fad_8
fa8_8:
    vsetmx x0, mxfp8, mxfp4, 32, fp32
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v0, v8, v20, t3, 0
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v0, v8, v20, t3, 1
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v0, v8, v20, t3, 2
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v0, v8, v20, t3, 3
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v0, v8, v20, t3, 5
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v1, v8, v20, t3, 0
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v1, v8, v20, t3, 1
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v1, v8, v20, t3, 2
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v1, v8, v20, t3, 3
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v1, v8, v20, t3, 4
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v1, v8, v20, t3, 5
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v1, v8, v20, t3, 7
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v2, v8, v20, t3, 1
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v2, v8, v20, t3, 2
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v2, v8, v20, t3, 3
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v2, v8, v20, t3, 5
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v2, v8, v20, t3, 6
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v2, v8, v20, t3, 7
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v3, v8, v20, t3, 1
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v3, v8, v20, t3, 2
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v3, v8, v20, t3, 3
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v3, v8, v20, t3, 4
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v3, v8, v20, t3, 5
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v3, v8, v20, t3, 6
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v3, v8, v20, t3, 7
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v4, v8, v20, t3, 0
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v4, v8, v20, t3, 2
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v4, v8, v20, t3, 3
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v4, v8, v20, t3, 4
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v4, v8, v20, t3, 6
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v4, v8, v20, t3, 7
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v5, v8, v20, t3, 0
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v5, v8, v20, t3, 1
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v5, v8, v20, t3, 2
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v5, v8, v20, t3, 3
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v5, v8, v20, t3, 4
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v5, v8, v20, t3, 7
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v6, v8, v20, t3, 1
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v6, v8, v20, t3, 2
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v6, v8, v20, t3, 3
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v6, v8, v20, t3, 4
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v6, v8, v20, t3, 5
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v6, v8, v20, t3, 6
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v6, v8, v20, t3, 7
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v7, v8, v20, t3, 0
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v7, v8, v20, t3, 2
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v7, v8, v20, t3, 3
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v7, v8, v20, t3, 4
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v7, v8, v20, t3, 5
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v7, v8, v20, t3, 6
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v7, v8, v20, t3, 7
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v0, v8, v20, t3, 4
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v0, v8, v20, t3, 6
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v0, v8, v20, t3, 7
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v1, v8, v20, t3, 6
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v2, v8, v20, t3, 0
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v2, v8, v20, t3, 4
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v3, v8, v20, t3, 0
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v4, v8, v20, t3, 1
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v4, v8, v20, t3, 5
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v5, v8, v20, t3, 5
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v5, v8, v20, t3, 6
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v6, v8, v20, t3, 0
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v7, v8, v20, t3, 1
fad_8:
    lbu t0, 1(s9)
    bnez t0, fa8_9
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v9, v21, t3, 1
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v9, v21, t3, 4
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v9, v21, t3, 7
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v9, v21, t3, 0
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v9, v21, t3, 1
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v9, v21, t3, 2
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v9, v21, t3, 3
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v9, v21, t3, 4
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v9, v21, t3, 5
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v9, v21, t3, 6
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v9, v21, t3, 1
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v9, v21, t3, 2
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v9, v21, t3, 3
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v9, v21, t3, 4
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v9, v21, t3, 5
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v9, v21, t3, 6
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v9, v21, t3, 7
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v9, v21, t3, 0
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v9, v21, t3, 1
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v9, v21, t3, 3
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v9, v21, t3, 5
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v9, v21, t3, 6
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v9, v21, t3, 7
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v9, v21, t3, 0
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v9, v21, t3, 1
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v9, v21, t3, 2
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v9, v21, t3, 3
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v9, v21, t3, 4
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v9, v21, t3, 5
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v9, v21, t3, 6
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v9, v21, t3, 7
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v9, v21, t3, 0
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v9, v21, t3, 2
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v9, v21, t3, 4
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v9, v21, t3, 5
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v9, v21, t3, 6
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v9, v21, t3, 7
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v9, v21, t3, 0
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v9, v21, t3, 1
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v9, v21, t3, 2
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v9, v21, t3, 3
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v9, v21, t3, 4
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v9, v21, t3, 5
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v9, v21, t3, 6
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v9, v21, t3, 0
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v9, v21, t3, 1
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v9, v21, t3, 2
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v9, v21, t3, 4
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v9, v21, t3, 5
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v9, v21, t3, 6
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v9, v21, t3, 7
    vsetmx x0, mxfp4, mxfp8, 32, fp32
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v9, v21, t3, 0
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v9, v21, t3, 2
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v9, v21, t3, 3
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v9, v21, t3, 5
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v9, v21, t3, 6
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v9, v21, t3, 7
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v9, v21, t3, 0
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v3, v9, v21, t3, 2
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v3, v9, v21, t3, 4
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v5, v9, v21, t3, 1
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v5, v9, v21, t3, 3
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v6, v9, v21, t3, 7
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v7, v9, v21, t3, 3
    j fad_9
fa8_9:
    vsetmx x0, mxfp8, mxfp4, 32, fp32
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v9, v21, t3, 1
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v9, v21, t3, 4
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v9, v21, t3, 7
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v9, v21, t3, 0
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v9, v21, t3, 1
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v9, v21, t3, 2
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v9, v21, t3, 3
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v9, v21, t3, 4
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v9, v21, t3, 5
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v9, v21, t3, 6
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v9, v21, t3, 1
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v9, v21, t3, 2
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v9, v21, t3, 3
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v9, v21, t3, 4
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v9, v21, t3, 5
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v9, v21, t3, 6
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v9, v21, t3, 7
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v9, v21, t3, 0
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v9, v21, t3, 1
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v9, v21, t3, 3
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v9, v21, t3, 5
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v9, v21, t3, 6
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v9, v21, t3, 7
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v9, v21, t3, 0
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v9, v21, t3, 1
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v9, v21, t3, 2
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v9, v21, t3, 3
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v9, v21, t3, 4
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v9, v21, t3, 5
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v9, v21, t3, 6
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v9, v21, t3, 7
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v9, v21, t3, 0
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v9, v21, t3, 2
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v9, v21, t3, 4
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v9, v21, t3, 5
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v9, v21, t3, 6
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v9, v21, t3, 7
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v9, v21, t3, 0
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v9, v21, t3, 1
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v9, v21, t3, 2
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v9, v21, t3, 3
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v9, v21, t3, 4
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v9, v21, t3, 5
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v9, v21, t3, 6
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v9, v21, t3, 0
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v9, v21, t3, 1
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v9, v21, t3, 2
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v9, v21, t3, 4
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v9, v21, t3, 5
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v9, v21, t3, 6
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v9, v21, t3, 7
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v9, v21, t3, 0
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v9, v21, t3, 2
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v9, v21, t3, 3
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v9, v21, t3, 5
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v9, v21, t3, 6
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v9, v21, t3, 7
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v9, v21, t3, 0
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v3, v9, v21, t3, 2
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v3, v9, v21, t3, 4
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v5, v9, v21, t3, 1
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v5, v9, v21, t3, 3
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v6, v9, v21, t3, 7
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v7, v9, v21, t3, 3
fad_9:
    lbu t0, 2(s9)
    bnez t0, fa8_10
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v10, v22, t3, 2
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v10, v22, t3, 3
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v10, v22, t3, 5
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v10, v22, t3, 1
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v10, v22, t3, 2
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v10, v22, t3, 4
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v10, v22, t3, 5
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v10, v22, t3, 6
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v10, v22, t3, 7
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v10, v22, t3, 0
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v10, v22, t3, 1
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v10, v22, t3, 2
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v10, v22, t3, 3
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v10, v22, t3, 6
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v10, v22, t3, 7
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v10, v22, t3, 0
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v10, v22, t3, 1
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v10, v22, t3, 2
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v10, v22, t3, 3
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v10, v22, t3, 4
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v10, v22, t3, 5
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v10, v22, t3, 6
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v10, v22, t3, 7
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v10, v22, t3, 0
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v10, v22, t3, 1
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v10, v22, t3, 3
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v10, v22, t3, 4
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v10, v22, t3, 6
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v10, v22, t3, 7
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v10, v22, t3, 0
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v10, v22, t3, 1
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v10, v22, t3, 2
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v10, v22, t3, 3
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v10, v22, t3, 5
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v10, v22, t3, 0
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v10, v22, t3, 1
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v10, v22, t3, 2
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v10, v22, t3, 4
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v10, v22, t3, 5
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v10, v22, t3, 6
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v10, v22, t3, 7
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v10, v22, t3, 0
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v10, v22, t3, 2
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v10, v22, t3, 3
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v10, v22, t3, 5
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v10, v22, t3, 6
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v10, v22, t3, 7
    vsetmx x0, mxfp4, mxfp8, 32, fp32
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v10, v22, t3, 0
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v10, v22, t3, 1
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v10, v22, t3, 4
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v10, v22, t3, 6
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v10, v22, t3, 7
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v10, v22, t3, 0
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v10, v22, t3, 3
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v10, v22, t3, 4
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v10, v22, t3, 5
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v4, v10, v22, t3, 2
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v4, v10, v22, t3, 5
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v5, v10, v22, t3, 4
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v5, v10, v22, t3, 6
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v5, v10, v22, t3, 7
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v6, v10, v22, t3, 3
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v7, v10, v22, t3, 1
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v7, v10, v22, t3, 4
    j fad_10
fa8_10:
    vsetmx x0, mxfp8, mxfp4, 32, fp32
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v10, v22, t3, 2
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v10, v22, t3, 3
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v10, v22, t3, 5
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v10, v22, t3, 1
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v10, v22, t3, 2
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v10, v22, t3, 4
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v10, v22, t3, 5
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v10, v22, t3, 6
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v10, v22, t3, 7
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v10, v22, t3, 0
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v10, v22, t3, 1
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v10, v22, t3, 2
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v10, v22, t3, 3
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v10, v22, t3, 6
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v10, v22, t3, 7
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v10, v22, t3, 0
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v10, v22, t3, 1
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v10, v22, t3, 2
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v10, v22, t3, 3
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v10, v22, t3, 4
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v10, v22, t3, 5
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v10, v22, t3, 6
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v10, v22, t3, 7
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v10, v22, t3, 0
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v10, v22, t3, 1
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v10, v22, t3, 3
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v10, v22, t3, 4
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v10, v22, t3, 6
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v10, v22, t3, 7
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v10, v22, t3, 0
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v10, v22, t3, 1
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v10, v22, t3, 2
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v10, v22, t3, 3
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v10, v22, t3, 5
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v10, v22, t3, 0
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v10, v22, t3, 1
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v10, v22, t3, 2
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v10, v22, t3, 4
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v10, v22, t3, 5
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v10, v22, t3, 6
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v10, v22, t3, 7
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v10, v22, t3, 0
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v10, v22, t3, 2
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v10, v22, t3, 3
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v10, v22, t3, 5
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v10, v22, t3, 6
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v10, v22, t3, 7
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v10, v22, t3, 0
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v10, v22, t3, 1
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v10, v22, t3, 4
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v10, v22, t3, 6
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v10, v22, t3, 7
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v10, v22, t3, 0
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v10, v22, t3, 3
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v10, v22, t3, 4
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v10, v22, t3, 5
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v4, v10, v22, t3, 2
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v4, v10, v22, t3, 5
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v5, v10, v22, t3, 4
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v5, v10, v22, t3, 6
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v5, v10, v22, t3, 7
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v6, v10, v22, t3, 3
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v7, v10, v22, t3, 1
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v7, v10, v22, t3, 4
fad_10:
    lbu t0, 3(s9)
    bnez t0, fa8_11
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v11, v23, t3, 0
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v11, v23, t3, 2
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v11, v23, t3, 3
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v11, v23, t3, 4
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v11, v23, t3, 5
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v11, v23, t3, 6
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v11, v23, t3, 1
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v11, v23, t3, 2
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v11, v23, t3, 3
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v11, v23, t3, 4
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v11, v23, t3, 5
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v11, v23, t3, 6
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v11, v23, t3, 7
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v11, v23, t3, 1
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v11, v23, t3, 3
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v11, v23, t3, 5
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v11, v23, t3, 0
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v11, v23, t3, 1
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v11, v23, t3, 3
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v11, v23, t3, 5
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v11, v23, t3, 7
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v11, v23, t3, 0
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v11, v23, t3, 3
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v11, v23, t3, 4
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v11, v23, t3, 5
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v11, v23, t3, 6
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v11, v23, t3, 7
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v11, v23, t3, 0
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v11, v23, t3, 2
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v11, v23, t3, 3
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v11, v23, t3, 4
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v11, v23, t3, 5
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v11, v23, t3, 7
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v11, v23, t3, 0
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v11, v23, t3, 2
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v11, v23, t3, 4
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v11, v23, t3, 5
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v11, v23, t3, 6
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v11, v23, t3, 7
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v11, v23, t3, 1
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v11, v23, t3, 4
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v11, v23, t3, 6
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v11, v23, t3, 7
    vsetmx x0, mxfp4, mxfp8, 32, fp32
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v11, v23, t3, 1
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v11, v23, t3, 7
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v11, v23, t3, 0
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v11, v23, t3, 0
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v11, v23, t3, 2
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v11, v23, t3, 4
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v11, v23, t3, 6
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v11, v23, t3, 7
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v3, v11, v23, t3, 2
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v3, v11, v23, t3, 4
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v3, v11, v23, t3, 6
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v4, v11, v23, t3, 1
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v4, v11, v23, t3, 2
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v5, v11, v23, t3, 1
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v5, v11, v23, t3, 6
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v6, v11, v23, t3, 1
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v6, v11, v23, t3, 3
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v7, v11, v23, t3, 0
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v7, v11, v23, t3, 2
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v7, v11, v23, t3, 3
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v7, v11, v23, t3, 5
    j fad_11
fa8_11:
    vsetmx x0, mxfp8, mxfp4, 32, fp32
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v11, v23, t3, 0
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v11, v23, t3, 2
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v11, v23, t3, 3
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v11, v23, t3, 4
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v11, v23, t3, 5
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v11, v23, t3, 6
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v11, v23, t3, 1
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v11, v23, t3, 2
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v11, v23, t3, 3
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v11, v23, t3, 4
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v11, v23, t3, 5
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v11, v23, t3, 6
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v11, v23, t3, 7
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v11, v23, t3, 1
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v11, v23, t3, 3
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v11, v23, t3, 5
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v11, v23, t3, 0
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v11, v23, t3, 1
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v11, v23, t3, 3
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v11, v23, t3, 5
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v11, v23, t3, 7
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v11, v23, t3, 0
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v11, v23, t3, 3
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v11, v23, t3, 4
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v11, v23, t3, 5
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v11, v23, t3, 6
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v11, v23, t3, 7
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v11, v23, t3, 0
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v11, v23, t3, 2
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v11, v23, t3, 3
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v11, v23, t3, 4
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v11, v23, t3, 5
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v11, v23, t3, 7
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v11, v23, t3, 0
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v11, v23, t3, 2
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v11, v23, t3, 4
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v11, v23, t3, 5
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v11, v23, t3, 6
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v11, v23, t3, 7
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v11, v23, t3, 1
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v11, v23, t3, 4
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v11, v23, t3, 6
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v11, v23, t3, 7
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v11, v23, t3, 1
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v11, v23, t3, 7
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v11, v23, t3, 0
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v11, v23, t3, 0
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v11, v23, t3, 2
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v11, v23, t3, 4
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v11, v23, t3, 6
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v11, v23, t3, 7
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v3, v11, v23, t3, 2
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v3, v11, v23, t3, 4
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v3, v11, v23, t3, 6
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v4, v11, v23, t3, 1
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v4, v11, v23, t3, 2
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v5, v11, v23, t3, 1
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v5, v11, v23, t3, 6
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v6, v11, v23, t3, 1
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v6, v11, v23, t3, 3
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v7, v11, v23, t3, 0
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v7, v11, v23, t3, 2
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v7, v11, v23, t3, 3
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v7, v11, v23, t3, 5
fad_11:
    lbu t0, 4(s9)
    bnez t0, fa8_12
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v12, v24, t3, 0
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v12, v24, t3, 2
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v12, v24, t3, 3
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v12, v24, t3, 4
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v12, v24, t3, 5
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v12, v24, t3, 7
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v12, v24, t3, 1
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v12, v24, t3, 3
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v12, v24, t3, 4
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v12, v24, t3, 0
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v12, v24, t3, 1
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v12, v24, t3, 2
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v12, v24, t3, 3
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v12, v24, t3, 4
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v12, v24, t3, 5
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v12, v24, t3, 7
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v12, v24, t3, 0
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v12, v24, t3, 1
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v12, v24, t3, 3
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v12, v24, t3, 4
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v12, v24, t3, 5
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v12, v24, t3, 6
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v12, v24, t3, 7
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v12, v24, t3, 0
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v12, v24, t3, 1
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v12, v24, t3, 3
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v12, v24, t3, 4
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v12, v24, t3, 5
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v12, v24, t3, 6
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v12, v24, t3, 7
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v12, v24, t3, 0
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v12, v24, t3, 2
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v12, v24, t3, 3
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v12, v24, t3, 4
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v12, v24, t3, 6
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v12, v24, t3, 7
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v12, v24, t3, 0
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v12, v24, t3, 1
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v12, v24, t3, 3
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v12, v24, t3, 4
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v12, v24, t3, 7
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v12, v24, t3, 0
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v12, v24, t3, 1
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v12, v24, t3, 3
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v12, v24, t3, 4
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v12, v24, t3, 5
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v12, v24, t3, 6
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v12, v24, t3, 7
    vsetmx x0, mxfp4, mxfp8, 32, fp32
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v12, v24, t3, 1
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v12, v24, t3, 6
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v12, v24, t3, 0
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v12, v24, t3, 2
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v12, v24, t3, 5
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v12, v24, t3, 6
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v12, v24, t3, 7
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v12, v24, t3, 6
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v3, v12, v24, t3, 2
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v4, v12, v24, t3, 2
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v5, v12, v24, t3, 1
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v5, v12, v24, t3, 5
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v6, v12, v24, t3, 2
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v6, v12, v24, t3, 5
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v6, v12, v24, t3, 6
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v7, v12, v24, t3, 2
    j fad_12
fa8_12:
    vsetmx x0, mxfp8, mxfp4, 32, fp32
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v12, v24, t3, 0
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v12, v24, t3, 2
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v12, v24, t3, 3
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v12, v24, t3, 4
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v12, v24, t3, 5
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v12, v24, t3, 7
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v12, v24, t3, 1
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v12, v24, t3, 3
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v12, v24, t3, 4
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v12, v24, t3, 0
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v12, v24, t3, 1
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v12, v24, t3, 2
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v12, v24, t3, 3
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v12, v24, t3, 4
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v12, v24, t3, 5
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v12, v24, t3, 7
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v12, v24, t3, 0
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v12, v24, t3, 1
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v12, v24, t3, 3
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v12, v24, t3, 4
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v12, v24, t3, 5
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v12, v24, t3, 6
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v12, v24, t3, 7
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v12, v24, t3, 0
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v12, v24, t3, 1
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v12, v24, t3, 3
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v12, v24, t3, 4
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v12, v24, t3, 5
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v12, v24, t3, 6
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v12, v24, t3, 7
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v12, v24, t3, 0
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v12, v24, t3, 2
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v12, v24, t3, 3
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v12, v24, t3, 4
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v12, v24, t3, 6
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v12, v24, t3, 7
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v12, v24, t3, 0
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v12, v24, t3, 1
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v12, v24, t3, 3
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v12, v24, t3, 4
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v12, v24, t3, 7
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v12, v24, t3, 0
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v12, v24, t3, 1
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v12, v24, t3, 3
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v12, v24, t3, 4
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v12, v24, t3, 5
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v12, v24, t3, 6
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v12, v24, t3, 7
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v12, v24, t3, 1
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v12, v24, t3, 6
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v12, v24, t3, 0
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v12, v24, t3, 2
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v12, v24, t3, 5
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v12, v24, t3, 6
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v12, v24, t3, 7
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v12, v24, t3, 6
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v3, v12, v24, t3, 2
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v4, v12, v24, t3, 2
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v5, v12, v24, t3, 1
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v5, v12, v24, t3, 5
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v6, v12, v24, t3, 2
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v6, v12, v24, t3, 5
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v6, v12, v24, t3, 6
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v7, v12, v24, t3, 2
fad_12:
    lbu t0, 5(s9)
    bnez t0, fa8_13
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v13, v25, t3, 0
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v13, v25, t3, 2
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v13, v25, t3, 4
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v13, v25, t3, 5
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v13, v25, t3, 0
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v13, v25, t3, 1
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v13, v25, t3, 2
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v13, v25, t3, 3
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v13, v25, t3, 0
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v13, v25, t3, 1
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v13, v25, t3, 2
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v13, v25, t3, 3
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v13, v25, t3, 4
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v13, v25, t3, 5
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v13, v25, t3, 6
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v13, v25, t3, 7
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v13, v25, t3, 0
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v13, v25, t3, 1
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v13, v25, t3, 2
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v13, v25, t3, 5
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v13, v25, t3, 6
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v13, v25, t3, 7
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v13, v25, t3, 0
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v13, v25, t3, 1
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v13, v25, t3, 3
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v13, v25, t3, 5
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v13, v25, t3, 6
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v13, v25, t3, 0
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v13, v25, t3, 1
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v13, v25, t3, 2
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v13, v25, t3, 4
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v13, v25, t3, 5
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v13, v25, t3, 6
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v13, v25, t3, 7
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v13, v25, t3, 0
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v13, v25, t3, 1
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v13, v25, t3, 2
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v13, v25, t3, 3
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v13, v25, t3, 4
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v13, v25, t3, 5
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v13, v25, t3, 7
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v13, v25, t3, 2
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v13, v25, t3, 3
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v13, v25, t3, 4
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v13, v25, t3, 5
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v13, v25, t3, 6
    vsetmx x0, mxfp4, mxfp8, 32, fp32
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v13, v25, t3, 1
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v13, v25, t3, 3
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v13, v25, t3, 6
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v13, v25, t3, 7
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v13, v25, t3, 4
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v13, v25, t3, 5
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v13, v25, t3, 6
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v13, v25, t3, 7
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 33
    vmxdotp v3, v13, v25, t3, 3
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 33
    vmxdotp v3, v13, v25, t3, 4
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 33
    vmxdotp v4, v13, v25, t3, 2
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 33
    vmxdotp v4, v13, v25, t3, 4
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 33
    vmxdotp v4, v13, v25, t3, 7
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 33
    vmxdotp v5, v13, v25, t3, 3
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 33
    vmxdotp v6, v13, v25, t3, 6
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 33
    vmxdotp v7, v13, v25, t3, 0
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 33
    vmxdotp v7, v13, v25, t3, 1
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 33
    vmxdotp v7, v13, v25, t3, 7
    j fad_13
fa8_13:
    vsetmx x0, mxfp8, mxfp4, 32, fp32
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v13, v25, t3, 0
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v13, v25, t3, 2
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v13, v25, t3, 4
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v13, v25, t3, 5
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v13, v25, t3, 0
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v13, v25, t3, 1
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v13, v25, t3, 2
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v13, v25, t3, 3
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v13, v25, t3, 0
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v13, v25, t3, 1
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v13, v25, t3, 2
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v13, v25, t3, 3
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v13, v25, t3, 4
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v13, v25, t3, 5
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v13, v25, t3, 6
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v13, v25, t3, 7
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v13, v25, t3, 0
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v13, v25, t3, 1
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v13, v25, t3, 2
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v13, v25, t3, 5
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v13, v25, t3, 6
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v13, v25, t3, 7
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v13, v25, t3, 0
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v13, v25, t3, 1
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v13, v25, t3, 3
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v13, v25, t3, 5
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v13, v25, t3, 6
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v13, v25, t3, 0
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v13, v25, t3, 1
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v13, v25, t3, 2
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v13, v25, t3, 4
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v13, v25, t3, 5
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v13, v25, t3, 6
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v13, v25, t3, 7
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v13, v25, t3, 0
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v13, v25, t3, 1
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v13, v25, t3, 2
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v13, v25, t3, 3
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v13, v25, t3, 4
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v13, v25, t3, 5
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v13, v25, t3, 7
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v13, v25, t3, 2
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v13, v25, t3, 3
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v13, v25, t3, 4
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v13, v25, t3, 5
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v13, v25, t3, 6
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v13, v25, t3, 1
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v13, v25, t3, 3
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v13, v25, t3, 6
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v13, v25, t3, 7
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v13, v25, t3, 4
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v13, v25, t3, 5
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v13, v25, t3, 6
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v13, v25, t3, 7
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 33
    vmxdotp v3, v13, v25, t3, 3
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 33
    vmxdotp v3, v13, v25, t3, 4
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 33
    vmxdotp v4, v13, v25, t3, 2
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 33
    vmxdotp v4, v13, v25, t3, 4
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 33
    vmxdotp v4, v13, v25, t3, 7
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 33
    vmxdotp v5, v13, v25, t3, 3
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 33
    vmxdotp v6, v13, v25, t3, 6
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 33
    vmxdotp v7, v13, v25, t3, 0
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 33
    vmxdotp v7, v13, v25, t3, 1
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 33
    vmxdotp v7, v13, v25, t3, 7
fad_13:
    lbu t0, 6(s9)
    bnez t0, fa8_14
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v14, v26, t3, 0
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v14, v26, t3, 3
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v14, v26, t3, 4
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v14, v26, t3, 6
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v14, v26, t3, 0
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v14, v26, t3, 1
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v14, v26, t3, 2
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v14, v26, t3, 7
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v14, v26, t3, 3
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v14, v26, t3, 4
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v14, v26, t3, 5
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v14, v26, t3, 7
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v14, v26, t3, 0
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v14, v26, t3, 1
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v14, v26, t3, 2
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v14, v26, t3, 3
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v14, v26, t3, 4
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v14, v26, t3, 5
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v14, v26, t3, 6
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v14, v26, t3, 7
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v14, v26, t3, 0
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v14, v26, t3, 1
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v14, v26, t3, 2
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v14, v26, t3, 3
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v14, v26, t3, 5
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v14, v26, t3, 6
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v14, v26, t3, 0
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v14, v26, t3, 1
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v14, v26, t3, 3
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v14, v26, t3, 5
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v14, v26, t3, 6
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v14, v26, t3, 7
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v14, v26, t3, 0
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v14, v26, t3, 1
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v14, v26, t3, 2
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v14, v26, t3, 3
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v14, v26, t3, 6
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v14, v26, t3, 0
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v14, v26, t3, 1
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v14, v26, t3, 2
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v14, v26, t3, 3
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v14, v26, t3, 4
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v14, v26, t3, 5
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v14, v26, t3, 6
    vsetmx x0, mxfp4, mxfp8, 32, fp32
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v14, v26, t3, 1
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v14, v26, t3, 2
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v14, v26, t3, 5
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v14, v26, t3, 7
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v14, v26, t3, 3
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v14, v26, t3, 4
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v14, v26, t3, 5
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v14, v26, t3, 6
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v14, v26, t3, 0
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v14, v26, t3, 1
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v14, v26, t3, 2
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v14, v26, t3, 6
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v4, v14, v26, t3, 4
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v4, v14, v26, t3, 7
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v5, v14, v26, t3, 2
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v5, v14, v26, t3, 4
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v6, v14, v26, t3, 4
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v6, v14, v26, t3, 5
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v6, v14, v26, t3, 7
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v7, v14, v26, t3, 7
    j fad_14
fa8_14:
    vsetmx x0, mxfp8, mxfp4, 32, fp32
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v14, v26, t3, 0
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v14, v26, t3, 3
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v14, v26, t3, 4
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v14, v26, t3, 6
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v14, v26, t3, 0
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v14, v26, t3, 1
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v14, v26, t3, 2
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v14, v26, t3, 7
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v14, v26, t3, 3
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v14, v26, t3, 4
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v14, v26, t3, 5
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v14, v26, t3, 7
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v14, v26, t3, 0
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v14, v26, t3, 1
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v14, v26, t3, 2
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v14, v26, t3, 3
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v14, v26, t3, 4
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v14, v26, t3, 5
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v14, v26, t3, 6
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v14, v26, t3, 7
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v14, v26, t3, 0
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v14, v26, t3, 1
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v14, v26, t3, 2
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v14, v26, t3, 3
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v14, v26, t3, 5
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v14, v26, t3, 6
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v14, v26, t3, 0
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v14, v26, t3, 1
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v14, v26, t3, 3
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v14, v26, t3, 5
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v14, v26, t3, 6
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v14, v26, t3, 7
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v14, v26, t3, 0
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v14, v26, t3, 1
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v14, v26, t3, 2
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v14, v26, t3, 3
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v14, v26, t3, 6
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v14, v26, t3, 0
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v14, v26, t3, 1
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v14, v26, t3, 2
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v14, v26, t3, 3
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v14, v26, t3, 4
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v14, v26, t3, 5
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v14, v26, t3, 6
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v14, v26, t3, 1
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v14, v26, t3, 2
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v14, v26, t3, 5
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v14, v26, t3, 7
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v14, v26, t3, 3
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v14, v26, t3, 4
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v14, v26, t3, 5
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v14, v26, t3, 6
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v14, v26, t3, 0
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v14, v26, t3, 1
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v14, v26, t3, 2
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v14, v26, t3, 6
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v4, v14, v26, t3, 4
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v4, v14, v26, t3, 7
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v5, v14, v26, t3, 2
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v5, v14, v26, t3, 4
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v6, v14, v26, t3, 4
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v6, v14, v26, t3, 5
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v6, v14, v26, t3, 7
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v7, v14, v26, t3, 7
fad_14:
    lbu t0, 7(s9)
    bnez t0, fa8_15
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v15, v27, t3, 0
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v15, v27, t3, 1
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v15, v27, t3, 2
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v15, v27, t3, 4
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v15, v27, t3, 5
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v15, v27, t3, 6
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v15, v27, t3, 0
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v15, v27, t3, 2
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v15, v27, t3, 3
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v15, v27, t3, 4
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v15, v27, t3, 5
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v15, v27, t3, 6
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v15, v27, t3, 7
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v15, v27, t3, 2
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v15, v27, t3, 3
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v15, v27, t3, 4
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v15, v27, t3, 6
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v15, v27, t3, 7
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v15, v27, t3, 0
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v15, v27, t3, 1
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v15, v27, t3, 2
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v15, v27, t3, 5
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v15, v27, t3, 6
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v15, v27, t3, 0
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v15, v27, t3, 1
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v15, v27, t3, 3
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v15, v27, t3, 5
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v15, v27, t3, 6
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v15, v27, t3, 7
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v15, v27, t3, 2
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v15, v27, t3, 3
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v15, v27, t3, 4
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v15, v27, t3, 5
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v15, v27, t3, 7
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v15, v27, t3, 1
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v15, v27, t3, 2
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v15, v27, t3, 3
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v15, v27, t3, 4
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v15, v27, t3, 5
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v15, v27, t3, 6
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v15, v27, t3, 7
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v15, v27, t3, 0
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v15, v27, t3, 1
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v15, v27, t3, 2
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v15, v27, t3, 3
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v15, v27, t3, 7
    vsetmx x0, mxfp4, mxfp8, 32, fp32
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v15, v27, t3, 3
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v15, v27, t3, 7
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v15, v27, t3, 1
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v15, v27, t3, 0
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v15, v27, t3, 1
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v15, v27, t3, 5
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 33
    vmxdotp v3, v15, v27, t3, 3
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 33
    vmxdotp v3, v15, v27, t3, 4
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 33
    vmxdotp v3, v15, v27, t3, 7
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 33
    vmxdotp v4, v15, v27, t3, 2
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 33
    vmxdotp v4, v15, v27, t3, 4
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 33
    vmxdotp v5, v15, v27, t3, 0
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 33
    vmxdotp v5, v15, v27, t3, 1
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 33
    vmxdotp v5, v15, v27, t3, 6
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 33
    vmxdotp v6, v15, v27, t3, 0
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 33
    vmxdotp v7, v15, v27, t3, 4
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 33
    vmxdotp v7, v15, v27, t3, 5
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 33
    vmxdotp v7, v15, v27, t3, 6
    j fad_15
fa8_15:
    vsetmx x0, mxfp8, mxfp4, 32, fp32
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v15, v27, t3, 0
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v15, v27, t3, 1
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v15, v27, t3, 2
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v15, v27, t3, 4
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v15, v27, t3, 5
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v15, v27, t3, 6
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v15, v27, t3, 0
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v15, v27, t3, 2
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v15, v27, t3, 3
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v15, v27, t3, 4
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v15, v27, t3, 5
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v15, v27, t3, 6
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v15, v27, t3, 7
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v15, v27, t3, 2
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v15, v27, t3, 3
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v15, v27, t3, 4
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v15, v27, t3, 6
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v15, v27, t3, 7
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v15, v27, t3, 0
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v15, v27, t3, 1
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v15, v27, t3, 2
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v15, v27, t3, 5
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v15, v27, t3, 6
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v15, v27, t3, 0
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v15, v27, t3, 1
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v15, v27, t3, 3
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v15, v27, t3, 5
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v15, v27, t3, 6
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v15, v27, t3, 7
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v15, v27, t3, 2
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v15, v27, t3, 3
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v15, v27, t3, 4
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v15, v27, t3, 5
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v15, v27, t3, 7
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v15, v27, t3, 1
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v15, v27, t3, 2
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v15, v27, t3, 3
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v15, v27, t3, 4
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v15, v27, t3, 5
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v15, v27, t3, 6
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v6, v15, v27, t3, 7
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v15, v27, t3, 0
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v15, v27, t3, 1
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v15, v27, t3, 2
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v15, v27, t3, 3
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v7, v15, v27, t3, 7
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v15, v27, t3, 3
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v15, v27, t3, 7
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v15, v27, t3, 1
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v15, v27, t3, 0
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v15, v27, t3, 1
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v15, v27, t3, 5
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 33
    vmxdotp v3, v15, v27, t3, 3
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 33
    vmxdotp v3, v15, v27, t3, 4
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 33
    vmxdotp v3, v15, v27, t3, 7
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 33
    vmxdotp v4, v15, v27, t3, 2
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 33
    vmxdotp v4, v15, v27, t3, 4
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 33
    vmxdotp v5, v15, v27, t3, 0
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 33
    vmxdotp v5, v15, v27, t3, 1
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 33
    vmxdotp v5, v15, v27, t3, 6
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 33
    vmxdotp v6, v15, v27, t3, 0
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 33
    vmxdotp v7, v15, v27, t3, 4
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 33
    vmxdotp v7, v15, v27, t3, 5
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 33
    vmxdotp v7, v15, v27, t3, 6
fad_15:
    vse32 v0, 0(s0)
    vse32 v1, 32(s0)
    vse32 v2, 64(s0)
    vse32 v3, 96(s0)
    vse32 v4, 128(s0)
    vse32 v5, 160(s0)
    vse32 v6, 192(s0)
    vse32 v7, 224(s0)
    addi s0, s0, 256
    addi s1, s1, -1
    beqz s1, m_done
    j m_loop
m_done:
    halt
