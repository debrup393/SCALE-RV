// =============================================================================================
// One bank of the Scale Cache (bank A = operand-A scales, bank B = operand-B scales).
// Fully associative, N entries: | Index | Tag | Scale (E8M0) | Valid | Busy | LRU stamp | Uses |
//   * lookup   : combinational CAM match on the scale byte address
//   * touch    : demand hit -> LRU update, busy <= 1, uses++
//   * fill     : update a matching entry in place, else replace a victim
//                (first invalid, else LRU among non-busy entries, else LRU)
//   * release  : clear busy of the entry broadcast to the vector core
//   * demote   : move an entry to the LRU position (dead-block demotion by the predictor)
//   * inv_all / inv_range : evict (coherence with stores / DMA, SCALE_INV)
// =============================================================================================
module scale_cache_bank #(
    parameter int N  = 16,
    parameter int IW = 4
) (
    input  logic          clk,
    input  logic          rst_n,
    // lookup
    input  logic [31:0]   lk_tag,
    output logic          lk_hit,
    output logic [IW-1:0] lk_idx,
    output logic [7:0]    lk_scale,
    input  logic          touch,                 // demand use of lk_idx
    // fill / update
    input  logic          fill,
    input  logic [31:0]   fill_tag,
    input  logic [7:0]    fill_scale,
    input  logic          fill_busy,
    input  logic          fill_demand,           // counts as one use
    output logic [IW-1:0] fill_idx,              // where the fill lands (valid combinationally)
    output logic          ev_valid,              // the fill evicts a valid entry
    output logic [31:0]   ev_tag,
    output logic          ev_reused,
    // broadcast read port
    input  logic [IW-1:0] rd_idx,
    output logic [7:0]    rd_scale,
    output logic [31:0]   rd_tag,
    output logic          rd_valid,
    input  logic          release_busy,
    input  logic          demote,
    // invalidation
    input  logic          inv_all,
    input  logic          inv_range,
    input  logic [31:0]   inv_lo,
    input  logic [31:0]   inv_hi                 // exclusive
);
    logic [31:0] tag   [0:N-1];
    logic [7:0]  scl   [0:N-1];
    logic        vld   [0:N-1];
    logic        busy  [0:N-1];
    logic [31:0] lru   [0:N-1];
    logic [1:0]  uses  [0:N-1];
    logic [31:0] stamp;

    // ---------------- lookup (CAM) ----------------
    integer i;
    always_comb begin
        lk_hit = 1'b0;
        lk_idx = '0;
        for (i = 0; i < N; i = i + 1)
            if (!lk_hit && vld[i] && tag[i] == lk_tag) begin
                lk_hit = 1'b1;
                lk_idx = i[IW-1:0];
            end
        lk_scale = scl[lk_idx];
    end

    // ---------------- fill target: match, else victim ----------------
    logic          f_match, have_inv, have_nb;
    logic [IW-1:0] m_idx, inv_idx, nb_idx, any_idx;
    logic [31:0]   nb_min, any_min;
    integer j;
    always_comb begin
        f_match = 1'b0; m_idx = '0;
        have_inv = 1'b0; inv_idx = '0;
        have_nb = 1'b0; nb_idx = '0; nb_min = 32'hFFFFFFFF;
        any_idx = '0; any_min = 32'hFFFFFFFF;
        for (j = 0; j < N; j = j + 1) begin
            if (!f_match && vld[j] && tag[j] == fill_tag) begin f_match = 1'b1; m_idx = j[IW-1:0]; end
            if (!have_inv && !vld[j]) begin have_inv = 1'b1; inv_idx = j[IW-1:0]; end
            if (vld[j] && !busy[j] && lru[j] < nb_min) begin have_nb = 1'b1; nb_idx = j[IW-1:0]; nb_min = lru[j]; end
            if (vld[j] && lru[j] < any_min) begin any_idx = j[IW-1:0]; any_min = lru[j]; end
        end
        fill_idx  = f_match ? m_idx : have_inv ? inv_idx : have_nb ? nb_idx : any_idx;
        ev_valid  = fill && !f_match && !have_inv;
        ev_tag    = tag[fill_idx];
        ev_reused = (uses[fill_idx] >= 2'd2);
    end

    // ---------------- broadcast port ----------------
    assign rd_scale = scl[rd_idx];
    assign rd_tag   = tag[rd_idx];
    assign rd_valid = vld[rd_idx];

    // ---------------- state update ----------------
    integer n;
    always_ff @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            stamp <= 32'd1;
            for (n = 0; n < N; n = n + 1) begin
                vld[n] <= 1'b0; busy[n] <= 1'b0; lru[n] <= 32'd0; uses[n] <= 2'd0;
                tag[n] <= 32'd0; scl[n] <= 8'd0;
            end
        end else begin
            if (inv_all) begin
                for (n = 0; n < N; n = n + 1) begin vld[n] <= 1'b0; busy[n] <= 1'b0; end
            end else if (inv_range) begin
                for (n = 0; n < N; n = n + 1)
                    if (vld[n] && tag[n] >= inv_lo && tag[n] < inv_hi) begin vld[n] <= 1'b0; busy[n] <= 1'b0; end
            end
            if (touch) begin
                lru[lk_idx]  <= stamp;
                busy[lk_idx] <= 1'b1;
                if (uses[lk_idx] != 2'd3) uses[lk_idx] <= uses[lk_idx] + 2'd1;
                stamp <= stamp + 32'd1;
            end else if (fill) begin
                scl[fill_idx] <= fill_scale;
                if (!f_match) begin
                    tag[fill_idx]  <= fill_tag;
                    vld[fill_idx]  <= 1'b1;
                    busy[fill_idx] <= fill_busy;
                    uses[fill_idx] <= fill_demand ? 2'd1 : 2'd0;
                    lru[fill_idx]  <= stamp;
                    stamp <= stamp + 32'd1;
                end else if (fill_busy) begin
                    busy[fill_idx] <= 1'b1;
                end
            end
            if (release_busy) busy[rd_idx] <= 1'b0;
            if (demote)       lru[rd_idx]  <= 32'd0;
        end
    end
endmodule
