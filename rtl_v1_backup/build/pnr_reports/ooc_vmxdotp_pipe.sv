`include "scalerv_defs.svh"
module ooc_vmxdotp_pipe (
    input  logic clk,
    input  logic rst_n,
    input  logic sin,
    output logic sout
);
    logic [255:0] a_reg, b_reg;
    logic [31:0]  acc_reg;
    logic [7:0]   sa_reg, sb_reg;
    logic [1:0]   fmta_reg, fmtb_reg, kcode_reg;
    logic         valid_reg, start_reg, bf16_reg, zskip_reg;
    logic [31:0]  res_wire;
    logic         out_val_wire, out_skip_wire;

    always_ff @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            a_reg <= '0; b_reg <= '0; acc_reg <= '0;
            sa_reg <= '0; sb_reg <= '0;
            fmta_reg <= '0; fmtb_reg <= '0; kcode_reg <= '0;
            valid_reg <= '0; start_reg <= '0; bf16_reg <= '0; zskip_reg <= '0;
            sout <= '0;
        end else begin
            a_reg     <= {a_reg[254:0], sin};
            b_reg     <= {b_reg[254:0], a_reg[255]};
            acc_reg   <= {acc_reg[30:0], b_reg[255]};
            sa_reg    <= {sa_reg[6:0], acc_reg[31]};
            sb_reg    <= {sb_reg[6:0], sa_reg[7]};
            fmta_reg  <= {fmta_reg[0], sb_reg[7]};
            fmtb_reg  <= {fmtb_reg[0], fmta_reg[1]};
            kcode_reg <= {kcode_reg[0], fmtb_reg[1]};
            valid_reg <= kcode_reg[1];
            start_reg <= valid_reg;
            bf16_reg  <= start_reg;
            zskip_reg <= bf16_reg;
            sout      <= (^res_wire) ^ out_val_wire ^ out_skip_wire;
        end
    end

    vmxdotp_unit #(.K(32)) dut (
        .clk          (clk),
        .rst_n        (rst_n),
        .in_valid     (valid_reg),
        .a_data       (a_reg),
        .b_data       (b_reg),
        .fmt_a        (fmta_reg),
        .fmt_b        (fmtb_reg),
        .kcode        (kcode_reg),
        .scale_a      (sa_reg),
        .scale_b      (sb_reg),
        .acc_in       (acc_reg),
        .start        (start_reg),
        .acc_bf16     (bf16_reg),
        .zero_skip_en (zskip_reg),
        .out_valid    (out_val_wire),
        .result       (res_wire),
        .out_skipped  (out_skip_wire)
    );
endmodule
