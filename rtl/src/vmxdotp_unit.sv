// =============================================================================================
// VMXDOTP execution unit (adaptive precision MXFP4 / MXFP8, dynamic block size k = 8/16/32)
//
// 9-stage fully pipelined datapath (throughput: 1 block-pair/cycle, latency: 9 cycles):
//   Stage 1A : Factored MX decode (1b sign, 4b mant, 4b exp) + exact 4x4 mantissa multiply
//   Stage 1B : Exact exponent shift + sign apply + adder tree level 1 (32 -> 16)
//   Stage 1C : Balanced binary adder tree levels 2..3 (16 -> 8 -> 4)
//   Stage 1D : Balanced binary adder tree levels 4..5 (4 -> 2 -> 1)
//   Stage 2A : Absolute value + hierarchical 47-bit leading-one detector
//   Stage 2B : Barrel normalization + RNE rounding + FP32 packing (2^(sa+sb-254-18))
//   Stage 3A : Pipelined FP32 accumulate: special cases, operand swap, mantissa alignment
//   Stage 3B : Pipelined FP32 accumulate: 28-bit add/sub + hierarchical 27-bit LZD
//   Stage 3C : Pipelined FP32 accumulate: normalize, FP32 RNE, optional BF16 RNE
// =============================================================================================
`include "scalerv_defs.svh"

module vmxdotp_unit #(
    parameter int K = 32
) (
    input  logic         clk,
    input  logic         rst_n,
    input  logic         in_valid,
    input  logic [255:0] a_data,
    input  logic [255:0] b_data,
    input  logic [1:0]   fmt_a,
    input  logic [1:0]   fmt_b,
    input  logic [1:0]   kcode,         // 0: k=8, 1: k=16, 2: k=32
    input  logic [7:0]   scale_a,       // E8M0 shared scales
    input  logic [7:0]   scale_b,
    input  logic [31:0]  acc_in,
    input  logic         start,
    input  logic         acc_bf16,
    input  logic         zero_skip_en,
    output logic         out_valid,
    output logic [31:0]  result,
    output logic         out_skipped
);
    // ---------------------------------------------------------------- Stage 1A: Factored MX 4x4 Multiply
    logic [7:0]  s1a_pm [0:K-1];
    logic [4:0]  s1a_pe [0:K-1];
    logic [K-1:0] s1a_ps;
    wire  [K-1:0] nza_lane, nzb_lane;

    genvar gi;
    generate
        for (gi = 0; gi < K; gi = gi + 1) begin : g_lane
            wire lane_en = (gi < 8)  ? 1'b1 :
                           (gi < 16) ? (kcode != 2'd0) :
                                       (kcode[1] == 1'b1);
            wire [7:0] ca = (fmt_a == `FMT_MXFP4) ? {4'b0000, a_data[4*gi +: 4]} : a_data[8*gi +: 8];
            wire [7:0] cb = (fmt_b == `FMT_MXFP4) ? {4'b0000, b_data[4*gi +: 4]} : b_data[8*gi +: 8];

            // Factored bit-exact decode matching mx_elem_decode.sv
            logic       sa, sb;
            logic [3:0] ma, mb, ea, eb;
            always_comb begin
                if (fmt_a == `FMT_MXFP4) begin
                    sa = ca[3];
                    if (ca[2:1] == 2'd0) begin ma = {3'b000, ca[0]}; ea = 4'd8; end
                    else                 begin ma = {2'b01,  ca[0]}; ea = {2'b00, ca[2:1]} + 4'd7; end
                end else begin
                    sa = ca[7];
                    if (ca[6:3] == 4'd0)                        begin ma = {1'b0, ca[2:0]}; ea = 4'd0; end
                    else if (ca[6:3] == 4'hF && ca[2:0] == 3'h7) begin ma = 4'd0;           ea = 4'd0; end
                    else                                        begin ma = {1'b1, ca[2:0]}; ea = ca[6:3] - 4'd1; end
                end

                if (fmt_b == `FMT_MXFP4) begin
                    sb = cb[3];
                    if (cb[2:1] == 2'd0) begin mb = {3'b000, cb[0]}; eb = 4'd8; end
                    else                 begin mb = {2'b01,  cb[0]}; eb = {2'b00, cb[2:1]} + 4'd7; end
                end else begin
                    sb = cb[7];
                    if (cb[6:3] == 4'd0)                        begin mb = {1'b0, cb[2:0]}; eb = 4'd0; end
                    else if (cb[6:3] == 4'hF && cb[2:0] == 3'h7) begin mb = 4'd0;           eb = 4'd0; end
                    else                                        begin mb = {1'b1, cb[2:0]}; eb = cb[6:3] - 4'd1; end
                end
            end

            wire [7:0] pm_w = lane_en ? (ma * mb) : 8'd0;
            wire [4:0] pe_w = lane_en ? ({1'b0, ea} + {1'b0, eb}) : 5'd0;
            wire       ps_w = lane_en ? (sa ^ sb) : 1'b0;

            assign nza_lane[gi] = lane_en && ((fmt_a == `FMT_MXFP4) ? (ca[2:0] != 3'd0) : (ca[6:0] != 7'd0));
            assign nzb_lane[gi] = lane_en && ((fmt_b == `FMT_MXFP4) ? (cb[2:0] != 3'd0) : (cb[6:0] != 7'd0));

            always_ff @(posedge clk) begin
                if (in_valid) begin
                    s1a_pm[gi] <= pm_w;
                    s1a_pe[gi] <= pe_w;
                    s1a_ps[gi] <= ps_w;
                end
            end
        end
    endgenerate

    logic        s1a_valid, s1a_nan, s1a_skip, s1a_start, s1a_bf16;
    logic [8:0]  s1a_exp;
    logic [31:0] s1a_acc;
    always_ff @(posedge clk or negedge rst_n) begin
        if (!rst_n) s1a_valid <= 1'b0;
        else begin
            s1a_valid <= in_valid;
            if (in_valid) begin
                s1a_exp   <= {1'b0, scale_a} + {1'b0, scale_b};
                s1a_nan   <= (scale_a == `SCALE_NAN) || (scale_b == `SCALE_NAN);
                s1a_skip  <= zero_skip_en && !((|nza_lane) && (|nzb_lane));
                s1a_start <= start;
                s1a_bf16  <= acc_bf16;
                s1a_acc   <= acc_in;
            end
        end
    end

    // ---------------------------------------------------------------- Stage 1B: Shift + Sign + Tree L1 (32 -> 16)
    wire signed [39:0] p_signed [0:K-1];
    logic signed [40:0] s1b_t1 [0:15];

    generate
        for (gi = 0; gi < K; gi = gi + 1) begin : g_shift
            wire [39:0] mag_w = {32'd0, s1a_pm[gi]} << s1a_pe[gi];
            assign p_signed[gi] = s1a_ps[gi] ? -$signed(mag_w) : $signed(mag_w);
        end
        for (gi = 0; gi < 16; gi = gi + 1) begin : g_t1
            wire signed [40:0] sum_l1 = $signed({p_signed[2*gi][39], p_signed[2*gi]}) +
                                        $signed({p_signed[2*gi+1][39], p_signed[2*gi+1]});
            always_ff @(posedge clk) begin
                if (s1a_valid) s1b_t1[gi] <= sum_l1;
            end
        end
    endgenerate

    logic        s1b_valid, s1b_nan, s1b_skip, s1b_start, s1b_bf16;
    logic [8:0]  s1b_exp;
    logic [31:0] s1b_acc;
    always_ff @(posedge clk or negedge rst_n) begin
        if (!rst_n) s1b_valid <= 1'b0;
        else begin
            s1b_valid <= s1a_valid;
            if (s1a_valid) begin
                s1b_exp <= s1a_exp; s1b_nan <= s1a_nan; s1b_skip <= s1a_skip;
                s1b_start <= s1a_start; s1b_bf16 <= s1a_bf16; s1b_acc <= s1a_acc;
            end
        end
    end

    // ---------------------------------------------------------------- Stage 1C: Tree L2..L3 (16 -> 4)
    wire signed [41:0] t2 [0:7];
    logic signed [42:0] s1c_t3 [0:3];

    generate
        for (gi = 0; gi < 8; gi = gi + 1) begin : g_t2
            assign t2[gi] = $signed({s1b_t1[2*gi][40], s1b_t1[2*gi]}) +
                            $signed({s1b_t1[2*gi+1][40], s1b_t1[2*gi+1]});
        end
        for (gi = 0; gi < 4; gi = gi + 1) begin : g_t3
            wire signed [42:0] sum_l3 = $signed({t2[2*gi][41], t2[2*gi]}) +
                                        $signed({t2[2*gi+1][41], t2[2*gi+1]});
            always_ff @(posedge clk) begin
                if (s1b_valid) s1c_t3[gi] <= sum_l3;
            end
        end
    endgenerate

    logic        s1c_valid, s1c_nan, s1c_skip, s1c_start, s1c_bf16;
    logic [8:0]  s1c_exp;
    logic [31:0] s1c_acc;
    always_ff @(posedge clk or negedge rst_n) begin
        if (!rst_n) s1c_valid <= 1'b0;
        else begin
            s1c_valid <= s1b_valid;
            if (s1b_valid) begin
                s1c_exp <= s1b_exp; s1c_nan <= s1b_nan; s1c_skip <= s1b_skip;
                s1c_start <= s1b_start; s1c_bf16 <= s1b_bf16; s1c_acc <= s1b_acc;
            end
        end
    end

    // ---------------------------------------------------------------- Stage 1D: Tree L4..L5 (4 -> 1)
    wire signed [43:0] t4_0 = $signed({s1c_t3[0][42], s1c_t3[0]}) + $signed({s1c_t3[1][42], s1c_t3[1]});
    wire signed [43:0] t4_1 = $signed({s1c_t3[2][42], s1c_t3[2]}) + $signed({s1c_t3[3][42], s1c_t3[3]});
    wire signed [44:0] t5   = $signed({t4_0[43], t4_0}) + $signed({t4_1[43], t4_1});

    logic               s1_valid, s1_nan, s1_skip, s1_start, s1_bf16;
    logic signed [47:0] s1_sum;
    logic        [8:0]  s1_exp;
    logic        [31:0] s1_acc;
    always_ff @(posedge clk or negedge rst_n) begin
        if (!rst_n) s1_valid <= 1'b0;
        else begin
            s1_valid <= s1c_valid;
            if (s1c_valid) begin
                s1_sum   <= {{3{t5[44]}}, t5};
                s1_exp   <= s1c_exp; s1_nan <= s1c_nan; s1_skip <= s1c_skip;
                s1_start <= s1c_start; s1_bf16 <= s1c_bf16; s1_acc <= s1c_acc;
            end
        end
    end

    // ---------------------------------------------------------------- Stage 2A: Magnitude & Hierarchical 47-bit LZD
    logic               neg_c;
    logic signed [47:0] negsum_c;
    logic [46:0]        mag_c;
    logic [47:0]        v48;
    logic [5:0]         nz6, pos_c;
    logic [2:0]         grp6, bit8;
    logic [7:0]         sel8;
    always_comb begin
        neg_c    = s1_sum[47];
        negsum_c = -s1_sum;
        mag_c    = neg_c ? negsum_c[46:0] : s1_sum[46:0];
        v48      = {1'b0, mag_c};
        nz6[0] = |v48[7:0];   nz6[1] = |v48[15:8];  nz6[2] = |v48[23:16];
        nz6[3] = |v48[31:24]; nz6[4] = |v48[39:32]; nz6[5] = |v48[47:40];
        if      (nz6[5]) begin grp6 = 3'd5; sel8 = v48[47:40]; end
        else if (nz6[4]) begin grp6 = 3'd4; sel8 = v48[39:32]; end
        else if (nz6[3]) begin grp6 = 3'd3; sel8 = v48[31:24]; end
        else if (nz6[2]) begin grp6 = 3'd2; sel8 = v48[23:16]; end
        else if (nz6[1]) begin grp6 = 3'd1; sel8 = v48[15:8];  end
        else             begin grp6 = 3'd0; sel8 = v48[7:0];   end
        if      (sel8[7]) bit8 = 3'd7;
        else if (sel8[6]) bit8 = 3'd6;
        else if (sel8[5]) bit8 = 3'd5;
        else if (sel8[4]) bit8 = 3'd4;
        else if (sel8[3]) bit8 = 3'd3;
        else if (sel8[2]) bit8 = 3'd2;
        else if (sel8[1]) bit8 = 3'd1;
        else              bit8 = 3'd0;
        pos_c = {grp6, bit8};
    end

    logic        s2a_valid, s2a_neg, s2a_nan, s2a_skip, s2a_start, s2a_bf16;
    logic [46:0] s2a_mag;
    logic [5:0]  s2a_pos;
    logic [8:0]  s2a_exp;
    logic [31:0] s2a_acc;
    always_ff @(posedge clk or negedge rst_n) begin
        if (!rst_n) s2a_valid <= 1'b0;
        else begin
            s2a_valid <= s1_valid;
            if (s1_valid) begin
                s2a_neg <= neg_c; s2a_mag <= mag_c; s2a_pos <= pos_c;
                s2a_exp <= s1_exp; s2a_nan <= s1_nan; s2a_skip <= s1_skip;
                s2a_start <= s1_start; s2a_bf16 <= s1_bf16; s2a_acc <= s1_acc;
            end
        end
    end

    // ---------------------------------------------------------------- Stage 2B: Normalize, RNE Round, Pack FP32
    logic [46:0]        norm;
    logic [23:0]        m24;
    logic [24:0]        m25;
    logic               g, st, rup;
    logic signed [11:0] eb;
    logic [31:0]        prod_c;
    always_comb begin
        norm = s2a_mag << (6'd46 - s2a_pos);
        m24  = norm[46:23];
        g    = norm[22];
        st   = (norm[21:0] != 22'd0);
        rup  = g & (st | m24[0]);
        m25  = {1'b0, m24} + {24'd0, rup};
        eb   = $signed({6'b000000, s2a_pos}) + $signed({3'b000, s2a_exp}) - 12'sd145;
        if (m25[24]) begin
            m24 = m25[24:1];
            eb  = eb + 12'sd1;
        end else begin
            m24 = m25[23:0];
        end
        if (s2a_nan)                  prod_c = 32'h7FC00000;
        else if (s2a_mag == 47'd0)    prod_c = 32'h00000000;
        else if (eb >= 12'sd255)      prod_c = {s2a_neg, 8'hFF, 23'd0};
        else if (eb <= 12'sd0)        prod_c = {s2a_neg, 31'd0};
        else                          prod_c = {s2a_neg, eb[7:0], m24[22:0]};
    end

    logic        s2_valid, s2_skip, s2_start, s2_bf16;
    logic [31:0] s2_prod, s2_acc;
    always_ff @(posedge clk or negedge rst_n) begin
        if (!rst_n) s2_valid <= 1'b0;
        else begin
            s2_valid <= s2a_valid;
            if (s2a_valid) begin
                s2_prod <= prod_c; s2_skip <= s2a_skip;
                s2_start <= s2a_start; s2_bf16 <= s2a_bf16; s2_acc <= s2a_acc;
            end
        end
    end

    // ---------------------------------------------------------------- Stage 3A: FP32 Accumulate (Swap & Align)
    logic [31:0] acc_val_3a, sp_y_3a;
    logic        sp_v_3a, sx_3a, same_s_3a;
    logic [7:0]  ex_3a;
    logic [26:0] X_3a, Y_3a;
    logic        fa_s_3a, fb_s_3a, swap_f_3a, lost_f_3a;
    logic [7:0]  fa_e_3a, fb_e_3a, ey_f_3a, d_f_3a;
    logic [23:0] mx_f_3a, my_f_3a;
    logic [26:0] ysh_f_3a;
    logic        a_nan_3a, b_nan_3a, a_inf_3a, b_inf_3a, a_zero_3a, b_zero_3a;
    always_comb begin
        acc_val_3a = s2_start ? 32'd0 : s2_acc;
        fa_s_3a = acc_val_3a[31]; fa_e_3a = acc_val_3a[30:23];
        fb_s_3a = s2_prod[31];    fb_e_3a = s2_prod[30:23];
        a_nan_3a  = (fa_e_3a == 8'hFF) && (acc_val_3a[22:0] != 23'd0);
        b_nan_3a  = (fb_e_3a == 8'hFF) && (s2_prod[22:0] != 23'd0);
        a_inf_3a  = (fa_e_3a == 8'hFF) && (acc_val_3a[22:0] == 23'd0);
        b_inf_3a  = (fb_e_3a == 8'hFF) && (s2_prod[22:0] == 23'd0);
        a_zero_3a = (fa_e_3a == 8'd0);
        b_zero_3a = (fb_e_3a == 8'd0);

        sp_v_3a = 1'b1;
        sp_y_3a = 32'd0;
        if      (a_nan_3a || b_nan_3a)    sp_y_3a = 32'h7FC00000;
        else if (a_inf_3a && b_inf_3a)    sp_y_3a = (fa_s_3a == fb_s_3a) ? acc_val_3a : 32'h7FC00000;
        else if (a_inf_3a)                sp_y_3a = acc_val_3a;
        else if (b_inf_3a)                sp_y_3a = s2_prod;
        else if (a_zero_3a && b_zero_3a)  sp_y_3a = {fa_s_3a & fb_s_3a, 31'd0};
        else if (a_zero_3a)               sp_y_3a = s2_prod;
        else if (b_zero_3a)               sp_y_3a = acc_val_3a;
        else                              sp_v_3a = 1'b0;

        swap_f_3a = ({fa_e_3a, acc_val_3a[22:0]} < {fb_e_3a, s2_prod[22:0]});
        if (swap_f_3a) begin
            ex_3a   = fb_e_3a; mx_f_3a = {1'b1, s2_prod[22:0]};    sx_3a = fb_s_3a;
            ey_f_3a = fa_e_3a; my_f_3a = {1'b1, acc_val_3a[22:0]};
        end else begin
            ex_3a   = fa_e_3a; mx_f_3a = {1'b1, acc_val_3a[22:0]}; sx_3a = fa_s_3a;
            ey_f_3a = fb_e_3a; my_f_3a = {1'b1, s2_prod[22:0]};
        end
        same_s_3a = (fa_s_3a == fb_s_3a);
        d_f_3a    = ex_3a - ey_f_3a;
        X_3a      = {mx_f_3a, 3'b000};
        ysh_f_3a  = 27'd0;
        lost_f_3a = 1'b0;
        if (d_f_3a >= 8'd27) begin
            Y_3a = 27'd1;
        end else begin
            ysh_f_3a  = {my_f_3a, 3'b000} >> d_f_3a[4:0];
            lost_f_3a = (({my_f_3a, 3'b000} & ((27'd1 << d_f_3a[4:0]) - 27'd1)) != 27'd0);
            Y_3a      = ysh_f_3a | {26'd0, lost_f_3a};
        end
    end

    logic        s3a_valid, s3a_skip, s3a_bf16, s3a_sp_v, s3a_sx, s3a_same_s;
    logic [31:0] s3a_acc_val, s3a_sp_y;
    logic [7:0]  s3a_ex;
    logic [26:0] s3a_X, s3a_Y;
    always_ff @(posedge clk or negedge rst_n) begin
        if (!rst_n) s3a_valid <= 1'b0;
        else begin
            s3a_valid <= s2_valid;
            if (s2_valid) begin
                s3a_skip <= s2_skip; s3a_bf16 <= s2_bf16; s3a_acc_val <= acc_val_3a;
                s3a_sp_v <= sp_v_3a; s3a_sp_y <= sp_y_3a; s3a_sx <= sx_3a;
                s3a_same_s <= same_s_3a; s3a_ex <= ex_3a; s3a_X <= X_3a; s3a_Y <= Y_3a;
            end
        end
    end

    // ---------------------------------------------------------------- Stage 3B: FP32 Add/Sub & Hierarchical 27-bit LZD
    logic [27:0]        S_3b, s_raw_3b;
    logic signed [10:0] e_3b;
    logic [4:0]         lz_3b, hi_bit_3b;
    logic [31:0]        v32_3b;
    logic [3:0]         qnz_3b;
    logic [1:0]         qgrp_3b;
    logic [2:0]         qbit_3b;
    logic [7:0]         qsel_3b;
    always_comb begin
        s_raw_3b  = 28'd0;
        S_3b      = 28'd0;
        e_3b      = $signed({3'b000, s3a_ex});
        lz_3b     = 5'd0;
        v32_3b    = 32'd0;
        qnz_3b    = 4'd0;
        qgrp_3b   = 2'd0;
        qbit_3b   = 3'd0;
        qsel_3b   = 8'd0;
        hi_bit_3b = 5'd0;

        if (s3a_same_s) begin
            s_raw_3b = {1'b0, s3a_X} + {1'b0, s3a_Y};
            if (s_raw_3b[27]) begin
                S_3b = {1'b0, s_raw_3b[27:1]} | {27'd0, s_raw_3b[0]};
                e_3b = e_3b + 11'sd1;
            end else begin
                S_3b = s_raw_3b;
            end
        end else begin
            s_raw_3b = {1'b0, s3a_X} - {1'b0, s3a_Y};
            S_3b     = s_raw_3b;
            v32_3b   = {5'b00000, s_raw_3b[26:0]};
            qnz_3b[0] = |v32_3b[7:0];   qnz_3b[1] = |v32_3b[15:8];
            qnz_3b[2] = |v32_3b[23:16]; qnz_3b[3] = |v32_3b[31:24];
            if      (qnz_3b[3]) begin qgrp_3b = 2'd3; qsel_3b = v32_3b[31:24]; end
            else if (qnz_3b[2]) begin qgrp_3b = 2'd2; qsel_3b = v32_3b[23:16]; end
            else if (qnz_3b[1]) begin qgrp_3b = 2'd1; qsel_3b = v32_3b[15:8];  end
            else                begin qgrp_3b = 2'd0; qsel_3b = v32_3b[7:0];   end
            if      (qsel_3b[7]) qbit_3b = 3'd7;
            else if (qsel_3b[6]) qbit_3b = 3'd6;
            else if (qsel_3b[5]) qbit_3b = 3'd5;
            else if (qsel_3b[4]) qbit_3b = 3'd4;
            else if (qsel_3b[3]) qbit_3b = 3'd3;
            else if (qsel_3b[2]) qbit_3b = 3'd2;
            else if (qsel_3b[1]) qbit_3b = 3'd1;
            else                 qbit_3b = 3'd0;
            hi_bit_3b = {qgrp_3b, qbit_3b};
            lz_3b     = (s_raw_3b[26:0] == 27'd0) ? 5'd27 : (5'd26 - hi_bit_3b);
        end
    end

    logic               s3b_valid, s3b_skip, s3b_bf16, s3b_sp_v, s3b_sx, s3b_is_sub;
    logic [31:0]        s3b_acc_val, s3b_sp_y;
    logic [27:0]        s3b_S;
    logic signed [10:0] s3b_e;
    logic [4:0]         s3b_lz;
    always_ff @(posedge clk or negedge rst_n) begin
        if (!rst_n) s3b_valid <= 1'b0;
        else begin
            s3b_valid <= s3a_valid;
            if (s3a_valid) begin
                s3b_skip <= s3a_skip; s3b_bf16 <= s3a_bf16; s3b_acc_val <= s3a_acc_val;
                s3b_sp_v <= s3a_sp_v; s3b_sp_y <= s3a_sp_y; s3b_sx <= s3a_sx;
                s3b_is_sub <= !s3a_same_s; s3b_S <= S_3b; s3b_e <= e_3b; s3b_lz <= lz_3b;
            end
        end
    end

    // ---------------------------------------------------------------- Stage 3C: Normalize, FP32 RNE, Optional BF16 RNE
    function automatic [31:0] bf16_rne(input [31:0] x);
        if (x[30:23] == 8'hFF && x[22:0] != 23'd0) bf16_rne = x;
        else bf16_rne = (x + 32'h00007FFF + {31'd0, x[16]}) & 32'hFFFF0000;
    endfunction

    logic [31:0]        sum32_3c, res_c;
    logic [27:0]        s_norm_3c;
    logic signed [10:0] e_res_3c;
    logic [23:0]        fm24_3c;
    logic [24:0]        fm25_3c;
    logic               fg_3c, fr_3c, fst_3c, frup_3c;
    always_comb begin
        s_norm_3c = s3b_is_sub ? (s3b_S << s3b_lz) : s3b_S;
        e_res_3c  = s3b_is_sub ? (s3b_e - $signed({6'd0, s3b_lz})) : s3b_e;
        fm24_3c   = 24'd0;
        fm25_3c   = 25'd0;
        fg_3c     = 1'b0;
        fr_3c     = 1'b0;
        fst_3c    = 1'b0;
        frup_3c   = 1'b0;
        sum32_3c  = 32'd0;
        res_c     = 32'd0;

        if (s3b_sp_v) begin
            sum32_3c = s3b_sp_y;
        end else if (s_norm_3c == 28'd0) begin
            sum32_3c = 32'd0;
        end else begin
            fm24_3c = s_norm_3c[26:3];
            fg_3c   = s_norm_3c[2];
            fr_3c   = s_norm_3c[1];
            fst_3c  = s_norm_3c[0];
            frup_3c = fg_3c & (fr_3c | fst_3c | fm24_3c[0]);
            fm25_3c = {1'b0, fm24_3c} + {24'd0, frup_3c};
            if (fm25_3c[24]) begin
                fm24_3c  = fm25_3c[24:1];
                e_res_3c = e_res_3c + 11'sd1;
            end else begin
                fm24_3c  = fm25_3c[23:0];
            end
            if      (e_res_3c >= 11'sd255) sum32_3c = {s3b_sx, 8'hFF, 23'd0};
            else if (e_res_3c <= 11'sd0)   sum32_3c = {s3b_sx, 31'd0};
            else                           sum32_3c = {s3b_sx, e_res_3c[7:0], fm24_3c[22:0]};
        end

        if      (s3b_skip) res_c = s3b_acc_val;
        else if (s3b_bf16) res_c = bf16_rne(sum32_3c);
        else               res_c = sum32_3c;
    end

    always_ff @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            out_valid   <= 1'b0;
            result      <= 32'd0;
            out_skipped <= 1'b0;
        end else begin
            out_valid <= s3b_valid;
            if (s3b_valid) begin
                result      <= res_c;
                out_skipped <= s3b_skip;
            end
        end
    end
endmodule
