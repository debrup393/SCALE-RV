// =============================================================================================
// Vector Register File V0 - V31, VLEN = 256 bit.  3 asynchronous read ports (vs1, vs2, vd/vs3),
// 1 synchronous write port with a per-32-bit-lane write mask (VMXDOTP writes one lane).
// =============================================================================================
module vrf #(
    parameter int NREG = 32,
    parameter int VLEN = 256
) (
    input  logic            clk,
    input  logic [4:0]      ra1,
    input  logic [4:0]      ra2,
    input  logic [4:0]      ra3,
    output logic [VLEN-1:0] rd1,
    output logic [VLEN-1:0] rd2,
    output logic [VLEN-1:0] rd3,
    input  logic            we,
    input  logic [4:0]      wa,
    input  logic [VLEN-1:0] wd,
    input  logic [VLEN/32-1:0] wmask
);
    logic [VLEN-1:0] regs [0:NREG-1];
    assign rd1 = regs[ra1];
    assign rd2 = regs[ra2];
    assign rd3 = regs[ra3];
    integer l;
    always_ff @(posedge clk) begin
        if (we)
            for (l = 0; l < VLEN / 32; l = l + 1)
                if (wmask[l]) regs[wa][32*l +: 32] <= wd[32*l +: 32];
    end
endmodule
