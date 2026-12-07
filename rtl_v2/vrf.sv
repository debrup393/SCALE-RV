`timescale 1ns/1ps

module vrf #(
    parameter int NUM_REGS = 32,
    parameter int VLEN     = 256
) (
    input  logic                 clk,
    input  logic                 rst_n,

    input  logic [4:0]           rs1_addr_i,
    input  logic [4:0]           rs2_addr_i,
    input  logic [4:0]           rs3_addr_i,
    output logic [VLEN-1:0]      rs1_data_o,
    output logic [VLEN-1:0]      rs2_data_o,
    output logic [VLEN-1:0]      rs3_data_o,
    output logic                 rs1_fmt_o,   // 0 = MXFP4, 1 = MXFP8
    output logic                 rs2_fmt_o,
    output logic                 rs3_fmt_o,

    input  logic                 vlsu_we_i,
    input  logic [4:0]           vlsu_waddr_i,
    input  logic [VLEN-1:0]      vlsu_wdata_i,
    input  logic                 vlsu_wfmt_we_i,
    input  logic                 vlsu_wfmt_i,

    input  logic                 vec_we_i,
    input  logic [4:0]           vec_waddr_i,
    input  logic [VLEN-1:0]      vec_wdata_i,
    input  logic                 vec_wfmt_we_i,
    input  logic                 vec_wfmt_i
);

    logic [VLEN-1:0]     regs     [0:NUM_REGS-1];
    logic [NUM_REGS-1:0] fmt_tags;

    always_ff @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            fmt_tags <= '0;
            for (int i = 0; i < NUM_REGS; i++) begin
                regs[i] <= '0;
            end
        end else begin
            if (vlsu_we_i) begin
                regs[vlsu_waddr_i] <= vlsu_wdata_i;
                if (vlsu_wfmt_we_i) begin
                    fmt_tags[vlsu_waddr_i] <= vlsu_wfmt_i;
                end
            end
            if (vec_we_i) begin
                regs[vec_waddr_i] <= vec_wdata_i;
                if (vec_wfmt_we_i) begin
                    fmt_tags[vec_waddr_i] <= vec_wfmt_i;
                end
            end
        end
    end

    assign rs1_data_o = regs[rs1_addr_i];
    assign rs2_data_o = regs[rs2_addr_i];
    assign rs3_data_o = regs[rs3_addr_i];

    assign rs1_fmt_o  = fmt_tags[rs1_addr_i];
    assign rs2_fmt_o  = fmt_tags[rs2_addr_i];
    assign rs3_fmt_o  = fmt_tags[rs3_addr_i];

endmodule
