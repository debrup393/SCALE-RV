// =============================================================================================
// FP32 adder (combinational), IEEE-754 round-to-nearest-even with flush-to-zero of subnormal
// inputs/outputs.  Used as the FP32 accumulator of the VMXDOTP execution unit.
// =============================================================================================
module fp32_add (
    input  logic [31:0] a,
    input  logic [31:0] b,
    output logic [31:0] y
);
    logic        sa, sb, sx, sy;
    logic [7:0]  ea, eb, ex, ey, d;
    logic [23:0] mx, my;
    logic        a_nan, b_nan, a_inf, b_inf, a_zero, b_zero, swap, lost, found;
    logic [26:0] X, Y, Ysh;
    logic [27:0] S;
    logic [23:0] m24;
    logic [24:0] m25;
    logic        g, r, st, rup;
    logic signed [10:0] e_res;
    integer i, lz;

    always_comb begin
        sa = a[31]; ea = a[30:23];
        sb = b[31]; eb = b[30:23];
        a_nan  = (ea == 8'hFF) && (a[22:0] != 23'd0);
        b_nan  = (eb == 8'hFF) && (b[22:0] != 23'd0);
        a_inf  = (ea == 8'hFF) && (a[22:0] == 23'd0);
        b_inf  = (eb == 8'hFF) && (b[22:0] == 23'd0);
        a_zero = (ea == 8'd0);                 // FTZ
        b_zero = (eb == 8'd0);
        // defaults
        y = 32'd0; swap = 1'b0; ex = 8'd0; ey = 8'd0; mx = 24'd0; my = 24'd0; sx = 1'b0; sy = 1'b0;
        d = 8'd0; X = 27'd0; Y = 27'd0; Ysh = 27'd0; lost = 1'b0; S = 28'd0; e_res = 11'sd0;
        m24 = 24'd0; m25 = 25'd0; g = 1'b0; r = 1'b0; st = 1'b0; rup = 1'b0; lz = 0; found = 1'b0; i = 0;

        if (a_nan || b_nan)            y = 32'h7FC00000;
        else if (a_inf && b_inf)       y = (sa == sb) ? a : 32'h7FC00000;
        else if (a_inf)                y = a;
        else if (b_inf)                y = b;
        else if (a_zero && b_zero)     y = {sa & sb, 31'd0};
        else if (a_zero)               y = b;
        else if (b_zero)               y = a;
        else begin
            swap = ({ea, a[22:0]} < {eb, b[22:0]});
            if (swap) begin ex = eb; mx = {1'b1, b[22:0]}; sx = sb; ey = ea; my = {1'b1, a[22:0]}; sy = sa; end
            else      begin ex = ea; mx = {1'b1, a[22:0]}; sx = sa; ey = eb; my = {1'b1, b[22:0]}; sy = sb; end
            d = ex - ey;
            X = {mx, 3'b000};
            if (d >= 8'd27) begin
                Y = 27'd1;                       // only sticky survives
            end else begin
                Ysh  = {my, 3'b000} >> d;
                lost = (({my, 3'b000} & ((27'd1 << d) - 27'd1)) != 27'd0);
                Y    = Ysh | {26'd0, lost};
            end
            e_res = $signed({3'b000, ex});
            if (sx == sy) begin
                S = {1'b0, X} + {1'b0, Y};
                if (S[27]) begin
                    S = {1'b0, S[27:1]} | {27'd0, S[0]};
                    e_res = e_res + 11'sd1;
                end
            end else begin
                S = {1'b0, X} - {1'b0, Y};
                found = 1'b0;
                for (i = 26; i >= 0; i = i - 1) begin
                    if (!found) begin
                        if (S[i]) found = 1'b1;
                        else      lz = lz + 1;
                    end
                end
                S = S << lz;
                e_res = e_res - $signed(lz[10:0]);
            end
            if (S == 28'd0) begin
                y = 32'd0;                       // exact cancellation -> +0 (RNE)
            end else begin
                m24 = S[26:3]; g = S[2]; r = S[1]; st = S[0];
                rup = g & (r | st | m24[0]);
                m25 = {1'b0, m24} + {24'd0, rup};
                if (m25[24]) begin
                    m24 = m25[24:1];
                    e_res = e_res + 11'sd1;
                end else begin
                    m24 = m25[23:0];
                end
                if (e_res >= 11'sd255)    y = {sx, 8'hFF, 23'd0};
                else if (e_res <= 11'sd0) y = {sx, 31'd0};          // FTZ
                else                      y = {sx, e_res[7:0], m24[22:0]};
            end
        end
    end
endmodule
