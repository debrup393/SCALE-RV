// =============================================================================================
// SCALE-RV : shared definitions
// =============================================================================================
`ifndef SCALERV_DEFS_SVH
`define SCALERV_DEFS_SVH

// ---- RV32 base opcodes ----
`define OPC_LUI      7'h37
`define OPC_AUIPC    7'h17
`define OPC_JAL      7'h6F
`define OPC_JALR     7'h67
`define OPC_BRANCH   7'h63
`define OPC_LOAD     7'h03
`define OPC_STORE    7'h23
`define OPC_OPIMM    7'h13
`define OPC_OP       7'h33
`define OPC_SYSTEM   7'h73
// ---- SCALE-RV custom opcodes ----
`define OPC_SCALE    7'h0B   // custom-0 : SCALE_LOAD/STORE/PRED, VSETMX, SCALE_INV
`define OPC_VMX      7'h2B   // custom-1 : VMX_LD_A/B, VMX_ST, VLE32, VSE32, VMX_QUANT
`define OPC_VMXDOTP  7'h5B   // custom-2 : VMXDOTP

// ---- functional-unit select produced by the control unit ----
`define U_SCALAR     3'd0
`define U_LSU        3'd1
`define U_SCALE      3'd2
`define U_VLSU       3'd3
`define U_VECTOR     3'd4
`define U_CTRL       3'd5
`define U_ILLEGAL    3'd7

// ---- micro-operations ----
`define UOP_ALU        5'd0
`define UOP_LUI        5'd1
`define UOP_AUIPC      5'd2
`define UOP_JAL        5'd3
`define UOP_JALR       5'd4
`define UOP_BRANCH     5'd5
`define UOP_LOAD       5'd6
`define UOP_STORE      5'd7
`define UOP_ECALL      5'd8
`define UOP_SCALE_LOAD 5'd9
`define UOP_SCALE_STORE 5'd10
`define UOP_SCALE_PRED 5'd11
`define UOP_VSETMX     5'd12
`define UOP_SCALE_INV  5'd13
`define UOP_VMX_LD_A   5'd14
`define UOP_VMX_LD_B   5'd15
`define UOP_VMX_ST     5'd16
`define UOP_VLE32      5'd17
`define UOP_VSE32      5'd18
`define UOP_VMX_QUANT  5'd19
`define UOP_VMXDOTP    5'd20
`define UOP_ILLEGAL    5'd31

// ---- ALU ops ----
`define ALU_ADD  4'd0
`define ALU_SUB  4'd1
`define ALU_SLL  4'd2
`define ALU_SLT  4'd3
`define ALU_SLTU 4'd4
`define ALU_XOR  4'd5
`define ALU_SRL  4'd6
`define ALU_SRA  4'd7
`define ALU_OR   4'd8
`define ALU_AND  4'd9
`define ALU_MUL  4'd10
`define ALU_MULH 4'd11
`define ALU_MULHU 4'd12

// ---- MX formats ----
`define FMT_MXFP4 2'd0       // E2M1
`define FMT_MXFP8 2'd1       // E4M3
`define SCALE_NAN 8'hFF

`define VLEN 256

`endif
