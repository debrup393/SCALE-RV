// Self-checking testbench: VMXDOTP execution unit (3-stage pipeline) vs the Python model.
`timescale 1ns/1ps
module tb_vmxdotp;
    reg clk = 1'b0, rst_n = 1'b0;
    always #5 clk = ~clk;

    reg  [607:0] vec [0:4999];
    reg          in_valid;
    reg  [255:0] a_data, b_data;
    reg  [1:0]   fmt_a, fmt_b, kcode;
    reg  [7:0]   sa, sb;
    reg  [31:0]  acc_in, expected;
    reg          start, bf16;
    wire         out_valid, skipped;
    wire [31:0]  result;
    integer i, n, errors;

    vmxdotp_unit #(.K(32)) dut (
        .clk(clk), .rst_n(rst_n), .in_valid(in_valid), .a_data(a_data), .b_data(b_data),
        .fmt_a(fmt_a), .fmt_b(fmt_b), .kcode(kcode), .scale_a(sa), .scale_b(sb), .acc_in(acc_in),
        .start(start), .acc_bf16(bf16), .zero_skip_en(1'b1), .out_valid(out_valid), .result(result),
        .out_skipped(skipped));

    initial begin
        for (i = 0; i < 5000; i = i + 1) vec[i] = 608'bx;
        $readmemh("vectors/vmxdotp.hex", vec);
        in_valid = 1'b0; errors = 0; n = 0;
        repeat (3) @(posedge clk);
        rst_n = 1'b1;
        for (i = 0; i < 5000; i = i + 1) begin
            if (vec[i][0] !== 1'bx) begin
                @(negedge clk);
                b_data = vec[i][255:0];   a_data = vec[i][511:256]; acc_in = vec[i][543:512];
                sa = vec[i][551:544];     sb = vec[i][559:552];
                fmt_a = vec[i][561:560];  fmt_b = vec[i][563:562];  kcode = vec[i][565:564];
                bf16 = vec[i][566];       start = vec[i][567];      expected = vec[i][599:568];
                in_valid = 1'b1;
                @(negedge clk);
                in_valid = 1'b0;
                while (!out_valid) @(negedge clk);
                if (result !== expected) begin
                    errors = errors + 1;
                    if (errors < 10)
                        $display("MISMATCH %0d: fmt=%0d/%0d k=%0d sa=%h sb=%h acc=%h start=%b bf16=%b -> %h expected %h",
                                 i, fmt_a, fmt_b, kcode, sa, sb, acc_in, start, bf16, result, expected);
                end
                n = n + 1;
            end
        end
        if (errors == 0) $display("PASS tb_vmxdotp: %0d vectors", n);
        else             $display("FAIL tb_vmxdotp: %0d / %0d mismatches", errors, n);
        $finish;
    end
endmodule
