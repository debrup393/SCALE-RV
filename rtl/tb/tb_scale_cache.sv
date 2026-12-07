// Directed testbench: scale_cache_bank (LRU replacement, busy protection, demotion,
// update-in-place, range invalidation).
`timescale 1ns/1ps
module tb_scale_cache;
    reg clk = 1'b0, rst_n = 1'b0;
    always #5 clk = ~clk;

    reg  [31:0] lk_tag, fill_tag, inv_lo, inv_hi;
    reg  [7:0]  fill_scale;
    reg         touch, fill, fill_busy, fill_demand, release_busy, demote, inv_all, inv_range;
    reg  [1:0]  rd_idx;
    wire        lk_hit, ev_valid, ev_reused, rd_valid;
    wire [1:0]  lk_idx, fill_idx;
    wire [7:0]  lk_scale, rd_scale;
    wire [31:0] ev_tag, rd_tag;
    integer errors = 0;

    scale_cache_bank #(.N(4), .IW(2)) dut (
        .clk(clk), .rst_n(rst_n), .lk_tag(lk_tag), .lk_hit(lk_hit), .lk_idx(lk_idx), .lk_scale(lk_scale),
        .touch(touch), .fill(fill), .fill_tag(fill_tag), .fill_scale(fill_scale), .fill_busy(fill_busy),
        .fill_demand(fill_demand), .fill_idx(fill_idx), .ev_valid(ev_valid), .ev_tag(ev_tag), .ev_reused(ev_reused),
        .rd_idx(rd_idx), .rd_scale(rd_scale), .rd_tag(rd_tag), .rd_valid(rd_valid), .release_busy(release_busy),
        .demote(demote), .inv_all(inv_all), .inv_range(inv_range), .inv_lo(inv_lo), .inv_hi(inv_hi));

    task idle;
        begin
            touch = 0; fill = 0; fill_busy = 0; fill_demand = 0; release_busy = 0; demote = 0;
            inv_all = 0; inv_range = 0;
        end
    endtask

    task do_fill(input [31:0] t, input [7:0] s, input busy);
        begin
            @(negedge clk); idle; fill = 1; fill_tag = t; fill_scale = s; fill_busy = busy;
            @(negedge clk); idle;
        end
    endtask

    task do_touch(input [31:0] t);
        begin
            @(negedge clk); idle; lk_tag = t; #1;
            if (!lk_hit) begin errors = errors + 1; $display("ERR: expected hit on %h", t); end
            touch = 1;
            @(negedge clk); idle;
        end
    endtask

    task expect_hit(input [31:0] t, input exp, input [7:0] s);
        begin
            lk_tag = t; #1;
            if (lk_hit !== exp || (exp && lk_scale !== s)) begin
                errors = errors + 1;
                $display("ERR: lookup %h hit=%b scale=%h (expected hit=%b scale=%h)", t, lk_hit, lk_scale, exp, s);
            end
        end
    endtask

    initial begin
        idle; lk_tag = 0; fill_tag = 0; fill_scale = 0; rd_idx = 0; inv_lo = 0; inv_hi = 0;
        repeat (2) @(posedge clk); rst_n = 1;
        // fill four entries 0x100..0x103
        do_fill(32'h100, 8'h70, 0); do_fill(32'h101, 8'h71, 0);
        do_fill(32'h102, 8'h72, 0); do_fill(32'h103, 8'h73, 0);
        expect_hit(32'h102, 1, 8'h72);
        // make 0x100 MRU -> LRU victim is 0x101
        do_touch(32'h100);
        @(negedge clk); fill_tag = 32'h200; #1;
        if (dut.tag[fill_idx] !== 32'h101) begin errors = errors + 1; $display("ERR: LRU victim %h", dut.tag[fill_idx]); end
        do_fill(32'h200, 8'h80, 0);
        expect_hit(32'h101, 0, 8'h00);
        expect_hit(32'h200, 1, 8'h80);
        // busy protection: 0x100 is busy (touched) -> next victims skip it
        do_fill(32'h201, 8'h81, 0);
        do_fill(32'h202, 8'h82, 0);
        do_fill(32'h203, 8'h83, 0);
        expect_hit(32'h100, 1, 8'h70);
        // release busy of 0x100 and demote it -> it becomes the next victim
        @(negedge clk); lk_tag = 32'h100; #1; rd_idx = lk_idx; release_busy = 1; demote = 1;
        @(negedge clk); idle;
        do_fill(32'h300, 8'h90, 0);
        expect_hit(32'h100, 0, 8'h00);
        // update in place keeps the slot
        do_fill(32'h300, 8'h91, 0);
        expect_hit(32'h300, 1, 8'h91);
        // range invalidation [0x200, 0x203)
        @(negedge clk); idle; inv_range = 1; inv_lo = 32'h200; inv_hi = 32'h203;
        @(negedge clk); idle;
        expect_hit(32'h202, 0, 8'h00);
        expect_hit(32'h203, 1, 8'h83);
        // invalidate all
        @(negedge clk); idle; inv_all = 1; @(negedge clk); idle;
        expect_hit(32'h300, 0, 8'h00);
        if (errors == 0) $display("PASS tb_scale_cache");
        else             $display("FAIL tb_scale_cache: %0d errors", errors);
        $finish;
    end
endmodule
