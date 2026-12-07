# fl_mixed_rtmap_8x64x8: Y[8x8] = A[8x64] * B[8x64]^T   full-lane k=32 fp32 (existing ISA)
# records [scale][block] back to back (17 B MXFP4 / 33 B MXFP8); 1 format byte per block
# VSETMX (A block fmt, B block fmt) before every VMXDOTP: the RTL decodes both operands with it
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    scale.inv
    li t0, 0
    li t1, 0
    scale.pred t0, t1, 0x40
    li s0, 0x30000
    li s1, 8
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
    mv s2, s7
    mv s9, s5
    addi s5, s5, 2
    mv s8, s0
    li s3, 0x20000
    li s6, 0x48000
    li s4, 1
n_loop:
    mv t1, s3
    lbu t0, 0(s6)
    lbu t2, 0(s9)
    bnez t0, fb8_2
    bnez t2, fa8_2_0
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    vmx.ld.b v20, 0(s3)
    addi s3, s3, 17
    j fld_2
fa8_2_0:
    vsetmx x0, mxfp8, mxfp4, 32, fp32
    vmx.ld.b v20, 0(s3)
    addi s3, s3, 17
    j fld_2
fb8_2:
    bnez t2, fa8_2_1
    vsetmx x0, mxfp4, mxfp8, 32, fp32
    vmx.ld.b v20, 0(s3)
    addi s3, s3, 33
    j fld_2
fa8_2_1:
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v20, 0(s3)
    addi s3, s3, 33
fld_2:
    scale.load t3, a0, t1, 0
    vmxdotp.z v2, v8, v20, t3, 0
    mv t1, s3
    lbu t0, 1(s6)
    lbu t2, 1(s9)
    bnez t0, fb8_3
    bnez t2, fa8_3_0
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    vmx.ld.b v21, 0(s3)
    addi s3, s3, 17
    j fld_3
fa8_3_0:
    vsetmx x0, mxfp8, mxfp4, 32, fp32
    vmx.ld.b v21, 0(s3)
    addi s3, s3, 17
    j fld_3
fb8_3:
    bnez t2, fa8_3_1
    vsetmx x0, mxfp4, mxfp8, 32, fp32
    vmx.ld.b v21, 0(s3)
    addi s3, s3, 33
    j fld_3
fa8_3_1:
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v21, 0(s3)
    addi s3, s3, 33
fld_3:
    scale.load t3, a1, t1, 0
    vmxdotp v2, v9, v21, t3, 0
    addi s6, s6, 2
    mv t1, s3
    lbu t0, 0(s6)
    lbu t2, 0(s9)
    bnez t0, fb8_4
    bnez t2, fa8_4_0
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    vmx.ld.b v20, 0(s3)
    addi s3, s3, 17
    j fld_4
fa8_4_0:
    vsetmx x0, mxfp8, mxfp4, 32, fp32
    vmx.ld.b v20, 0(s3)
    addi s3, s3, 17
    j fld_4
fb8_4:
    bnez t2, fa8_4_1
    vsetmx x0, mxfp4, mxfp8, 32, fp32
    vmx.ld.b v20, 0(s3)
    addi s3, s3, 33
    j fld_4
fa8_4_1:
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v20, 0(s3)
    addi s3, s3, 33
fld_4:
    scale.load t3, a0, t1, 0
    vmxdotp.z v2, v8, v20, t3, 1
    mv t1, s3
    lbu t0, 1(s6)
    lbu t2, 1(s9)
    bnez t0, fb8_5
    bnez t2, fa8_5_0
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    vmx.ld.b v21, 0(s3)
    addi s3, s3, 17
    j fld_5
fa8_5_0:
    vsetmx x0, mxfp8, mxfp4, 32, fp32
    vmx.ld.b v21, 0(s3)
    addi s3, s3, 17
    j fld_5
fb8_5:
    bnez t2, fa8_5_1
    vsetmx x0, mxfp4, mxfp8, 32, fp32
    vmx.ld.b v21, 0(s3)
    addi s3, s3, 33
    j fld_5
fa8_5_1:
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v21, 0(s3)
    addi s3, s3, 33
fld_5:
    scale.load t3, a1, t1, 0
    vmxdotp v2, v9, v21, t3, 1
    addi s6, s6, 2
    mv t1, s3
    lbu t0, 0(s6)
    lbu t2, 0(s9)
    bnez t0, fb8_6
    bnez t2, fa8_6_0
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    vmx.ld.b v20, 0(s3)
    addi s3, s3, 17
    j fld_6
fa8_6_0:
    vsetmx x0, mxfp8, mxfp4, 32, fp32
    vmx.ld.b v20, 0(s3)
    addi s3, s3, 17
    j fld_6
fb8_6:
    bnez t2, fa8_6_1
    vsetmx x0, mxfp4, mxfp8, 32, fp32
    vmx.ld.b v20, 0(s3)
    addi s3, s3, 33
    j fld_6
fa8_6_1:
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v20, 0(s3)
    addi s3, s3, 33
fld_6:
    scale.load t3, a0, t1, 0
    vmxdotp.z v2, v8, v20, t3, 2
    mv t1, s3
    lbu t0, 1(s6)
    lbu t2, 1(s9)
    bnez t0, fb8_7
    bnez t2, fa8_7_0
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    vmx.ld.b v21, 0(s3)
    addi s3, s3, 17
    j fld_7
fa8_7_0:
    vsetmx x0, mxfp8, mxfp4, 32, fp32
    vmx.ld.b v21, 0(s3)
    addi s3, s3, 17
    j fld_7
fb8_7:
    bnez t2, fa8_7_1
    vsetmx x0, mxfp4, mxfp8, 32, fp32
    vmx.ld.b v21, 0(s3)
    addi s3, s3, 33
    j fld_7
fa8_7_1:
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v21, 0(s3)
    addi s3, s3, 33
fld_7:
    scale.load t3, a1, t1, 0
    vmxdotp v2, v9, v21, t3, 2
    addi s6, s6, 2
    mv t1, s3
    lbu t0, 0(s6)
    lbu t2, 0(s9)
    bnez t0, fb8_8
    bnez t2, fa8_8_0
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    vmx.ld.b v20, 0(s3)
    addi s3, s3, 17
    j fld_8
fa8_8_0:
    vsetmx x0, mxfp8, mxfp4, 32, fp32
    vmx.ld.b v20, 0(s3)
    addi s3, s3, 17
    j fld_8
fb8_8:
    bnez t2, fa8_8_1
    vsetmx x0, mxfp4, mxfp8, 32, fp32
    vmx.ld.b v20, 0(s3)
    addi s3, s3, 33
    j fld_8
fa8_8_1:
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v20, 0(s3)
    addi s3, s3, 33
fld_8:
    scale.load t3, a0, t1, 0
    vmxdotp.z v2, v8, v20, t3, 3
    mv t1, s3
    lbu t0, 1(s6)
    lbu t2, 1(s9)
    bnez t0, fb8_9
    bnez t2, fa8_9_0
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    vmx.ld.b v21, 0(s3)
    addi s3, s3, 17
    j fld_9
fa8_9_0:
    vsetmx x0, mxfp8, mxfp4, 32, fp32
    vmx.ld.b v21, 0(s3)
    addi s3, s3, 17
    j fld_9
fb8_9:
    bnez t2, fa8_9_1
    vsetmx x0, mxfp4, mxfp8, 32, fp32
    vmx.ld.b v21, 0(s3)
    addi s3, s3, 33
    j fld_9
fa8_9_1:
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v21, 0(s3)
    addi s3, s3, 33
fld_9:
    scale.load t3, a1, t1, 0
    vmxdotp v2, v9, v21, t3, 3
    addi s6, s6, 2
    mv t1, s3
    lbu t0, 0(s6)
    lbu t2, 0(s9)
    bnez t0, fb8_10
    bnez t2, fa8_10_0
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    vmx.ld.b v20, 0(s3)
    addi s3, s3, 17
    j fld_10
fa8_10_0:
    vsetmx x0, mxfp8, mxfp4, 32, fp32
    vmx.ld.b v20, 0(s3)
    addi s3, s3, 17
    j fld_10
fb8_10:
    bnez t2, fa8_10_1
    vsetmx x0, mxfp4, mxfp8, 32, fp32
    vmx.ld.b v20, 0(s3)
    addi s3, s3, 33
    j fld_10
fa8_10_1:
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v20, 0(s3)
    addi s3, s3, 33
fld_10:
    scale.load t3, a0, t1, 0
    vmxdotp.z v2, v8, v20, t3, 4
    mv t1, s3
    lbu t0, 1(s6)
    lbu t2, 1(s9)
    bnez t0, fb8_11
    bnez t2, fa8_11_0
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    vmx.ld.b v21, 0(s3)
    addi s3, s3, 17
    j fld_11
fa8_11_0:
    vsetmx x0, mxfp8, mxfp4, 32, fp32
    vmx.ld.b v21, 0(s3)
    addi s3, s3, 17
    j fld_11
fb8_11:
    bnez t2, fa8_11_1
    vsetmx x0, mxfp4, mxfp8, 32, fp32
    vmx.ld.b v21, 0(s3)
    addi s3, s3, 33
    j fld_11
fa8_11_1:
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v21, 0(s3)
    addi s3, s3, 33
fld_11:
    scale.load t3, a1, t1, 0
    vmxdotp v2, v9, v21, t3, 4
    addi s6, s6, 2
    mv t1, s3
    lbu t0, 0(s6)
    lbu t2, 0(s9)
    bnez t0, fb8_12
    bnez t2, fa8_12_0
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    vmx.ld.b v20, 0(s3)
    addi s3, s3, 17
    j fld_12
fa8_12_0:
    vsetmx x0, mxfp8, mxfp4, 32, fp32
    vmx.ld.b v20, 0(s3)
    addi s3, s3, 17
    j fld_12
fb8_12:
    bnez t2, fa8_12_1
    vsetmx x0, mxfp4, mxfp8, 32, fp32
    vmx.ld.b v20, 0(s3)
    addi s3, s3, 33
    j fld_12
fa8_12_1:
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v20, 0(s3)
    addi s3, s3, 33
fld_12:
    scale.load t3, a0, t1, 0
    vmxdotp.z v2, v8, v20, t3, 5
    mv t1, s3
    lbu t0, 1(s6)
    lbu t2, 1(s9)
    bnez t0, fb8_13
    bnez t2, fa8_13_0
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    vmx.ld.b v21, 0(s3)
    addi s3, s3, 17
    j fld_13
fa8_13_0:
    vsetmx x0, mxfp8, mxfp4, 32, fp32
    vmx.ld.b v21, 0(s3)
    addi s3, s3, 17
    j fld_13
fb8_13:
    bnez t2, fa8_13_1
    vsetmx x0, mxfp4, mxfp8, 32, fp32
    vmx.ld.b v21, 0(s3)
    addi s3, s3, 33
    j fld_13
fa8_13_1:
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v21, 0(s3)
    addi s3, s3, 33
fld_13:
    scale.load t3, a1, t1, 0
    vmxdotp v2, v9, v21, t3, 5
    addi s6, s6, 2
    mv t1, s3
    lbu t0, 0(s6)
    lbu t2, 0(s9)
    bnez t0, fb8_14
    bnez t2, fa8_14_0
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    vmx.ld.b v20, 0(s3)
    addi s3, s3, 17
    j fld_14
fa8_14_0:
    vsetmx x0, mxfp8, mxfp4, 32, fp32
    vmx.ld.b v20, 0(s3)
    addi s3, s3, 17
    j fld_14
fb8_14:
    bnez t2, fa8_14_1
    vsetmx x0, mxfp4, mxfp8, 32, fp32
    vmx.ld.b v20, 0(s3)
    addi s3, s3, 33
    j fld_14
fa8_14_1:
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v20, 0(s3)
    addi s3, s3, 33
fld_14:
    scale.load t3, a0, t1, 0
    vmxdotp.z v2, v8, v20, t3, 6
    mv t1, s3
    lbu t0, 1(s6)
    lbu t2, 1(s9)
    bnez t0, fb8_15
    bnez t2, fa8_15_0
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    vmx.ld.b v21, 0(s3)
    addi s3, s3, 17
    j fld_15
fa8_15_0:
    vsetmx x0, mxfp8, mxfp4, 32, fp32
    vmx.ld.b v21, 0(s3)
    addi s3, s3, 17
    j fld_15
fb8_15:
    bnez t2, fa8_15_1
    vsetmx x0, mxfp4, mxfp8, 32, fp32
    vmx.ld.b v21, 0(s3)
    addi s3, s3, 33
    j fld_15
fa8_15_1:
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v21, 0(s3)
    addi s3, s3, 33
fld_15:
    scale.load t3, a1, t1, 0
    vmxdotp v2, v9, v21, t3, 6
    addi s6, s6, 2
    mv t1, s3
    lbu t0, 0(s6)
    lbu t2, 0(s9)
    bnez t0, fb8_16
    bnez t2, fa8_16_0
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    vmx.ld.b v20, 0(s3)
    addi s3, s3, 17
    j fld_16
fa8_16_0:
    vsetmx x0, mxfp8, mxfp4, 32, fp32
    vmx.ld.b v20, 0(s3)
    addi s3, s3, 17
    j fld_16
fb8_16:
    bnez t2, fa8_16_1
    vsetmx x0, mxfp4, mxfp8, 32, fp32
    vmx.ld.b v20, 0(s3)
    addi s3, s3, 33
    j fld_16
fa8_16_1:
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v20, 0(s3)
    addi s3, s3, 33
fld_16:
    scale.load t3, a0, t1, 0
    vmxdotp.z v2, v8, v20, t3, 7
    mv t1, s3
    lbu t0, 1(s6)
    lbu t2, 1(s9)
    bnez t0, fb8_17
    bnez t2, fa8_17_0
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    vmx.ld.b v21, 0(s3)
    addi s3, s3, 17
    j fld_17
fa8_17_0:
    vsetmx x0, mxfp8, mxfp4, 32, fp32
    vmx.ld.b v21, 0(s3)
    addi s3, s3, 17
    j fld_17
fb8_17:
    bnez t2, fa8_17_1
    vsetmx x0, mxfp4, mxfp8, 32, fp32
    vmx.ld.b v21, 0(s3)
    addi s3, s3, 33
    j fld_17
fa8_17_1:
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v21, 0(s3)
    addi s3, s3, 33
fld_17:
    scale.load t3, a1, t1, 0
    vmxdotp v2, v9, v21, t3, 7
    addi s6, s6, 2
    vse32 v2, 0(s8)
    addi s8, s8, 32
    addi s4, s4, -1
    beqz s4, n_done
    j n_loop
n_done:
    addi s0, s0, 32
    addi s1, s1, -1
    beqz s1, m_done
    j m_loop
m_done:
    halt
