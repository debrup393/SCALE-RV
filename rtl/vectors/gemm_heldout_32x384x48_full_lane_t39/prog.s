# gemm_heldout_32x384x48_full_lane_t39: Y[32x48] = A[32x384] * B[48x384]^T   full-lane k=32 fp32 (existing ISA)
# records [scale][block] back to back (17 B MXFP4 / 33 B MXFP8); 1 format byte per block
# VSETMX (A block fmt, B block fmt) before every VMXDOTP: the RTL decodes both operands with it
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    scale.inv
    li t0, 0
    li t1, 0
    scale.pred t0, t1, 0x40
    li s0, 0x30000
    li s1, 32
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
    lbu t0, 8(s5)
    bnez t0, fl8_8
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    mv t4, s7
    vmx.ld.a v16, 0(s7)
    addi s7, s7, 17
    j fld_8
fl8_8:
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    mv t4, s7
    vmx.ld.a v16, 0(s7)
    addi s7, s7, 33
fld_8:
    lbu t0, 9(s5)
    bnez t0, fl8_9
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    mv t5, s7
    vmx.ld.a v17, 0(s7)
    addi s7, s7, 17
    j fld_9
fl8_9:
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    mv t5, s7
    vmx.ld.a v17, 0(s7)
    addi s7, s7, 33
fld_9:
    lbu t0, 10(s5)
    bnez t0, fl8_10
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    mv t6, s7
    vmx.ld.a v18, 0(s7)
    addi s7, s7, 17
    j fld_10
fl8_10:
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    mv t6, s7
    vmx.ld.a v18, 0(s7)
    addi s7, s7, 33
fld_10:
    lbu t0, 11(s5)
    bnez t0, fl8_11
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    mv gp, s7
    vmx.ld.a v19, 0(s7)
    addi s7, s7, 17
    j fld_11
fl8_11:
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    mv gp, s7
    vmx.ld.a v19, 0(s7)
    addi s7, s7, 33
fld_11:
    mv s2, s7
    mv s9, s5
    addi s5, s5, 12
    mv s8, s0
    li s3, 0x20000
    # ---- pass 0: output groups 0..5 (accumulators v0..v5)
    lbu t0, 0(s9)
    bnez t0, fa8_12
    vsetmx x0, mxfp4, mxfp4, 32, fp32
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
    vmxdotp.z v0, v8, v20, t3, 7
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
    vmxdotp.z v1, v8, v20, t3, 6
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v2, v8, v20, t3, 0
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
    vmxdotp.z v4, v8, v20, t3, 1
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
    vmxdotp.z v4, v8, v20, t3, 5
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
    vmxdotp.z v5, v8, v20, t3, 5
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v5, v8, v20, t3, 6
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v5, v8, v20, t3, 7
    vsetmx x0, mxfp4, mxfp8, 32, fp32
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v0, v8, v20, t3, 0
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
    vmxdotp.z v1, v8, v20, t3, 2
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v1, v8, v20, t3, 7
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v2, v8, v20, t3, 4
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v2, v8, v20, t3, 5
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v3, v8, v20, t3, 0
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v5, v8, v20, t3, 1
    j fad_12
fa8_12:
    vsetmx x0, mxfp8, mxfp4, 32, fp32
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
    vmxdotp.z v0, v8, v20, t3, 7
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
    vmxdotp.z v1, v8, v20, t3, 6
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v2, v8, v20, t3, 0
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
    vmxdotp.z v4, v8, v20, t3, 1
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
    vmxdotp.z v4, v8, v20, t3, 5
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
    vmxdotp.z v5, v8, v20, t3, 5
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v5, v8, v20, t3, 6
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v5, v8, v20, t3, 7
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v0, v8, v20, t3, 0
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
    vmxdotp.z v1, v8, v20, t3, 2
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v1, v8, v20, t3, 7
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v2, v8, v20, t3, 4
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v2, v8, v20, t3, 5
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v3, v8, v20, t3, 0
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v5, v8, v20, t3, 1
fad_12:
    lbu t0, 1(s9)
    bnez t0, fa8_13
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v9, v21, t3, 1
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v9, v21, t3, 2
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v9, v21, t3, 4
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v9, v21, t3, 5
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
    vmxdotp v1, v9, v21, t3, 6
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v9, v21, t3, 0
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
    vmxdotp v3, v9, v21, t3, 2
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v9, v21, t3, 3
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
    vmxdotp v4, v9, v21, t3, 4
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
    vmxdotp v5, v9, v21, t3, 1
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v9, v21, t3, 2
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v9, v21, t3, 3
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
    vsetmx x0, mxfp4, mxfp8, 32, fp32
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v9, v21, t3, 0
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v9, v21, t3, 3
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v9, v21, t3, 6
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v9, v21, t3, 4
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v9, v21, t3, 5
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v9, v21, t3, 7
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v9, v21, t3, 5
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v3, v9, v21, t3, 4
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v3, v9, v21, t3, 5
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v4, v9, v21, t3, 3
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v4, v9, v21, t3, 5
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v4, v9, v21, t3, 6
    j fad_13
fa8_13:
    vsetmx x0, mxfp8, mxfp4, 32, fp32
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v9, v21, t3, 1
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v9, v21, t3, 2
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v9, v21, t3, 4
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v9, v21, t3, 5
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
    vmxdotp v1, v9, v21, t3, 6
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v9, v21, t3, 0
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
    vmxdotp v3, v9, v21, t3, 2
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v9, v21, t3, 3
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
    vmxdotp v4, v9, v21, t3, 4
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
    vmxdotp v5, v9, v21, t3, 1
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v9, v21, t3, 2
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v9, v21, t3, 3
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
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v9, v21, t3, 0
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v9, v21, t3, 3
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v9, v21, t3, 6
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v9, v21, t3, 4
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v9, v21, t3, 5
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v9, v21, t3, 7
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v9, v21, t3, 5
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v3, v9, v21, t3, 4
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v3, v9, v21, t3, 5
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v4, v9, v21, t3, 3
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v4, v9, v21, t3, 5
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v4, v9, v21, t3, 6
fad_13:
    lbu t0, 2(s9)
    bnez t0, fa8_14
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v10, v22, t3, 0
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v10, v22, t3, 1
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
    vmxdotp v0, v10, v22, t3, 4
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v10, v22, t3, 5
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v10, v22, t3, 6
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v10, v22, t3, 7
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v10, v22, t3, 2
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v10, v22, t3, 3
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
    vmxdotp v2, v10, v22, t3, 1
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v10, v22, t3, 4
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v10, v22, t3, 5
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v10, v22, t3, 6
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
    vmxdotp v4, v10, v22, t3, 2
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
    vmxdotp v5, v10, v22, t3, 4
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v10, v22, t3, 5
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v10, v22, t3, 6
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v10, v22, t3, 7
    vsetmx x0, mxfp4, mxfp8, 32, fp32
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v10, v22, t3, 0
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v10, v22, t3, 1
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v10, v22, t3, 0
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v10, v22, t3, 2
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v10, v22, t3, 3
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v10, v22, t3, 7
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v4, v10, v22, t3, 5
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v4, v10, v22, t3, 7
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v5, v10, v22, t3, 0
    j fad_14
fa8_14:
    vsetmx x0, mxfp8, mxfp4, 32, fp32
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v10, v22, t3, 0
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v10, v22, t3, 1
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
    vmxdotp v0, v10, v22, t3, 4
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v10, v22, t3, 5
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v10, v22, t3, 6
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v10, v22, t3, 7
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v10, v22, t3, 2
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v10, v22, t3, 3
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
    vmxdotp v2, v10, v22, t3, 1
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v10, v22, t3, 4
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v10, v22, t3, 5
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v10, v22, t3, 6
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
    vmxdotp v4, v10, v22, t3, 2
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
    vmxdotp v5, v10, v22, t3, 4
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v10, v22, t3, 5
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v10, v22, t3, 6
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v10, v22, t3, 7
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v10, v22, t3, 0
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v10, v22, t3, 1
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v10, v22, t3, 0
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v10, v22, t3, 2
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v10, v22, t3, 3
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v10, v22, t3, 7
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v4, v10, v22, t3, 5
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v4, v10, v22, t3, 7
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v5, v10, v22, t3, 0
fad_14:
    lbu t0, 3(s9)
    bnez t0, fa8_15
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v11, v23, t3, 0
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v11, v23, t3, 1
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
    vmxdotp v0, v11, v23, t3, 7
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v11, v23, t3, 0
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v11, v23, t3, 1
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
    vmxdotp v2, v11, v23, t3, 2
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v11, v23, t3, 3
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v11, v23, t3, 4
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v11, v23, t3, 5
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v11, v23, t3, 6
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v11, v23, t3, 7
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v11, v23, t3, 3
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v11, v23, t3, 4
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v11, v23, t3, 6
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
    vmxdotp v4, v11, v23, t3, 1
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v11, v23, t3, 2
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
    vmxdotp v5, v11, v23, t3, 1
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v11, v23, t3, 2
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
    vmxdotp v5, v11, v23, t3, 6
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v11, v23, t3, 7
    vsetmx x0, mxfp4, mxfp8, 32, fp32
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v11, v23, t3, 6
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v11, v23, t3, 2
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v11, v23, t3, 5
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v11, v23, t3, 0
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v3, v11, v23, t3, 0
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v3, v11, v23, t3, 1
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v3, v11, v23, t3, 2
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v3, v11, v23, t3, 5
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v5, v11, v23, t3, 3
    j fad_15
fa8_15:
    vsetmx x0, mxfp8, mxfp4, 32, fp32
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v11, v23, t3, 0
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v11, v23, t3, 1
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
    vmxdotp v0, v11, v23, t3, 7
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v11, v23, t3, 0
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v11, v23, t3, 1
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
    vmxdotp v2, v11, v23, t3, 2
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v11, v23, t3, 3
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v11, v23, t3, 4
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v11, v23, t3, 5
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v11, v23, t3, 6
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v11, v23, t3, 7
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v11, v23, t3, 3
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v11, v23, t3, 4
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v11, v23, t3, 6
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
    vmxdotp v4, v11, v23, t3, 1
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v11, v23, t3, 2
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
    vmxdotp v5, v11, v23, t3, 1
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v11, v23, t3, 2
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
    vmxdotp v5, v11, v23, t3, 6
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v11, v23, t3, 7
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v11, v23, t3, 6
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v11, v23, t3, 2
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v11, v23, t3, 5
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v11, v23, t3, 0
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v3, v11, v23, t3, 0
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v3, v11, v23, t3, 1
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v3, v11, v23, t3, 2
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v3, v11, v23, t3, 5
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v5, v11, v23, t3, 3
fad_15:
    lbu t0, 4(s9)
    bnez t0, fa8_16
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v12, v24, t3, 1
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
    vmxdotp v1, v12, v24, t3, 0
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v12, v24, t3, 1
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v12, v24, t3, 2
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
    vmxdotp v1, v12, v24, t3, 6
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
    vmxdotp v2, v12, v24, t3, 6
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
    vmxdotp v3, v12, v24, t3, 2
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v12, v24, t3, 3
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
    vmxdotp v4, v12, v24, t3, 2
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
    vmxdotp v5, v12, v24, t3, 5
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v12, v24, t3, 7
    vsetmx x0, mxfp4, mxfp8, 32, fp32
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v12, v24, t3, 0
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v12, v24, t3, 6
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v12, v24, t3, 7
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v12, v24, t3, 5
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v12, v24, t3, 7
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v12, v24, t3, 0
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v12, v24, t3, 4
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v12, v24, t3, 5
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v3, v12, v24, t3, 4
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v4, v12, v24, t3, 6
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v5, v12, v24, t3, 1
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v5, v12, v24, t3, 6
    j fad_16
fa8_16:
    vsetmx x0, mxfp8, mxfp4, 32, fp32
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v12, v24, t3, 1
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
    vmxdotp v1, v12, v24, t3, 0
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v12, v24, t3, 1
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v12, v24, t3, 2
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
    vmxdotp v1, v12, v24, t3, 6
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
    vmxdotp v2, v12, v24, t3, 6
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
    vmxdotp v3, v12, v24, t3, 2
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v12, v24, t3, 3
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
    vmxdotp v4, v12, v24, t3, 2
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
    vmxdotp v5, v12, v24, t3, 5
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v12, v24, t3, 7
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v12, v24, t3, 0
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v12, v24, t3, 6
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v12, v24, t3, 7
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v12, v24, t3, 5
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v12, v24, t3, 7
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v12, v24, t3, 0
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v12, v24, t3, 4
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v12, v24, t3, 5
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v3, v12, v24, t3, 4
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v4, v12, v24, t3, 6
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v5, v12, v24, t3, 1
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v5, v12, v24, t3, 6
fad_16:
    lbu t0, 5(s9)
    bnez t0, fa8_17
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v13, v25, t3, 0
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v13, v25, t3, 1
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
    vmxdotp v0, v13, v25, t3, 6
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v13, v25, t3, 7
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
    vmxdotp v1, v13, v25, t3, 4
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v13, v25, t3, 5
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v13, v25, t3, 6
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v13, v25, t3, 7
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
    vmxdotp v3, v13, v25, t3, 3
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v13, v25, t3, 4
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
    vmxdotp v4, v13, v25, t3, 2
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v13, v25, t3, 3
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v13, v25, t3, 4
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
    vmxdotp v5, v13, v25, t3, 3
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
    vsetmx x0, mxfp4, mxfp8, 32, fp32
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v13, v25, t3, 3
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v13, v25, t3, 5
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v13, v25, t3, 0
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v13, v25, t3, 4
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v13, v25, t3, 5
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 33
    vmxdotp v3, v13, v25, t3, 5
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 33
    vmxdotp v4, v13, v25, t3, 7
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 33
    vmxdotp v5, v13, v25, t3, 7
    j fad_17
fa8_17:
    vsetmx x0, mxfp8, mxfp4, 32, fp32
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v13, v25, t3, 0
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v13, v25, t3, 1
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
    vmxdotp v0, v13, v25, t3, 6
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v13, v25, t3, 7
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
    vmxdotp v1, v13, v25, t3, 4
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v13, v25, t3, 5
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v13, v25, t3, 6
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v13, v25, t3, 7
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
    vmxdotp v3, v13, v25, t3, 3
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v13, v25, t3, 4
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
    vmxdotp v4, v13, v25, t3, 2
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v13, v25, t3, 3
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v13, v25, t3, 4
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
    vmxdotp v5, v13, v25, t3, 3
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
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v13, v25, t3, 3
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v13, v25, t3, 5
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v13, v25, t3, 0
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v13, v25, t3, 4
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v13, v25, t3, 5
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 33
    vmxdotp v3, v13, v25, t3, 5
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 33
    vmxdotp v4, v13, v25, t3, 7
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 33
    vmxdotp v5, v13, v25, t3, 7
fad_17:
    lbu t0, 6(s9)
    bnez t0, fa8_18
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v14, v26, t3, 0
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v14, v26, t3, 2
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
    vmxdotp v1, v14, v26, t3, 0
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v14, v26, t3, 2
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v14, v26, t3, 5
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v14, v26, t3, 0
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v14, v26, t3, 1
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v14, v26, t3, 2
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v14, v26, t3, 3
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v14, v26, t3, 5
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v14, v26, t3, 6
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
    vmxdotp v4, v14, v26, t3, 2
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v14, v26, t3, 4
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
    vmxdotp v4, v14, v26, t3, 7
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v14, v26, t3, 2
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v14, v26, t3, 3
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v14, v26, t3, 4
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v14, v26, t3, 5
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v14, v26, t3, 7
    vsetmx x0, mxfp4, mxfp8, 32, fp32
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v14, v26, t3, 1
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v14, v26, t3, 5
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v14, v26, t3, 6
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v14, v26, t3, 7
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v14, v26, t3, 1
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
    vmxdotp v1, v14, v26, t3, 6
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v14, v26, t3, 7
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v14, v26, t3, 4
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v4, v14, v26, t3, 1
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v4, v14, v26, t3, 3
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v5, v14, v26, t3, 0
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v5, v14, v26, t3, 1
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v5, v14, v26, t3, 6
    j fad_18
fa8_18:
    vsetmx x0, mxfp8, mxfp4, 32, fp32
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v14, v26, t3, 0
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v14, v26, t3, 2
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
    vmxdotp v1, v14, v26, t3, 0
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v14, v26, t3, 2
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v14, v26, t3, 5
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v14, v26, t3, 0
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v14, v26, t3, 1
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v14, v26, t3, 2
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v14, v26, t3, 3
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v14, v26, t3, 5
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v14, v26, t3, 6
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
    vmxdotp v4, v14, v26, t3, 2
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v14, v26, t3, 4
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
    vmxdotp v4, v14, v26, t3, 7
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v14, v26, t3, 2
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v14, v26, t3, 3
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v14, v26, t3, 4
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v14, v26, t3, 5
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v14, v26, t3, 7
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v14, v26, t3, 1
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v14, v26, t3, 5
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v14, v26, t3, 6
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v14, v26, t3, 7
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v14, v26, t3, 1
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
    vmxdotp v1, v14, v26, t3, 6
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v14, v26, t3, 7
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v14, v26, t3, 4
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v4, v14, v26, t3, 1
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v4, v14, v26, t3, 3
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v5, v14, v26, t3, 0
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v5, v14, v26, t3, 1
    vmx.ld.b v26, 0(s3)
    scale.load t3, a6, s3, 0
    addi s3, s3, 33
    vmxdotp v5, v14, v26, t3, 6
fad_18:
    lbu t0, 7(s9)
    bnez t0, fa8_19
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
    vmxdotp v0, v15, v27, t3, 3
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
    vmxdotp v1, v15, v27, t3, 1
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v15, v27, t3, 2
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
    vmxdotp v2, v15, v27, t3, 0
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v15, v27, t3, 1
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
    vmxdotp v3, v15, v27, t3, 2
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v15, v27, t3, 3
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v15, v27, t3, 4
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v15, v27, t3, 6
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v15, v27, t3, 7
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v15, v27, t3, 0
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v15, v27, t3, 2
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v15, v27, t3, 3
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v15, v27, t3, 4
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v15, v27, t3, 5
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v15, v27, t3, 7
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v15, v27, t3, 0
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v15, v27, t3, 2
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
    vmxdotp v5, v15, v27, t3, 6
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v15, v27, t3, 7
    vsetmx x0, mxfp4, mxfp8, 32, fp32
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v15, v27, t3, 7
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v15, v27, t3, 0
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v15, v27, t3, 3
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v15, v27, t3, 5
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 33
    vmxdotp v3, v15, v27, t3, 1
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 33
    vmxdotp v3, v15, v27, t3, 5
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 33
    vmxdotp v4, v15, v27, t3, 1
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 33
    vmxdotp v4, v15, v27, t3, 6
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 33
    vmxdotp v5, v15, v27, t3, 1
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 33
    vmxdotp v5, v15, v27, t3, 3
    j fad_19
fa8_19:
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
    vmxdotp v0, v15, v27, t3, 3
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
    vmxdotp v1, v15, v27, t3, 1
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v15, v27, t3, 2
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
    vmxdotp v2, v15, v27, t3, 0
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v15, v27, t3, 1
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
    vmxdotp v3, v15, v27, t3, 2
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v15, v27, t3, 3
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v15, v27, t3, 4
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v15, v27, t3, 6
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v15, v27, t3, 7
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v15, v27, t3, 0
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v15, v27, t3, 2
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v15, v27, t3, 3
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v15, v27, t3, 4
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v15, v27, t3, 5
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v15, v27, t3, 7
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v15, v27, t3, 0
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v15, v27, t3, 2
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
    vmxdotp v5, v15, v27, t3, 6
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v15, v27, t3, 7
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v15, v27, t3, 7
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v15, v27, t3, 0
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v15, v27, t3, 3
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v15, v27, t3, 5
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 33
    vmxdotp v3, v15, v27, t3, 1
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 33
    vmxdotp v3, v15, v27, t3, 5
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 33
    vmxdotp v4, v15, v27, t3, 1
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 33
    vmxdotp v4, v15, v27, t3, 6
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 33
    vmxdotp v5, v15, v27, t3, 1
    vmx.ld.b v27, 0(s3)
    scale.load t3, a7, s3, 0
    addi s3, s3, 33
    vmxdotp v5, v15, v27, t3, 3
fad_19:
    lbu t0, 8(s9)
    bnez t0, fa8_20
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v16, v28, t3, 0
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v16, v28, t3, 1
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v16, v28, t3, 2
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v16, v28, t3, 3
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v16, v28, t3, 4
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v16, v28, t3, 6
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v16, v28, t3, 7
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v16, v28, t3, 0
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v16, v28, t3, 1
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v16, v28, t3, 2
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v16, v28, t3, 3
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v16, v28, t3, 4
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v16, v28, t3, 5
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v16, v28, t3, 7
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v16, v28, t3, 0
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v16, v28, t3, 2
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v16, v28, t3, 4
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v16, v28, t3, 5
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v16, v28, t3, 6
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v16, v28, t3, 7
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v16, v28, t3, 0
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v16, v28, t3, 3
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v16, v28, t3, 4
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v16, v28, t3, 5
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v16, v28, t3, 6
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v16, v28, t3, 7
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v16, v28, t3, 2
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v16, v28, t3, 3
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v16, v28, t3, 4
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v16, v28, t3, 5
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v16, v28, t3, 6
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v16, v28, t3, 7
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v16, v28, t3, 1
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v16, v28, t3, 3
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v16, v28, t3, 4
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v16, v28, t3, 5
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v16, v28, t3, 6
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v16, v28, t3, 7
    vsetmx x0, mxfp4, mxfp8, 32, fp32
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v16, v28, t3, 5
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v16, v28, t3, 6
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v16, v28, t3, 1
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v16, v28, t3, 3
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 33
    vmxdotp v3, v16, v28, t3, 1
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 33
    vmxdotp v3, v16, v28, t3, 2
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 33
    vmxdotp v4, v16, v28, t3, 0
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 33
    vmxdotp v4, v16, v28, t3, 1
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 33
    vmxdotp v5, v16, v28, t3, 0
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 33
    vmxdotp v5, v16, v28, t3, 2
    j fad_20
fa8_20:
    vsetmx x0, mxfp8, mxfp4, 32, fp32
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v16, v28, t3, 0
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v16, v28, t3, 1
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v16, v28, t3, 2
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v16, v28, t3, 3
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v16, v28, t3, 4
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v16, v28, t3, 6
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v16, v28, t3, 7
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v16, v28, t3, 0
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v16, v28, t3, 1
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v16, v28, t3, 2
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v16, v28, t3, 3
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v16, v28, t3, 4
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v16, v28, t3, 5
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v16, v28, t3, 7
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v16, v28, t3, 0
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v16, v28, t3, 2
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v16, v28, t3, 4
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v16, v28, t3, 5
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v16, v28, t3, 6
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v16, v28, t3, 7
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v16, v28, t3, 0
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v16, v28, t3, 3
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v16, v28, t3, 4
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v16, v28, t3, 5
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v16, v28, t3, 6
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v16, v28, t3, 7
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v16, v28, t3, 2
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v16, v28, t3, 3
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v16, v28, t3, 4
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v16, v28, t3, 5
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v16, v28, t3, 6
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v16, v28, t3, 7
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v16, v28, t3, 1
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v16, v28, t3, 3
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v16, v28, t3, 4
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v16, v28, t3, 5
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v16, v28, t3, 6
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v16, v28, t3, 7
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v16, v28, t3, 5
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v16, v28, t3, 6
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v16, v28, t3, 1
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v16, v28, t3, 3
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 33
    vmxdotp v3, v16, v28, t3, 1
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 33
    vmxdotp v3, v16, v28, t3, 2
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 33
    vmxdotp v4, v16, v28, t3, 0
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 33
    vmxdotp v4, v16, v28, t3, 1
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 33
    vmxdotp v5, v16, v28, t3, 0
    vmx.ld.b v28, 0(s3)
    scale.load t3, t4, s3, 0
    addi s3, s3, 33
    vmxdotp v5, v16, v28, t3, 2
fad_20:
    lbu t0, 9(s9)
    bnez t0, fa8_21
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v17, v29, t3, 1
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v17, v29, t3, 2
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v17, v29, t3, 3
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v17, v29, t3, 5
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v17, v29, t3, 7
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v17, v29, t3, 0
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v17, v29, t3, 1
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v17, v29, t3, 5
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v17, v29, t3, 7
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v17, v29, t3, 0
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v17, v29, t3, 1
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v17, v29, t3, 2
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v17, v29, t3, 5
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v17, v29, t3, 6
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v17, v29, t3, 7
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v17, v29, t3, 0
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v17, v29, t3, 1
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v17, v29, t3, 2
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v17, v29, t3, 3
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v17, v29, t3, 4
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v17, v29, t3, 6
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v17, v29, t3, 7
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v17, v29, t3, 0
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v17, v29, t3, 2
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v17, v29, t3, 3
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v17, v29, t3, 4
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v17, v29, t3, 5
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v17, v29, t3, 6
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v17, v29, t3, 7
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v17, v29, t3, 0
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v17, v29, t3, 1
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v17, v29, t3, 2
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v17, v29, t3, 3
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v17, v29, t3, 4
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v17, v29, t3, 5
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v17, v29, t3, 6
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v17, v29, t3, 7
    vsetmx x0, mxfp4, mxfp8, 32, fp32
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v17, v29, t3, 0
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v17, v29, t3, 4
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v17, v29, t3, 6
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v17, v29, t3, 2
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v17, v29, t3, 3
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v17, v29, t3, 4
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v17, v29, t3, 6
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v17, v29, t3, 3
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v17, v29, t3, 4
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 33
    vmxdotp v3, v17, v29, t3, 5
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 33
    vmxdotp v4, v17, v29, t3, 1
    j fad_21
fa8_21:
    vsetmx x0, mxfp8, mxfp4, 32, fp32
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v17, v29, t3, 1
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v17, v29, t3, 2
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v17, v29, t3, 3
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v17, v29, t3, 5
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v17, v29, t3, 7
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v17, v29, t3, 0
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v17, v29, t3, 1
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v17, v29, t3, 5
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v17, v29, t3, 7
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v17, v29, t3, 0
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v17, v29, t3, 1
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v17, v29, t3, 2
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v17, v29, t3, 5
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v17, v29, t3, 6
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v17, v29, t3, 7
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v17, v29, t3, 0
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v17, v29, t3, 1
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v17, v29, t3, 2
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v17, v29, t3, 3
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v17, v29, t3, 4
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v17, v29, t3, 6
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v17, v29, t3, 7
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v17, v29, t3, 0
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v17, v29, t3, 2
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v17, v29, t3, 3
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v17, v29, t3, 4
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v17, v29, t3, 5
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v17, v29, t3, 6
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v17, v29, t3, 7
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v17, v29, t3, 0
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v17, v29, t3, 1
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v17, v29, t3, 2
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v17, v29, t3, 3
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v17, v29, t3, 4
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v17, v29, t3, 5
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v17, v29, t3, 6
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v17, v29, t3, 7
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v17, v29, t3, 0
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v17, v29, t3, 4
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v17, v29, t3, 6
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v17, v29, t3, 2
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v17, v29, t3, 3
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v17, v29, t3, 4
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v17, v29, t3, 6
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v17, v29, t3, 3
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v17, v29, t3, 4
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 33
    vmxdotp v3, v17, v29, t3, 5
    vmx.ld.b v29, 0(s3)
    scale.load t3, t5, s3, 0
    addi s3, s3, 33
    vmxdotp v4, v17, v29, t3, 1
fad_21:
    lbu t0, 10(s9)
    bnez t0, fa8_22
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v18, v30, t3, 0
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v18, v30, t3, 2
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v18, v30, t3, 3
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v18, v30, t3, 5
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v18, v30, t3, 6
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v18, v30, t3, 0
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v18, v30, t3, 4
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v18, v30, t3, 5
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v18, v30, t3, 0
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v18, v30, t3, 1
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v18, v30, t3, 2
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v18, v30, t3, 3
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v18, v30, t3, 4
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v18, v30, t3, 6
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v18, v30, t3, 7
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v18, v30, t3, 0
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v18, v30, t3, 2
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v18, v30, t3, 3
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v18, v30, t3, 4
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v18, v30, t3, 5
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v18, v30, t3, 6
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v18, v30, t3, 7
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v18, v30, t3, 0
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v18, v30, t3, 1
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v18, v30, t3, 2
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v18, v30, t3, 3
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v18, v30, t3, 4
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v18, v30, t3, 5
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v18, v30, t3, 6
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v18, v30, t3, 7
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v18, v30, t3, 0
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v18, v30, t3, 1
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v18, v30, t3, 2
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v18, v30, t3, 3
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v18, v30, t3, 4
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v18, v30, t3, 5
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v18, v30, t3, 6
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v18, v30, t3, 7
    vsetmx x0, mxfp4, mxfp8, 32, fp32
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v18, v30, t3, 1
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v18, v30, t3, 4
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v18, v30, t3, 7
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v18, v30, t3, 1
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v18, v30, t3, 2
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v18, v30, t3, 3
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v18, v30, t3, 6
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v18, v30, t3, 7
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v18, v30, t3, 5
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 33
    vmxdotp v3, v18, v30, t3, 1
    j fad_22
fa8_22:
    vsetmx x0, mxfp8, mxfp4, 32, fp32
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v18, v30, t3, 0
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v18, v30, t3, 2
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v18, v30, t3, 3
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v18, v30, t3, 5
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v18, v30, t3, 6
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v18, v30, t3, 0
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v18, v30, t3, 4
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v18, v30, t3, 5
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v18, v30, t3, 0
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v18, v30, t3, 1
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v18, v30, t3, 2
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v18, v30, t3, 3
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v18, v30, t3, 4
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v18, v30, t3, 6
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v18, v30, t3, 7
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v18, v30, t3, 0
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v18, v30, t3, 2
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v18, v30, t3, 3
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v18, v30, t3, 4
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v18, v30, t3, 5
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v18, v30, t3, 6
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v18, v30, t3, 7
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v18, v30, t3, 0
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v18, v30, t3, 1
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v18, v30, t3, 2
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v18, v30, t3, 3
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v18, v30, t3, 4
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v18, v30, t3, 5
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v18, v30, t3, 6
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v18, v30, t3, 7
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v18, v30, t3, 0
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v18, v30, t3, 1
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v18, v30, t3, 2
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v18, v30, t3, 3
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v18, v30, t3, 4
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v18, v30, t3, 5
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v18, v30, t3, 6
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v18, v30, t3, 7
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v18, v30, t3, 1
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v18, v30, t3, 4
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v18, v30, t3, 7
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v18, v30, t3, 1
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v18, v30, t3, 2
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v18, v30, t3, 3
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v18, v30, t3, 6
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v18, v30, t3, 7
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v18, v30, t3, 5
    vmx.ld.b v30, 0(s3)
    scale.load t3, t6, s3, 0
    addi s3, s3, 33
    vmxdotp v3, v18, v30, t3, 1
fad_22:
    lbu t0, 11(s9)
    bnez t0, fa8_23
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v19, v31, t3, 3
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v19, v31, t3, 4
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v19, v31, t3, 6
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v19, v31, t3, 7
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v19, v31, t3, 0
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v19, v31, t3, 2
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v19, v31, t3, 3
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v19, v31, t3, 4
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v19, v31, t3, 5
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v19, v31, t3, 6
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v19, v31, t3, 0
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v19, v31, t3, 1
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v19, v31, t3, 2
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v19, v31, t3, 3
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v19, v31, t3, 4
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v19, v31, t3, 6
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v19, v31, t3, 7
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v19, v31, t3, 0
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v19, v31, t3, 1
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v19, v31, t3, 2
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v19, v31, t3, 3
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v19, v31, t3, 4
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v19, v31, t3, 2
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v19, v31, t3, 3
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v19, v31, t3, 4
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v19, v31, t3, 6
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v19, v31, t3, 7
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v19, v31, t3, 0
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v19, v31, t3, 1
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v19, v31, t3, 2
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v19, v31, t3, 3
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v19, v31, t3, 5
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v19, v31, t3, 6
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v19, v31, t3, 7
    vsetmx x0, mxfp4, mxfp8, 32, fp32
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v19, v31, t3, 0
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v19, v31, t3, 1
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v19, v31, t3, 2
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v19, v31, t3, 5
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v19, v31, t3, 1
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v19, v31, t3, 7
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v19, v31, t3, 5
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 33
    vmxdotp v3, v19, v31, t3, 5
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 33
    vmxdotp v3, v19, v31, t3, 6
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 33
    vmxdotp v3, v19, v31, t3, 7
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 33
    vmxdotp v4, v19, v31, t3, 0
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 33
    vmxdotp v4, v19, v31, t3, 1
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 33
    vmxdotp v4, v19, v31, t3, 5
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 33
    vmxdotp v5, v19, v31, t3, 4
    j fad_23
fa8_23:
    vsetmx x0, mxfp8, mxfp4, 32, fp32
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v19, v31, t3, 3
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v19, v31, t3, 4
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v19, v31, t3, 6
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v19, v31, t3, 7
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v19, v31, t3, 0
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v19, v31, t3, 2
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v19, v31, t3, 3
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v19, v31, t3, 4
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v19, v31, t3, 5
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v19, v31, t3, 6
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v19, v31, t3, 0
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v19, v31, t3, 1
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v19, v31, t3, 2
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v19, v31, t3, 3
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v19, v31, t3, 4
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v19, v31, t3, 6
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v19, v31, t3, 7
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v19, v31, t3, 0
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v19, v31, t3, 1
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v19, v31, t3, 2
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v19, v31, t3, 3
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v3, v19, v31, t3, 4
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v19, v31, t3, 2
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v19, v31, t3, 3
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v19, v31, t3, 4
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v19, v31, t3, 6
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v4, v19, v31, t3, 7
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v19, v31, t3, 0
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v19, v31, t3, 1
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v19, v31, t3, 2
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v19, v31, t3, 3
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v19, v31, t3, 5
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v19, v31, t3, 6
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 17
    vmxdotp v5, v19, v31, t3, 7
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v19, v31, t3, 0
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v19, v31, t3, 1
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v19, v31, t3, 2
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v19, v31, t3, 5
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v19, v31, t3, 1
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v19, v31, t3, 7
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v19, v31, t3, 5
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 33
    vmxdotp v3, v19, v31, t3, 5
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 33
    vmxdotp v3, v19, v31, t3, 6
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 33
    vmxdotp v3, v19, v31, t3, 7
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 33
    vmxdotp v4, v19, v31, t3, 0
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 33
    vmxdotp v4, v19, v31, t3, 1
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 33
    vmxdotp v4, v19, v31, t3, 5
    vmx.ld.b v31, 0(s3)
    scale.load t3, gp, s3, 0
    addi s3, s3, 33
    vmxdotp v5, v19, v31, t3, 4
fad_23:
    vse32 v0, 0(s0)
    vse32 v1, 32(s0)
    vse32 v2, 64(s0)
    vse32 v3, 96(s0)
    vse32 v4, 128(s0)
    vse32 v5, 160(s0)
    addi s0, s0, 192
    addi s1, s1, -1
    beqz s1, m_done
    j m_loop
m_done:
    halt
