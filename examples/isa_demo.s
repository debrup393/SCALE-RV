# SCALE-RV ISA walk-through (pure assembly, no host data)
#   python -m scalerv asm examples/isa_demo.s --dump 0x70000:4
# Builds 32 FP32 values, quantises them to an MXFP8 record (VMX_QUANT + VMX_ST + SCALE_STORE),
# reloads the record as operand A and B and computes its dot product with itself (VMXDOTP).
# Expected result: 8 * (1^2 + 2^2 + 1.5^2 + 0.5^2) = 60.0  -> 0x42700000

        li   a0, 0x50000          # FP32 scratch
        li   t0, 0x3F800000       #  1.0
        li   t1, 0x40000000       #  2.0
        li   t2, 0xBFC00000       # -1.5
        li   t4, 0x3F000000       #  0.5
        li   a1, 8
fill:   sw   t0, 0(a0)
        sw   t1, 4(a0)
        sw   t2, 8(a0)
        sw   t4, 12(a0)
        addi a0, a0, 16
        addi a1, a1, -1
        bnez a1, fill

        li   a0, 0x50000
        vle32 v24, 0(a0)          # 32 FP32 values -> v24..v27
        vle32 v25, 32(a0)
        vle32 v26, 64(a0)
        vle32 v27, 96(a0)

        vsetmx x5, mxfp8, mxfp8, 32, fp32   # x5 <- k = 32
        vmx.quant v1, v24          # FP32 -> MXFP8 block, shared scale -> CSR mx_oscale
        li   s7, 0x60000           # MX record [Scale][Block]
        vmx.st v1, 0(s7)           # elements -> s7+1 .. s7+32
        scale.store s7             # scale -> s7, and installed in Scale-Cache bank A

        li   t5, 0
        li   t6, 33
        scale.pred t5, t6, 0x2     # predictor hint: bank-B stride = 33 B records
        vmx.ld.a v8, 0(s7)         # MX block load (+ shared scale fetch -> bank A)
        vmx.ld.b v20, 0(s7)        # same record as operand B (-> bank B)
        scale.load t3, s7, s7, 0   # t3 <- {idxB, idxA}
        vmxdotp.z v2, v8, v20, t3, 0
        li   s8, 0x70000
        vse32 v2, 0(s8)
        halt
