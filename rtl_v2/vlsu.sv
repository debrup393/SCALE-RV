`timescale 1ns/1ps

module vlsu #(
    parameter int VLEN       = 256,
    parameter int MEM_DATA_W = 128,                // 128 for v2 (16 B/cyc), 8 for v1
    parameter int WSTRB_W    = MEM_DATA_W / 8
) (
    input  logic                   clk,
    input  logic                   rst_n,

    input  logic                   req_valid_i,
    input  logic                   req_is_store_i,
    input  logic                   req_fmt_i,      // 0 = MXFP4 (16 B), 1 = MXFP8/FP32 (32 B)
    input  logic                   req_shared_sc_i,// 1 = co-fetch E8M0 scale on beat 0
    input  logic [4:0]             req_vreg_i,
    input  logic [31:0]            req_addr_i,
    input  logic [31:0]            req_scale_addr_i,
    input  logic [VLEN-1:0]        store_data_i,
    output logic                   busy_o,
    output logic                   done_o,

    output logic                   vrf_we_o,
    output logic [4:0]             vrf_waddr_o,
    output logic [VLEN-1:0]        vrf_wdata_o,
    output logic                   vrf_wfmt_we_o,
    output logic                   vrf_wfmt_o,

    output logic                   scale_mem_req_o,
    output logic [31:0]            scale_mem_addr_o,
    input  logic                   scale_mem_rvalid_i,
    input  logic [7:0]             scale_mem_rdata_i,
    output logic                   sau_scale_we_o,
    output logic [7:0]             sau_scale_data_o,
    output logic [31:0]            sau_scale_tag_o,

    output logic                   mem_req_o,
    output logic                   mem_we_o,
    output logic [31:0]            mem_addr_o,
    output logic [MEM_DATA_W-1:0]  mem_wdata_o,
    output logic [WSTRB_W-1:0]     mem_wstrb_o,
    input  logic                   mem_ready_i,
    input  logic                   mem_rvalid_i,
    input  logic [MEM_DATA_W-1:0]  mem_rdata_i
);

    localparam int BYTES_PER_BEAT = MEM_DATA_W / 8;
    localparam int BEATS_MXFP4    = 16 / BYTES_PER_BEAT;
    localparam int BEATS_MXFP8    = 32 / BYTES_PER_BEAT;

    typedef enum logic [1:0] {
        ST_IDLE = 2'd0,
        ST_XFER = 2'd1,
        ST_WAIT = 2'd2,
        ST_DONE = 2'd3
    } state_t;

    state_t          state;
    logic            is_store_q, fmt_q, shared_sc_q;
    logic [4:0]      vreg_q;
    logic [31:0]     base_addr_q, sc_addr_q;
    logic [5:0]      beat_cnt_q, total_beats_q;
    logic [VLEN-1:0] data_buf_q;
    logic            sc_done_q;
    logic [7:0]      sc_val_q;

    assign busy_o = (state != ST_IDLE);

    always_ff @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            state         <= ST_IDLE;
            is_store_q    <= 1'b0;
            fmt_q         <= 1'b0;
            shared_sc_q   <= 1'b0;
            vreg_q        <= '0;
            base_addr_q   <= '0;
            sc_addr_q     <= '0;
            beat_cnt_q    <= '0;
            total_beats_q <= '0;
            data_buf_q    <= '0;
            sc_done_q     <= 1'b0;
            sc_val_q      <= '0;
        end else begin
            case (state)
                ST_IDLE: begin
                    if (req_valid_i) begin
                        is_store_q    <= req_is_store_i;
                        fmt_q         <= req_fmt_i;
                        shared_sc_q   <= req_shared_sc_i && !req_is_store_i;
                        vreg_q        <= req_vreg_i;
                        base_addr_q   <= req_addr_i;
                        sc_addr_q     <= req_scale_addr_i;
                        beat_cnt_q    <= 6'd0;
                        total_beats_q <= req_fmt_i ? 6'(BEATS_MXFP8) : 6'(BEATS_MXFP4);
                        data_buf_q    <= req_is_store_i ? store_data_i : '0;
                        sc_done_q     <= !(req_shared_sc_i && !req_is_store_i);
                        state         <= ST_XFER;
                    end
                end

                ST_XFER: begin
                    if (scale_mem_rvalid_i) begin
                        sc_val_q  <= scale_mem_rdata_i;
                        sc_done_q <= 1'b1;
                    end
                    if (mem_ready_i) begin
                        if (is_store_q) begin
                            if (beat_cnt_q + 6'd1 == total_beats_q) begin
                                state <= ST_DONE;
                            end else begin
                                beat_cnt_q <= beat_cnt_q + 6'd1;
                            end
                        end else begin
                            state <= ST_WAIT;
                        end
                    end
                end

                ST_WAIT: begin
                    if (scale_mem_rvalid_i) begin
                        sc_val_q  <= scale_mem_rdata_i;
                        sc_done_q <= 1'b1;
                    end
                    if (mem_rvalid_i) begin
                        for (int b = 0; b < BEATS_MXFP8; b++) begin
                            if (beat_cnt_q == 6'(b)) begin
                                data_buf_q[b * MEM_DATA_W +: MEM_DATA_W] <= mem_rdata_i;
                            end
                        end
                        if (beat_cnt_q + 6'd1 == total_beats_q) begin
                            state <= ST_DONE;
                        end else begin
                            beat_cnt_q <= beat_cnt_q + 6'd1;
                            state      <= ST_XFER;
                        end
                    end
                end

                ST_DONE: begin
                    if (sc_done_q || scale_mem_rvalid_i) begin
                        if (scale_mem_rvalid_i) sc_val_q <= scale_mem_rdata_i;
                        state <= ST_IDLE;
                    end
                end
            endcase
        end
    end

    always_comb begin
        mem_req_o   = (state == ST_XFER);
        mem_we_o    = is_store_q;
        mem_addr_o  = base_addr_q + (32'(beat_cnt_q) * 32'(BYTES_PER_BEAT));
        mem_wstrb_o = {WSTRB_W{1'b1}};

        mem_wdata_o = '0;
        for (int b = 0; b < BEATS_MXFP8; b++) begin
            if (beat_cnt_q == 6'(b)) begin
                mem_wdata_o = data_buf_q[b * MEM_DATA_W +: MEM_DATA_W];
            end
        end

        scale_mem_req_o  = (state == ST_XFER) && (beat_cnt_q == 6'd0) && shared_sc_q && !sc_done_q;
        scale_mem_addr_o = sc_addr_q;

        done_o           = (state == ST_DONE) && (sc_done_q || scale_mem_rvalid_i);
        vrf_we_o         = done_o && !is_store_q;
        vrf_waddr_o      = vreg_q;
        vrf_wdata_o      = data_buf_q;
        vrf_wfmt_we_o    = done_o && !is_store_q;
        vrf_wfmt_o       = fmt_q;

        sau_scale_we_o   = done_o && shared_sc_q;
        sau_scale_data_o = scale_mem_rvalid_i ? scale_mem_rdata_i : sc_val_q;
        sau_scale_tag_o  = sc_addr_q;
    end

endmodule
