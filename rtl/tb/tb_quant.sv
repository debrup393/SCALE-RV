// Self-checking testbench: MX quantiser (VMX_QUANT) vs the Python OCP-MX quantiser.
`timescale 1ns/1ps
module tb_quant;
    reg  [1295:0] vec [0:2999];
    reg  [1023:0] vals;
    reg  [1:0]    fmt, kcode;
    wire [255:0]  packed_out;
    wire [7:0]    scale;
    integer i, n, errors;
    mx_quantizer dut (.vals(vals), .fmt(fmt), .kcode(kcode), .packed_out(packed_out), .scale(scale));
    initial begin
        for (i = 0; i < 3000; i = i + 1) vec[i] = 1296'bx;
        $readmemh("vectors/quant.hex", vec);
        errors = 0; n = 0;
        for (i = 0; i < 3000; i = i + 1) begin
            if (vec[i][0] !== 1'bx) begin
                vals = vec[i][1023:0]; fmt = vec[i][1025:1024]; kcode = vec[i][1027:1026];
                #1;
                if (scale !== vec[i][1035:1028] || packed_out !== vec[i][1291:1036]) begin
                    errors = errors + 1;
                    if (errors < 10) $display("MISMATCH %0d: fmt=%0d k=%0d scale %h/%h packed %h / %h", i, fmt, kcode,
                                              scale, vec[i][1035:1028], packed_out, vec[i][1291:1036]);
                end
                n = n + 1;
            end
        end
        if (errors == 0) $display("PASS tb_quant: %0d vectors", n);
        else             $display("FAIL tb_quant: %0d / %0d mismatches", errors, n);
        $finish;
    end
endmodule
