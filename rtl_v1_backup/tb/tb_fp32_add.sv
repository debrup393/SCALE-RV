// Self-checking testbench: fp32_add against vectors from the Python model.
`timescale 1ns/1ps
module tb_fp32_add;
    reg  [95:0] vec [0:9999];
    reg  [31:0] a, b;
    wire [31:0] y;
    integer i, n, errors;
    fp32_add dut (.a(a), .b(b), .y(y));
    initial begin
        for (i = 0; i < 10000; i = i + 1) vec[i] = 96'bx;
        $readmemh("vectors/fp32_add.hex", vec);
        errors = 0; n = 0;
        for (i = 0; i < 10000; i = i + 1) begin
            if (vec[i][0] !== 1'bx) begin
                b = vec[i][31:0]; a = vec[i][63:32];
                #1;
                if (y !== vec[i][95:64]) begin
                    errors = errors + 1;
                    if (errors < 10) $display("MISMATCH %0d: %h + %h = %h, expected %h", i, a, b, y, vec[i][95:64]);
                end
                n = n + 1;
            end
        end
        if (errors == 0) $display("PASS tb_fp32_add: %0d vectors", n);
        else             $display("FAIL tb_fp32_add: %0d / %0d mismatches", errors, n);
        $finish;
    end
endmodule
