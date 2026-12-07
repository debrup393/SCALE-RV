// =============================================================================================
// Vector Register File V0 - V31, VLEN = 256 bit (SCALE-RV v2).
// 3 async read ports (data + 1-bit MX format tag: 0=MXFP4, 1=MXFP8),
// 2 sync write ports (Port 1: VLSU/Quantizer + tag update, Port 2: non-blocking VMXDOTP WB).
// =============================================================================================
module vrf #(
    parameter int NREG = 32,
    parameter int VLEN = 256
) (
    input  logic               clk,
    input  logic               rst_n,
    input  logic [4:0]         ra1,
    input  logic [4:0]         ra2,
    input  logic [4:0]         ra3,
    output logic [VLEN-1:0]    rd1,
    output logic [VLEN-1:0]    rd2,
    output logic [VLEN-1:0]    rd3,
    output logic               rfmt1,
    output logic               rfmt2,
    output logic               rfmt3,
    // Write Port 1 (VLSU / VMX_QUANT)
    input  logic               we,
    input  logic [4:0]         wa,
    input  logic [VLEN-1:0]    wd,
    input  logic [VLEN/32-1:0] wmask,
    input  logic               wfmt_we,
    input  logic               wfmt,
    // Write Port 2 (Non-blocking VMXDOTP writeback)
    input  logic               we2,
    input  logic [4:0]         wa2,
    input  logic [VLEN-1:0]    wd2,
    input  logic [VLEN/32-1:0] wmask2
);
    logic [VLEN-1:0] regs [0:NREG-1];
    logic [NREG-1:0] fmt_tags;

    assign rd1   = regs[ra1];
    assign rd2   = regs[ra2];
    assign rd3   = regs[ra3];
    assign rfmt1 = fmt_tags[ra1];
    assign rfmt2 = fmt_tags[ra2];
    assign rfmt3 = fmt_tags[ra3];

    integer l;
    always_ff @(posedge clk) begin
        if (we) begin
            for (l = 0; l < VLEN / 32; l = l + 1)
                if (wmask[l]) regs[wa][32*l +: 32] <= wd[32*l +: 32];
        end
        if (we2) begin
            for (l = 0; l < VLEN / 32; l = l + 1)
                if (wmask2[l]) regs[wa2][32*l +: 32] <= wd2[32*l +: 32];
        end
    end

    always_ff @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            fmt_tags <= '0;
        end else if (we && wfmt_we) begin
            fmt_tags[wa] <= wfmt;
        end
    end
endmodule
