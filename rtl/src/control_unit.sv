// =============================================================================================
// Control Unit: instruction decode & dispatch (combinational).
// Produces the micro-op, the functional unit it is dispatched to and all operand fields.
// =============================================================================================
`include "scalerv_defs.svh"

module control_unit (
    input  logic [31:0] ir,
    output logic [4:0]  uop,
    output logic [2:0]  unit,
    output logic [4:0]  rd,
    output logic [4:0]  rs1,
    output logic [4:0]  rs2,
    output logic [2:0]  funct3,
    output logic [31:0] imm,          // sign-extended immediate of the instruction format
    output logic [3:0]  alu_op,
    output logic        alu_use_imm,
    output logic        writes_rd,
    // VMXDOTP fields
    output logic [4:0]  vd,
    output logic [4:0]  vs1,
    output logic [4:0]  vs2,
    output logic [2:0]  lane,
    output logic        dot_start,
    output logic        dot_raw
);
    logic [6:0] opc, f7;
    assign opc    = ir[6:0];
    assign rd     = ir[11:7];
    assign funct3 = ir[14:12];
    assign rs1    = ir[19:15];
    assign rs2    = ir[24:20];
    assign f7     = ir[31:25];
    assign vd     = ir[11:7];
    assign vs1    = ir[24:20];
    assign vs2    = ir[29:25];
    assign lane   = ir[14:12];
    assign dot_start = ir[30];
    assign dot_raw   = ir[31];

    always_comb begin
        uop = `UOP_ILLEGAL; unit = `U_ILLEGAL; imm = 32'd0;
        alu_op = `ALU_ADD; alu_use_imm = 1'b0; writes_rd = 1'b0;
        case (opc)
            `OPC_LUI:   begin uop = `UOP_LUI;   unit = `U_SCALAR; imm = {ir[31:12], 12'd0}; writes_rd = 1'b1; end
            `OPC_AUIPC: begin uop = `UOP_AUIPC; unit = `U_SCALAR; imm = {ir[31:12], 12'd0}; writes_rd = 1'b1; end
            `OPC_JAL:   begin uop = `UOP_JAL;   unit = `U_SCALAR; writes_rd = 1'b1;
                              imm = {{11{ir[31]}}, ir[31], ir[19:12], ir[20], ir[30:21], 1'b0}; end
            `OPC_JALR:  begin uop = `UOP_JALR;  unit = `U_SCALAR; writes_rd = 1'b1;
                              imm = {{20{ir[31]}}, ir[31:20]}; end
            `OPC_BRANCH:begin uop = `UOP_BRANCH; unit = `U_SCALAR;
                              imm = {{19{ir[31]}}, ir[31], ir[7], ir[30:25], ir[11:8], 1'b0}; end
            `OPC_LOAD:  begin uop = `UOP_LOAD;  unit = `U_LSU; writes_rd = 1'b1;
                              imm = {{20{ir[31]}}, ir[31:20]}; end
            `OPC_STORE: begin uop = `UOP_STORE; unit = `U_LSU;
                              imm = {{20{ir[31]}}, ir[31:25], ir[11:7]}; end
            `OPC_OPIMM: begin
                uop = `UOP_ALU; unit = `U_SCALAR; alu_use_imm = 1'b1; writes_rd = 1'b1;
                imm = {{20{ir[31]}}, ir[31:20]};
                case (funct3)
                    3'd0: alu_op = `ALU_ADD;
                    3'd1: alu_op = `ALU_SLL;
                    3'd2: alu_op = `ALU_SLT;
                    3'd3: alu_op = `ALU_SLTU;
                    3'd4: alu_op = `ALU_XOR;
                    3'd5: alu_op = f7[5] ? `ALU_SRA : `ALU_SRL;
                    3'd6: alu_op = `ALU_OR;
                    default: alu_op = `ALU_AND;
                endcase
            end
            `OPC_OP: begin
                uop = `UOP_ALU; unit = `U_SCALAR; writes_rd = 1'b1;
                if (f7 == 7'h01) begin
                    case (funct3)
                        3'd0: alu_op = `ALU_MUL;
                        3'd1: alu_op = `ALU_MULH;
                        3'd3: alu_op = `ALU_MULHU;
                        default: begin uop = `UOP_ILLEGAL; unit = `U_ILLEGAL; writes_rd = 1'b0; end  // div/rem: model only
                    endcase
                end else begin
                    case (funct3)
                        3'd0: alu_op = f7[5] ? `ALU_SUB : `ALU_ADD;
                        3'd1: alu_op = `ALU_SLL;
                        3'd2: alu_op = `ALU_SLT;
                        3'd3: alu_op = `ALU_SLTU;
                        3'd4: alu_op = `ALU_XOR;
                        3'd5: alu_op = f7[5] ? `ALU_SRA : `ALU_SRL;
                        3'd6: alu_op = `ALU_OR;
                        default: alu_op = `ALU_AND;
                    endcase
                end
            end
            `OPC_SYSTEM: if (ir == 32'h00000073) begin uop = `UOP_ECALL; unit = `U_CTRL; end
            `OPC_SCALE: begin
                unit = `U_SCALE;
                imm  = {25'd0, f7};                               // block index t / predictor flags
                case (funct3)
                    3'd0: begin uop = `UOP_SCALE_LOAD;  writes_rd = 1'b1; end
                    3'd1: uop = `UOP_SCALE_STORE;
                    3'd2: uop = `UOP_SCALE_PRED;
                    3'd3: begin uop = `UOP_VSETMX; unit = `U_CTRL; writes_rd = 1'b1; imm = {20'd0, ir[31:20]}; end
                    3'd4: uop = `UOP_SCALE_INV;
                    default: begin uop = `UOP_ILLEGAL; unit = `U_ILLEGAL; end
                endcase
            end
            `OPC_VMX: begin
                unit = `U_VLSU;
                imm  = {{20{ir[31]}}, ir[31:20]};
                case (funct3)
                    3'd0: uop = `UOP_VMX_LD_A;
                    3'd1: uop = `UOP_VMX_LD_B;
                    3'd2: uop = `UOP_VMX_ST;
                    3'd3: uop = `UOP_VLE32;
                    3'd4: uop = `UOP_VSE32;
                    3'd5: begin uop = `UOP_VMX_QUANT; unit = `U_VECTOR; end
                    default: begin uop = `UOP_ILLEGAL; unit = `U_ILLEGAL; end
                endcase
            end
            `OPC_VMXDOTP: begin uop = `UOP_VMXDOTP; unit = `U_VECTOR; end
            default: ;
        endcase
    end
endmodule
