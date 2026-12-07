`timescale 1ns/1ps

module scale_aware_unit #(
    parameter bit ENABLE_SCALE_PRED = 1'b0
) (
    input  logic        clk,
    input  logic        rst_n,

    input  logic        rd_en_a_i,
    input  logic [31:0] rd_tag_a_i,
    output logic        hit_a_o,
    output logic [7:0]  scale_a_o,

    input  logic        rd_en_b_i,
    input  logic [31:0] rd_tag_b_i,
    output logic        hit_b_o,
    output logic [7:0]  scale_b_o,

    input  logic        fill_en_a_i,
    input  logic [31:0] fill_tag_a_i,
    input  logic [7:0]  fill_scale_a_i,

    input  logic        fill_en_b_i,
    input  logic [31:0] fill_tag_b_i,
    input  logic [7:0]  fill_scale_b_i,

    output logic        pred_valid_o,
    output logic [31:0] pred_addr_o
);

    scale_cache_bank u_bank_a (
        .clk      (clk),
        .rst_n    (rst_n),
        .rd_en    (rd_en_a_i),
        .rd_tag   (rd_tag_a_i),
        .hit      (hit_a_o),
        .rd_scale (scale_a_o),
        .wr_en    (fill_en_a_i),
        .wr_tag   (fill_tag_a_i),
        .wr_scale (fill_scale_a_i)
    );

    scale_cache_bank u_bank_b (
        .clk      (clk),
        .rst_n    (rst_n),
        .rd_en    (rd_en_b_i),
        .rd_tag   (rd_tag_b_i),
        .hit      (hit_b_o),
        .rd_scale (scale_b_o),
        .wr_en    (fill_en_b_i),
        .wr_tag   (fill_tag_b_i),
        .wr_scale (fill_scale_b_i)
    );

    generate
        if (ENABLE_SCALE_PRED) begin : gen_scale_pred
            scale_predictor u_pred (
                .clk          (clk),
                .rst_n        (rst_n),
                .access_valid (rd_en_a_i | rd_en_b_i),
                .access_addr  (rd_en_a_i ? rd_tag_a_i : rd_tag_b_i),
                .pred_valid   (pred_valid_o),
                .pred_addr    (pred_addr_o)
            );
        end else begin : gen_no_scale_pred
            assign pred_valid_o = 1'b0;
            assign pred_addr_o  = 32'b0;
        end
    endgenerate

endmodule
