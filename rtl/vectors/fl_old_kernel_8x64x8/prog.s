    vsetmx x0, mxfp4, mxfp4, 32, fp32
    scale.inv
    li t0, 0
    li t1, 0
    scale.pred t0, t1, 0x0
    li s0, 0x30000
    li s7, 0x10000
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    mv a0, s7
    vmx.ld.a v8, 0(s7)
    addi s7, s7, 17
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    mv a1, s7
    vmx.ld.a v9, 0(s7)
    addi s7, s7, 33
    li s3, 0x20000
    mv s8, s0
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v2, v8, v20, t3, 0
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v9, v21, t3, 0
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v2, v8, v20, t3, 1
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v9, v21, t3, 1
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v2, v8, v20, t3, 2
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v9, v21, t3, 2
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v2, v8, v20, t3, 3
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v9, v21, t3, 3
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v2, v8, v20, t3, 4
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v9, v21, t3, 4
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v2, v8, v20, t3, 5
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v9, v21, t3, 5
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v2, v8, v20, t3, 6
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v9, v21, t3, 6
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v2, v8, v20, t3, 7
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v9, v21, t3, 7
    vse32 v2, 0(s8)
    addi s8, s8, 32
    addi s0, s0, 32
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    mv a0, s7
    vmx.ld.a v8, 0(s7)
    addi s7, s7, 33
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    mv a1, s7
    vmx.ld.a v9, 0(s7)
    addi s7, s7, 33
    li s3, 0x20000
    mv s8, s0
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v2, v8, v20, t3, 0
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v9, v21, t3, 0
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v2, v8, v20, t3, 1
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v9, v21, t3, 1
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v2, v8, v20, t3, 2
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v9, v21, t3, 2
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v2, v8, v20, t3, 3
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v9, v21, t3, 3
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v2, v8, v20, t3, 4
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v9, v21, t3, 4
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v2, v8, v20, t3, 5
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v9, v21, t3, 5
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v2, v8, v20, t3, 6
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v9, v21, t3, 6
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v2, v8, v20, t3, 7
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v9, v21, t3, 7
    vse32 v2, 0(s8)
    addi s8, s8, 32
    addi s0, s0, 32
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    mv a0, s7
    vmx.ld.a v8, 0(s7)
    addi s7, s7, 33
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    mv a1, s7
    vmx.ld.a v9, 0(s7)
    addi s7, s7, 17
    li s3, 0x20000
    mv s8, s0
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v2, v8, v20, t3, 0
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v9, v21, t3, 0
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v2, v8, v20, t3, 1
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v9, v21, t3, 1
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v2, v8, v20, t3, 2
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v9, v21, t3, 2
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v2, v8, v20, t3, 3
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v9, v21, t3, 3
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v2, v8, v20, t3, 4
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v9, v21, t3, 4
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v2, v8, v20, t3, 5
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v9, v21, t3, 5
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v2, v8, v20, t3, 6
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v9, v21, t3, 6
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v2, v8, v20, t3, 7
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v9, v21, t3, 7
    vse32 v2, 0(s8)
    addi s8, s8, 32
    addi s0, s0, 32
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    mv a0, s7
    vmx.ld.a v8, 0(s7)
    addi s7, s7, 33
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    mv a1, s7
    vmx.ld.a v9, 0(s7)
    addi s7, s7, 17
    li s3, 0x20000
    mv s8, s0
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v2, v8, v20, t3, 0
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v9, v21, t3, 0
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v2, v8, v20, t3, 1
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v9, v21, t3, 1
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v2, v8, v20, t3, 2
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v9, v21, t3, 2
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v2, v8, v20, t3, 3
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v9, v21, t3, 3
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v2, v8, v20, t3, 4
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v9, v21, t3, 4
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v2, v8, v20, t3, 5
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v9, v21, t3, 5
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v2, v8, v20, t3, 6
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v9, v21, t3, 6
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v2, v8, v20, t3, 7
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v9, v21, t3, 7
    vse32 v2, 0(s8)
    addi s8, s8, 32
    addi s0, s0, 32
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    mv a0, s7
    vmx.ld.a v8, 0(s7)
    addi s7, s7, 17
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    mv a1, s7
    vmx.ld.a v9, 0(s7)
    addi s7, s7, 33
    li s3, 0x20000
    mv s8, s0
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v2, v8, v20, t3, 0
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v9, v21, t3, 0
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v2, v8, v20, t3, 1
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v9, v21, t3, 1
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v2, v8, v20, t3, 2
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v9, v21, t3, 2
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v2, v8, v20, t3, 3
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v9, v21, t3, 3
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v2, v8, v20, t3, 4
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v9, v21, t3, 4
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v2, v8, v20, t3, 5
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v9, v21, t3, 5
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v2, v8, v20, t3, 6
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v9, v21, t3, 6
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v2, v8, v20, t3, 7
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v9, v21, t3, 7
    vse32 v2, 0(s8)
    addi s8, s8, 32
    addi s0, s0, 32
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    mv a0, s7
    vmx.ld.a v8, 0(s7)
    addi s7, s7, 17
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    mv a1, s7
    vmx.ld.a v9, 0(s7)
    addi s7, s7, 17
    li s3, 0x20000
    mv s8, s0
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v2, v8, v20, t3, 0
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v9, v21, t3, 0
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v2, v8, v20, t3, 1
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v9, v21, t3, 1
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v2, v8, v20, t3, 2
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v9, v21, t3, 2
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v2, v8, v20, t3, 3
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v9, v21, t3, 3
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v2, v8, v20, t3, 4
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v9, v21, t3, 4
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v2, v8, v20, t3, 5
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v9, v21, t3, 5
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v2, v8, v20, t3, 6
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v9, v21, t3, 6
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v2, v8, v20, t3, 7
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v9, v21, t3, 7
    vse32 v2, 0(s8)
    addi s8, s8, 32
    addi s0, s0, 32
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    mv a0, s7
    vmx.ld.a v8, 0(s7)
    addi s7, s7, 33
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    mv a1, s7
    vmx.ld.a v9, 0(s7)
    addi s7, s7, 17
    li s3, 0x20000
    mv s8, s0
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v2, v8, v20, t3, 0
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v9, v21, t3, 0
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v2, v8, v20, t3, 1
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v9, v21, t3, 1
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v2, v8, v20, t3, 2
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v9, v21, t3, 2
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v2, v8, v20, t3, 3
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v9, v21, t3, 3
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v2, v8, v20, t3, 4
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v9, v21, t3, 4
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v2, v8, v20, t3, 5
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v9, v21, t3, 5
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v2, v8, v20, t3, 6
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v9, v21, t3, 6
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v2, v8, v20, t3, 7
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v9, v21, t3, 7
    vse32 v2, 0(s8)
    addi s8, s8, 32
    addi s0, s0, 32
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    mv a0, s7
    vmx.ld.a v8, 0(s7)
    addi s7, s7, 17
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    mv a1, s7
    vmx.ld.a v9, 0(s7)
    addi s7, s7, 17
    li s3, 0x20000
    mv s8, s0
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v2, v8, v20, t3, 0
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v9, v21, t3, 0
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v2, v8, v20, t3, 1
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v9, v21, t3, 1
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v2, v8, v20, t3, 2
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v9, v21, t3, 2
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v2, v8, v20, t3, 3
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 17
    vmxdotp v2, v9, v21, t3, 3
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v2, v8, v20, t3, 4
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v9, v21, t3, 4
    vsetmx x0, mxfp4, mxfp4, 32, fp32
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 17
    vmxdotp.z v2, v8, v20, t3, 5
    vsetmx x0, mxfp8, mxfp8, 32, fp32
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v9, v21, t3, 5
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v2, v8, v20, t3, 6
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v9, v21, t3, 6
    vmx.ld.b v20, 0(s3)
    scale.load t3, a0, s3, 0
    addi s3, s3, 33
    vmxdotp.z v2, v8, v20, t3, 7
    vmx.ld.b v21, 0(s3)
    scale.load t3, a1, s3, 0
    addi s3, s3, 33
    vmxdotp v2, v9, v21, t3, 7
    vse32 v2, 0(s8)
    addi s8, s8, 32
    addi s0, s0, 32
    halt
