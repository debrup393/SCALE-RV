# gemm_heldout_96x192x24_full_lane_t42: Y[96x24] = A[96x192] * B[24x192]^T   full-lane k=32 fp32 (existing ISA)
# records [scale][block] back to back (17 B MXFP4 / 33 B MXFP8); 1 format byte per block
# VSETMX (A block fmt, B block fmt) before every VMXDOTP: the RTL decodes both operands with it
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    scale.inv
    li t0, 0
    li t1, 0
    scale.pred t0, t1, 0x40
    li s0, 0x30000
    li s1, 96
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
    mv s2, s7
    mv s9, s5
    addi s5, s5, 6
    mv s8, s0
    li s3, 0x20000
    # ---- pass 0: output groups 0..2 (accumulators v0..v2)
    lbu t0, 0(s9)
    bnez t0, fa8_6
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
    vmxdotp.z v0, v8, v20, t3, 4
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v0, v8, v20, t3, 5
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v0, v8, v20, t3, 6
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v0, v8, v20, t3, 7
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
    vmxdotp.z v1, v8, v20, t3, 7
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
    vmxdotp.z v2, v8, v20, t3, 4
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
    vsetmx x0, mxfp4, mxfp8, 32, fp32
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v1, v8, v20, t3, 0
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v1, v8, v20, t3, 1
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v1, v8, v20, t3, 2
    j fad_6
fa8_6:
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
    vmxdotp.z v0, v8, v20, t3, 4
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v0, v8, v20, t3, 5
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v0, v8, v20, t3, 6
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v0, v8, v20, t3, 7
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
    vmxdotp.z v1, v8, v20, t3, 7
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
    vmxdotp.z v2, v8, v20, t3, 4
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
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v1, v8, v20, t3, 0
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v1, v8, v20, t3, 1
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v1, v8, v20, t3, 2
fad_6:
    lbu t0, 1(s9)
    bnez t0, fa8_7
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v9, v21, t3, 0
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
    vmxdotp v0, v9, v21, t3, 3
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
    vmxdotp v0, v9, v21, t3, 6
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
    vmxdotp v1, v9, v21, t3, 7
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
    vmxdotp v2, v9, v21, t3, 5
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v9, v21, t3, 6
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v9, v21, t3, 7
    vsetmx x0, mxfp4, mxfp8, 32, fp32
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v9, v21, t3, 2
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v9, v21, t3, 3
    j fad_7
fa8_7:
    vsetmx x0, mxfp8, mxfp4, 32, fp32
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v9, v21, t3, 0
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
    vmxdotp v0, v9, v21, t3, 3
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
    vmxdotp v0, v9, v21, t3, 6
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
    vmxdotp v1, v9, v21, t3, 7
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
    vmxdotp v2, v9, v21, t3, 5
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v9, v21, t3, 6
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v9, v21, t3, 7
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v9, v21, t3, 2
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v9, v21, t3, 3
fad_7:
    lbu t0, 2(s9)
    bnez t0, fa8_8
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
    vmxdotp v0, v10, v22, t3, 5
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v10, v22, t3, 0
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
    vmxdotp v2, v10, v22, t3, 4
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v10, v22, t3, 6
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v10, v22, t3, 7
    vsetmx x0, mxfp4, mxfp8, 32, fp32
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v10, v22, t3, 3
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
    vmxdotp v1, v10, v22, t3, 6
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v10, v22, t3, 3
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v10, v22, t3, 5
    j fad_8
fa8_8:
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
    vmxdotp v0, v10, v22, t3, 5
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v10, v22, t3, 0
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
    vmxdotp v2, v10, v22, t3, 4
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v10, v22, t3, 6
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v10, v22, t3, 7
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v10, v22, t3, 3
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
    vmxdotp v1, v10, v22, t3, 6
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v10, v22, t3, 3
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v10, v22, t3, 5
fad_8:
    lbu t0, 3(s9)
    bnez t0, fa8_9
    vsetmx x0, mxfp4, mxfp4, 32, fp32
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
    vmxdotp v0, v11, v23, t3, 6
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v11, v23, t3, 0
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
    vmxdotp v2, v11, v23, t3, 6
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v11, v23, t3, 7
    vsetmx x0, mxfp4, mxfp8, 32, fp32
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v11, v23, t3, 0
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v11, v23, t3, 7
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v11, v23, t3, 1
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
    j fad_9
fa8_9:
    vsetmx x0, mxfp8, mxfp4, 32, fp32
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
    vmxdotp v0, v11, v23, t3, 6
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v11, v23, t3, 0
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
    vmxdotp v2, v11, v23, t3, 6
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v11, v23, t3, 7
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v11, v23, t3, 0
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v11, v23, t3, 7
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v11, v23, t3, 1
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
fad_9:
    lbu t0, 4(s9)
    bnez t0, fa8_10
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
    vmxdotp v0, v12, v24, t3, 6
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v12, v24, t3, 7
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
    vmxdotp v1, v12, v24, t3, 4
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v12, v24, t3, 5
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v12, v24, t3, 6
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v12, v24, t3, 7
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
    vmxdotp v2, v12, v24, t3, 4
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v12, v24, t3, 5
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v12, v24, t3, 6
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v12, v24, t3, 7
    vsetmx x0, mxfp4, mxfp8, 32, fp32
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v12, v24, t3, 0
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v12, v24, t3, 2
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v12, v24, t3, 3
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v12, v24, t3, 3
    j fad_10
fa8_10:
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
    vmxdotp v0, v12, v24, t3, 6
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v12, v24, t3, 7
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
    vmxdotp v1, v12, v24, t3, 4
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v12, v24, t3, 5
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v12, v24, t3, 6
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v1, v12, v24, t3, 7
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
    vmxdotp v2, v12, v24, t3, 4
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v12, v24, t3, 5
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v12, v24, t3, 6
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v12, v24, t3, 7
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v12, v24, t3, 0
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v12, v24, t3, 2
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v12, v24, t3, 3
    vmx.ld.b v24, 0(s3)
    scale.load t3, a4, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v12, v24, t3, 3
fad_10:
    lbu t0, 5(s9)
    bnez t0, fa8_11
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
    vmxdotp v0, v13, v25, t3, 3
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
    vsetmx x0, mxfp4, mxfp8, 32, fp32
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v13, v25, t3, 0
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v13, v25, t3, 2
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v13, v25, t3, 3
    j fad_11
fa8_11:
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
    vmxdotp v0, v13, v25, t3, 3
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
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v13, v25, t3, 0
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v13, v25, t3, 2
    vmx.ld.b v25, 0(s3)
    scale.load t3, a5, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v13, v25, t3, 3
fad_11:
    vse32 v0, 0(s0)
    vse32 v1, 32(s0)
    vse32 v2, 64(s0)
    addi s0, s0, 96
    addi s1, s1, -1
    beqz s1, m_done
    j m_loop
m_done:
    halt
