`timescale 1ns/1ps

module scalerv_scoreboard #(
    parameter int DOTP_STAGES = 9
) (
    input  logic        clk,
    input  logic        rst_n,

    input  logic        dec_valid_i,
    input  logic        dec_is_vld_i,
    input  logic        dec_is_vst_i,
    input  logic        dec_is_dotp_i,
    input  logic [4:0]  dec_vd_i,
    input  logic [4:0]  dec_vs1_i,
    input  logic [4:0]  dec_vs2_i,
    input  logic [4:0]  dec_vs3_i,

    input  logic        vlsu_busy_i,
    input  logic        vlsu_done_i,

    output logic        issue_stall_o,
    output logic        issue_vld_o,
    output logic        issue_vst_o,
    output logic        issue_dotp_o,
    output logic        dotp_wb_valid_o,
    output logic [4:0]  dotp_wb_vd_o
);

    logic                   vlsu_in_flight_q;
    logic [4:0]             vlsu_vd_q;
    logic [DOTP_STAGES-1:0] dotp_vld_q;
    logic [4:0]             dotp_vd_q [0:DOTP_STAGES-1];
    logic [31:0]            vrf_busy;

    always_comb begin
        vrf_busy = 32'b0;
        if (vlsu_in_flight_q) begin
            vrf_busy[vlsu_vd_q] = 1'b1;
        end
        for (int s = 0; s < DOTP_STAGES; s++) begin
            if (dotp_vld_q[s]) begin
                vrf_busy[dotp_vd_q[s]] = 1'b1;
            end
        end
    end

    logic raw_dotp, waw_dotp, haz_vld, haz_vst;

    assign raw_dotp = vrf_busy[dec_vs1_i] | vrf_busy[dec_vs2_i] | vrf_busy[dec_vd_i];
    assign waw_dotp = vrf_busy[dec_vd_i];
    assign haz_vld  = vlsu_busy_i | vrf_busy[dec_vd_i];
    assign haz_vst  = vlsu_busy_i | vrf_busy[dec_vs3_i];

    always_comb begin
        issue_stall_o = 1'b0;
        if (dec_valid_i) begin
            if (dec_is_vld_i)       issue_stall_o = haz_vld;
            else if (dec_is_vst_i)  issue_stall_o = haz_vst;
            else if (dec_is_dotp_i) issue_stall_o = raw_dotp | waw_dotp;
        end
    end

    assign issue_vld_o  = dec_valid_i && dec_is_vld_i  && !issue_stall_o;
    assign issue_vst_o  = dec_valid_i && dec_is_vst_i  && !issue_stall_o;
    assign issue_dotp_o = dec_valid_i && dec_is_dotp_i && !issue_stall_o;

    always_ff @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            vlsu_in_flight_q <= 1'b0;
            vlsu_vd_q        <= '0;
            dotp_vld_q       <= '0;
            for (int s = 0; s < DOTP_STAGES; s++) begin
                dotp_vd_q[s] <= '0;
            end
        end else begin
            if (issue_vld_o) begin
                vlsu_in_flight_q <= 1'b1;
                vlsu_vd_q        <= dec_vd_i;
            end else if (vlsu_done_i) begin
                vlsu_in_flight_q <= 1'b0;
            end

            dotp_vld_q[0] <= issue_dotp_o;
            dotp_vd_q[0]  <= dec_vd_i;
            for (int s = 1; s < DOTP_STAGES; s++) begin
                dotp_vld_q[s] <= dotp_vld_q[s-1];
                dotp_vd_q[s]  <= dotp_vd_q[s-1];
            end
        end
    end

    assign dotp_wb_valid_o = dotp_vld_q[DOTP_STAGES-1];
    assign dotp_wb_vd_o    = dotp_vd_q[DOTP_STAGES-1];

endmodule
