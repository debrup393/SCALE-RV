# gemm_heldout_128x128x16_full_lane_t39: Y[128x16] = A[128x128] * B[16x128]^T   full-lane k=32 fp32 (existing ISA)
# records [scale][block] back to back (17 B MXFP4 / 33 B MXFP8); 1 format byte per block
# VSETMX (A block fmt, B block fmt) before every VMXDOTP: the RTL decodes both operands with it
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    scale.inv
    li t0, 0
    li t1, 0
    scale.pred t0, t1, 0x40
    li s0, 0x30000
    li s1, 128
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
    mv s2, s7
    mv s9, s5
    addi s5, s5, 4
    mv s8, s0
    li s3, 0x20000
    # ---- pass 0: output groups 0..1 (accumulators v0..v1)
    lbu t0, 0(s9)
    bnez t0, fa8_4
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
    vmxdotp.z v1, v8, v20, t3, 7
    vsetmx x0, mxfp4, mxfp8, 32, fp32
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v1, v8, v20, t3, 0
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v1, v8, v20, t3, 4
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v1, v8, v20, t3, 5
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v1, v8, v20, t3, 6
    j fad_4
fa8_4:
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
    vmxdotp.z v1, v8, v20, t3, 7
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v1, v8, v20, t3, 0
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v1, v8, v20, t3, 4
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v1, v8, v20, t3, 5
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v1, v8, v20, t3, 6
fad_4:
    lbu t0, 1(s9)
    bnez t0, fa8_5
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
    vmxdotp v0, v9, v21, t3, 5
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
    vmxdotp v1, v9, v21, t3, 7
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
    vmxdotp v0, v9, v21, t3, 4
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v9, v21, t3, 6
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v9, v21, t3, 7
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v9, v21, t3, 4
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v9, v21, t3, 5
    j fad_5
fa8_5:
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
    vmxdotp v0, v9, v21, t3, 5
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
    vmxdotp v1, v9, v21, t3, 7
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
    vmxdotp v0, v9, v21, t3, 4
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v9, v21, t3, 6
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v9, v21, t3, 7
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v9, v21, t3, 4
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v9, v21, t3, 5
fad_5:
    lbu t0, 2(s9)
    bnez t0, fa8_6
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v10, v22, t3, 1
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v10, v22, t3, 4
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
    vmxdotp v1, v10, v22, t3, 5
    vsetmx x0, mxfp4, mxfp8, 32, fp32
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v10, v22, t3, 0
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v10, v22, t3, 2
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v10, v22, t3, 3
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v10, v22, t3, 5
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v10, v22, t3, 3
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v10, v22, t3, 4
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v10, v22, t3, 6
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v10, v22, t3, 7
    j fad_6
fa8_6:
    vsetmx x0, mxfp8, mxfp4, 32, fp32
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v10, v22, t3, 1
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 17
    vmxdotp v0, v10, v22, t3, 4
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
    vmxdotp v1, v10, v22, t3, 5
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v10, v22, t3, 0
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v10, v22, t3, 2
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v10, v22, t3, 3
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v10, v22, t3, 5
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v10, v22, t3, 3
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v10, v22, t3, 4
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v10, v22, t3, 6
    vmx.ld.b v22, 0(s3)
    scale.load t3, a2, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v10, v22, t3, 7
fad_6:
    lbu t0, 3(s9)
    bnez t0, fa8_7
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
    vsetmx x0, mxfp4, mxfp8, 32, fp32
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v11, v23, t3, 2
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v11, v23, t3, 7
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v11, v23, t3, 7
    j fad_7
fa8_7:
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
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v11, v23, t3, 2
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v0, v11, v23, t3, 7
    vmx.ld.b v23, 0(s3)
    scale.load t3, a3, s3, 0
    addi s3, s3, 33
    vmxdotp v1, v11, v23, t3, 7
fad_7:
    vse32 v0, 0(s0)
    vse32 v1, 32(s0)
    addi s0, s0, 64
    addi s1, s1, -1
    beqz s1, m_done
    j m_loop
m_done:
    halt
