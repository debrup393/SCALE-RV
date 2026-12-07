// =============================================================================================
// MX element decoder: FP4 E2M1 / FP8 E4M3 code -> signed fixed point with 9 fractional bits.
// All element values are exact multiples of 2^-9, so the VMXDOTP adder tree is exact.
//   FP4 : e==0 -> m * 256            e>0 -> (2+m) << (e+7)        (max 6.0   -> 3072)
//   FP8 : e==0 -> m                  e>0 -> (8+m) << (e-1)        (max 448.0 -> 229376)
//   FP8 NaN code (S.1111.111) decodes to 0 (identical to the Python reference model).
// =============================================================================================
`include "scalerv_defs.svh"

module mx_elem_decode (
    input  logic [7:0]         code,
    input  logic [1:0]         fmt,
    output logic signed [19:0] value
);
    logic [18:0] mag;
    logic        sgn;
    always_comb begin
        mag = 19'd0;
        sgn = 1'b0;
        if (fmt == `FMT_MXFP4) begin
            sgn = code[3];
            if (code[2:1] == 2'd0) mag = {18'd0, code[0]} << 8;
            else                   mag = ({17'd0, 2'd2} + {18'd0, code[0]}) << ({2'b00, code[2:1]} + 4'd7);
        end else begin
            sgn = code[7];
            if (code[6:3] == 4'd0)                        mag = {16'd0, code[2:0]};
            else if (code[6:3] == 4'hF && code[2:0] == 3'h7) mag = 19'd0;           // NaN -> 0
            else mag = ({15'd0, 4'd8} + {16'd0, code[2:0]}) << (code[6:3] - 4'd1);
        end
        value = sgn ? -$signed({1'b0, mag}) : $signed({1'b0, mag});
    end
endmodule
