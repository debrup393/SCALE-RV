// =============================================================================================
// MX quantiser (VMX_QUANT): k FP32 values -> one MX block + E8M0 shared scale (OCP MX v1.0)
//   X      = floor(log2(amax)) - emax_elem            (clamped to [-127, 127])
//   elem_i = RNE(x_i / 2^X) to FP4 E2M1 / FP8 E4M3, saturating, ties-to-even
// Subnormal FP32 inputs are flushed to zero.  Combinational.
// =============================================================================================
`include "scalerv_defs.svh"

module mx_quantizer (
    input  logic [1023:0] vals,      // lane i = vals[32*i +: 32]
    input  logic [1:0]    fmt,
    input  logic [1:0]    kcode,
    output logic [255:0]  packed_out,
    output logic [7:0]    scale
);
    function automatic [7:0] to_elem(input logic [31:0] x, input integer X, input logic fp8);
        integer E, u, mb, bias, emin, emax, emaxf, rp, s, n, t;
        logic [31:0] sig;
        logic [31:0] q, sh_g;
        logic        g, st;
        logic [7:0]  mag, maxmag;
        begin
            E      = $signed({24'd0, x[30:23]});
            mb     = fp8 ? 3 : 1;
            bias   = fp8 ? 7 : 1;
            emin   = 1 - bias;
            emax   = fp8 ? 8 : 2;
            emaxf  = fp8 ? 15 : 3;
            maxmag = fp8 ? 8'h7E : 8'h07;
            mag    = 8'h00;
            n      = 0;
            if (E == 0 || (E == 255 && x[22:0] != 23'd0)) begin
                mag = 8'h00;                                  // zero / subnormal / NaN
            end else if (E == 255) begin
                mag = maxmag;                                 // +-Inf saturates
            end else begin
                u = E - 127 - X;
                if (u > emax) begin
                    mag = maxmag;
                end else begin
                    sig = {8'd0, 1'b1, x[22:0]};
                    rp  = ((u >= emin) ? u : emin) - mb;      // exponent of one ulp at this magnitude
                    s   = 23 + rp - u;                        // right shift to that ulp (>= 20)
                    if (s > 30) begin
                        n = 0;
                    end else begin
                        q  = sig >> s;
                        sh_g = sig >> (s - 1); g = sh_g[0];
                        st = ((sig & ((32'd1 << (s - 1)) - 32'd1)) != 32'd0);
                        n  = q + ((g && (st || q[0])) ? 1 : 0);
                    end
                    if (u >= emin) begin
                        if (n == (1 << (mb + 1))) begin
                            n = 1 << mb;
                            u = u + 1;
                        end
                        if (u + bias > emaxf) mag = maxmag;
                        else begin
                            t   = ((u + bias) << mb) | (n - (1 << mb));
                            mag = t[7:0];
                            if (mag > maxmag) mag = maxmag;       // E4M3 S.1111.111 is NaN
                        end
                    end else begin
                        mag = n[7:0];                            // subnormal (or promotes to e=1)
                    end
                end
            end
            if (mag != 8'h00 && x[31]) to_elem = fp8 ? (mag | 8'h80) : (mag | 8'h08);
            else                       to_elem = mag;
        end
    endfunction

    integer      i, kk, X, Xb;
    logic [30:0] amax, xa;
    logic [7:0]  code;
    logic        fp8;
    always_comb begin
        kk   = (kcode == 2'd0) ? 8 : (kcode == 2'd1) ? 16 : 32;
        fp8  = (fmt == `FMT_MXFP8);
        amax = 31'd0;
        for (i = 0; i < 32; i = i + 1) begin
            xa = vals[32*i +: 31];
            if (xa[30:23] == 8'd0 || (xa[30:23] == 8'hFF && xa[22:0] != 23'd0)) xa = 31'd0;
            if (i < kk && xa > amax) amax = xa;
        end
        if (amax == 31'd0) X = -127;
        else               X = $signed({24'd0, amax[30:23]}) - 127 - (fp8 ? 8 : 2);
        if (X < -127) X = -127;
        if (X > 127)  X = 127;
        Xb    = X + 127;
        scale = Xb[7:0];
        packed_out = 256'd0; code = 8'd0;
        for (i = 0; i < 32; i = i + 1) begin
            if (i < kk) begin
                code = to_elem(vals[32*i +: 32], X, fp8);
                if (fp8) packed_out[8*i +: 8] = code;
                else     packed_out[4*i +: 4] = code[3:0];
            end
        end
    end
endmodule
