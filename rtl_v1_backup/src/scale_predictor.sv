// =============================================================================================
// Scale Predictor: Access History -> Reuse Prediction -> Prefetch & Cache
//   * per-bank stride detector (last address, stride, 2-bit confidence) with SCALE_PRED hints
//   * per-bank reuse predictor: 256 x 2-bit saturating counters indexed by a hash of the
//     4 KiB region of the scale address ("heuristic" mode of the Python model)
//   * prefetch candidates: base + stride * i, i = 1..depth, when confidence >= 2
// =============================================================================================
module scale_predictor (
    input  logic        clk,
    input  logic        rst_n,
    input  logic        enable,
    // configuration (SCALE_PRED)
    input  logic        cfg_we,
    input  logic [31:0] cfg_stride_a,
    input  logic [31:0] cfg_stride_b,
    input  logic [6:0]  cfg_flags,
    input  logic        hist_reset,          // SCALE_INV
    // access history update
    input  logic        obs_valid,
    input  logic        obs_bank,
    input  logic [31:0] obs_addr,
    // prefetch candidate generation (for bank pf_bank, after its observe)
    input  logic        pf_bank,
    input  logic [2:0]  pf_i,                // 1..depth
    output logic [31:0] pf_addr,
    output logic        pf_ok,               // prefetching enabled and stride confident
    output logic [2:0]  pf_depth,
    // reuse prediction (both banks, for dead-block demotion at broadcast)
    input  logic [31:0] q_addr_a,
    input  logic [31:0] q_addr_b,
    output logic        q_reuse_a,
    output logic        q_reuse_b,
    // training on eviction
    input  logic        tr_valid,
    input  logic        tr_bank,
    input  logic [31:0] tr_addr,
    input  logic        tr_reused
);
    logic [31:0] last   [0:1];
    logic        has    [0:1];
    logic [31:0] stride [0:1];
    logic [1:0]  conf   [0:1];
    logic [31:0] hint   [0:1];
    logic        pf_en  [0:1];
    logic [2:0]  depth;
    logic [1:0]  ctr_a  [0:255];
    logic [1:0]  ctr_b  [0:255];

    function automatic [7:0] rhash(input logic [31:0] addr);
        logic [19:0] r;
        begin
            r = addr[31:12];
            rhash = r[7:0] ^ r[15:8] ^ {4'd0, r[19:16]};
        end
    endfunction

    assign pf_addr   = last[pf_bank] + stride[pf_bank] * {29'd0, pf_i};
    assign pf_ok     = enable && pf_en[pf_bank] && (conf[pf_bank] >= 2'd2) && (stride[pf_bank] != 32'd0);
    assign pf_depth  = depth;
    assign q_reuse_a = !enable || (ctr_a[rhash(q_addr_a)] >= 2'd2);
    assign q_reuse_b = !enable || (ctr_b[rhash(q_addr_b)] >= 2'd2);

    logic [31:0] d;
    logic [7:0]  tr_idx;
    assign d      = obs_addr - last[obs_bank];
    assign tr_idx = rhash(tr_addr);
    integer n;
    always_ff @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            for (n = 0; n < 2; n = n + 1) begin
                last[n] <= 32'd0; has[n] <= 1'b0; stride[n] <= 32'd0; conf[n] <= 2'd0;
                hint[n] <= 32'd0; pf_en[n] <= 1'b1;
            end
            depth <= 3'd4;
            for (n = 0; n < 256; n = n + 1) begin ctr_a[n] <= 2'd2; ctr_b[n] <= 2'd2; end
        end else begin
            if (cfg_we) begin
                pf_en[0] <= cfg_flags[0];
                pf_en[1] <= cfg_flags[1];
                if (cfg_flags[6:4] != 3'd0) depth <= cfg_flags[6:4];
                hint[0] <= cfg_stride_a;  stride[0] <= cfg_stride_a;  conf[0] <= (cfg_stride_a != 0) ? 2'd3 : 2'd0;
                hint[1] <= cfg_stride_b;  stride[1] <= cfg_stride_b;  conf[1] <= (cfg_stride_b != 0) ? 2'd3 : 2'd0;
                has[0] <= 1'b0; has[1] <= 1'b0;
                if (cfg_flags[3])
                    for (n = 0; n < 256; n = n + 1) begin ctr_a[n] <= 2'd2; ctr_b[n] <= 2'd2; end
            end else if (hist_reset) begin
                for (n = 0; n < 2; n = n + 1) begin
                    has[n] <= 1'b0; stride[n] <= hint[n]; conf[n] <= (hint[n] != 0) ? 2'd3 : 2'd0;
                end
            end else if (obs_valid && enable) begin
                // d computed combinationally
                if (has[obs_bank]) begin
                    if (hint[obs_bank] != 32'd0) begin
                        stride[obs_bank] <= hint[obs_bank];
                        conf[obs_bank]   <= 2'd3;
                    end else if (d == stride[obs_bank] && d != 32'd0) begin
                        if (conf[obs_bank] != 2'd3) conf[obs_bank] <= conf[obs_bank] + 2'd1;
                    end else begin
                        if (conf[obs_bank] != 2'd0) conf[obs_bank] <= conf[obs_bank] - 2'd1;
                        if (conf[obs_bank] <= 2'd1) stride[obs_bank] <= d;
                    end
                end
                last[obs_bank] <= obs_addr;
                has[obs_bank]  <= 1'b1;
            end
            if (tr_valid && enable) begin
                if (!tr_bank) begin
                    if (tr_reused  && ctr_a[tr_idx] != 2'd3) ctr_a[tr_idx] <= ctr_a[tr_idx] + 2'd1;
                    if (!tr_reused && ctr_a[tr_idx] != 2'd0) ctr_a[tr_idx] <= ctr_a[tr_idx] - 2'd1;
                end else begin
                    if (tr_reused  && ctr_b[tr_idx] != 2'd3) ctr_b[tr_idx] <= ctr_b[tr_idx] + 2'd1;
                    if (!tr_reused && ctr_b[tr_idx] != 2'd0) ctr_b[tr_idx] <= ctr_b[tr_idx] - 2'd1;
                end
            end
        end
    end
endmodule
