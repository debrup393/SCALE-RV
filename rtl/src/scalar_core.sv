// =============================================================================================
// Scalar Core (RISC-V RV32I + MUL/MULH/MULHU): integer register file, ALU, branch unit.
// Sequencing (fetch / execute / vector control & scheduling) lives in scalerv_core.
// =============================================================================================
`include "scalerv_defs.svh"

module scalar_regfile (
    input  logic        clk,
    input  logic        rst_n,
    input  logic [4:0]  ra1,
    input  logic [4:0]  ra2,
    output logic [31:0] rd1,
    output logic [31:0] rd2,
    input  logic        we,
    input  logic [4:0]  wa,
    input  logic [31:0] wd
);
    logic [31:0] x [0:31];
    assign rd1 = (ra1 == 5'd0) ? 32'd0 : x[ra1];
    assign rd2 = (ra2 == 5'd0) ? 32'd0 : x[ra2];
    integer i;
    always_ff @(posedge clk or negedge rst_n) begin
        if (!rst_n) for (i = 0; i < 32; i = i + 1) x[i] <= 32'd0;
        else if (we && wa != 5'd0) x[wa] <= wd;
    end
endmodule

module scalar_alu (
    input  logic [3:0]  op,
    input  logic [31:0] a,
    input  logic [31:0] b,
    output logic [31:0] y
);
    logic signed [63:0] ps;
    logic        [63:0] pu;
    always_comb begin
        ps = $signed(a) * $signed(b);
        pu = {32'd0, a} * {32'd0, b};
        case (op)
            `ALU_ADD:   y = a + b;
            `ALU_SUB:   y = a - b;
            `ALU_SLL:   y = a << b[4:0];
            `ALU_SLT:   y = {31'd0, $signed(a) < $signed(b)};
            `ALU_SLTU:  y = {31'd0, a < b};
            `ALU_XOR:   y = a ^ b;
            `ALU_SRL:   y = a >> b[4:0];
            `ALU_SRA:   y = $unsigned($signed(a) >>> b[4:0]);
            `ALU_OR:    y = a | b;
            `ALU_AND:   y = a & b;
            `ALU_MUL:   y = ps[31:0];
            `ALU_MULH:  y = ps[63:32];
            `ALU_MULHU: y = pu[63:32];
            default:    y = 32'd0;
        endcase
    end
endmodule

module branch_unit (
    input  logic [2:0]  funct3,
    input  logic [31:0] a,
    input  logic [31:0] b,
    output logic        taken
);
    always_comb begin
        case (funct3)
            3'd0: taken = (a == b);
            3'd1: taken = (a != b);
            3'd4: taken = ($signed(a) < $signed(b));
            3'd5: taken = ($signed(a) >= $signed(b));
            3'd6: taken = (a < b);
            3'd7: taken = (a >= b);
            default: taken = 1'b0;
        endcase
    end
endmodule
