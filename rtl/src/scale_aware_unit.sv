// =============================================================================================
// Scale-Aware Unit (SCALE-RV v2) = Scale Cache (bank A + bank B) + optional Scale Predictor.
// Setting ENABLE_PRED=0 prunes the 25.29 kGE scale_predictor completely at synthesis time.
// =============================================================================================
module scale_aware_unit #(
    parameter int N           = 16,
    parameter int IW          = 4,
    parameter bit ENABLE_PRED = 1'b0
) (
    input  logic          clk,
    input  logic          rst_n,
    input  logic          pred_enable,
    // ---- op port ----
    input  logic          op_bank,
    input  logic [31:0]   lk_tag,
    output logic          lk_hit,
    output logic [IW-1:0] lk_idx,
    input  logic          touch,
    input  logic          fill,
    input  logic [31:0]   fill_tag,
    input  logic [7:0]    fill_scale,
    input  logic          fill_busy,
    input  logic          fill_demand,
    output logic [IW-1:0] fill_idx,
    // ---- broadcast to the vector core ----
    input  logic [IW-1:0] bc_idx_a,
    input  logic [IW-1:0] bc_idx_b,
    output logic [7:0]    bc_scale_a,
    output logic [7:0]    bc_scale_b,
    output logic          bc_valid,
    input  logic          bc_release,
    // ---- invalidation ----
    input  logic          inv_all,
    input  logic          inv_range,
    input  logic [31:0]   inv_lo,
    input  logic [31:0]   inv_hi,
    // ---- predictor ----
    input  logic          cfg_we,
    input  logic [31:0]   cfg_stride_a,
    input  logic [31:0]   cfg_stride_b,
    input  logic [6:0]    cfg_flags,
    input  logic          obs_valid,
    input  logic [31:0]   obs_addr,
    input  logic [2:0]    pf_i,
    output logic [31:0]   pf_addr,
    output logic          pf_ok,
    output logic [2:0]    pf_depth
);
    logic          hit_a, hit_b, va, vb;
    logic [IW-1:0] li_a, li_b, fi_a, fi_b;
    logic [7:0]    ls_a, ls_b;
    logic          evv_a, evv_b, evr_a, evr_b;
    logic [31:0]   evt_a, evt_b, rt_a, rt_b;
    logic          q_reuse_a, q_reuse_b;

    scale_cache_bank #(.N(N), .IW(IW)) u_bank_a (
        .clk(clk), .rst_n(rst_n),
        .lk_tag(lk_tag), .lk_hit(hit_a), .lk_idx(li_a), .lk_scale(ls_a), .touch(touch && !op_bank),
        .fill(fill && !op_bank), .fill_tag(fill_tag), .fill_scale(fill_scale), .fill_busy(fill_busy), .fill_demand(fill_demand), .fill_idx(fi_a),
        .ev_valid(evv_a), .ev_tag(evt_a), .ev_reused(evr_a),
        .rd_idx(bc_idx_a), .rd_scale(bc_scale_a), .rd_tag(rt_a), .rd_valid(va),
        .release_busy(bc_release), .demote(bc_release && pred_enable && !q_reuse_a),
        .inv_all(inv_all), .inv_range(inv_range), .inv_lo(inv_lo), .inv_hi(inv_hi));

    scale_cache_bank #(.N(N), .IW(IW)) u_bank_b (
        .clk(clk), .rst_n(rst_n),
        .lk_tag(lk_tag), .lk_hit(hit_b), .lk_idx(li_b), .lk_scale(ls_b), .touch(touch && op_bank),
        .fill(fill && op_bank), .fill_tag(fill_tag), .fill_scale(fill_scale), .fill_busy(fill_busy), .fill_demand(fill_demand), .fill_idx(fi_b),
        .ev_valid(evv_b), .ev_tag(evt_b), .ev_reused(evr_b),
        .rd_idx(bc_idx_b), .rd_scale(bc_scale_b), .rd_tag(rt_b), .rd_valid(vb),
        .release_busy(bc_release), .demote(bc_release && pred_enable && !q_reuse_b),
        .inv_all(inv_all), .inv_range(inv_range), .inv_lo(inv_lo), .inv_hi(inv_hi));

    assign lk_hit   = op_bank ? hit_b : hit_a;
    assign lk_idx   = op_bank ? li_b : li_a;
    assign fill_idx = op_bank ? fi_b : fi_a;
    assign bc_valid = va && vb;

    generate
        if (ENABLE_PRED) begin : gen_pred
            scale_predictor u_pred (
                .clk(clk), .rst_n(rst_n), .enable(pred_enable),
                .cfg_we(cfg_we), .cfg_stride_a(cfg_stride_a), .cfg_stride_b(cfg_stride_b), .cfg_flags(cfg_flags), .hist_reset(inv_all),
                .obs_valid(obs_valid), .obs_bank(op_bank), .obs_addr(obs_addr),
                .pf_bank(op_bank), .pf_i(pf_i), .pf_addr(pf_addr), .pf_ok(pf_ok), .pf_depth(pf_depth),
                .q_addr_a(rt_a), .q_addr_b(rt_b), .q_reuse_a(q_reuse_a), .q_reuse_b(q_reuse_b),
                .tr_valid(op_bank ? evv_b : evv_a), .tr_bank(op_bank),
                .tr_addr(op_bank ? evt_b : evt_a), .tr_reused(op_bank ? evr_b : evr_a));
        end else begin : gen_no_pred
            assign pf_addr   = 32'd0;
            assign pf_ok     = 1'b0;
            assign pf_depth  = 3'd0;
            assign q_reuse_a = 1'b1;
            assign q_reuse_b = 1'b1;
        end
    endgenerate
endmodule
