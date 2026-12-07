// System testbench: runs a SCALE-RV program on scalerv_core and compares the output memory
// regions and the retired-instruction count with the Python simulator.
//   vvp build/tb_scalerv_core.vvp +PROG=vectors/<t>/prog.hex +DATA=vectors/<t>/data.hex \
//       +EXPECT=vectors/<t>/expect.hex +META=vectors/<t>/meta.hex
`timescale 1ns/1ps
module tb_scalerv_core;
    localparam integer DMEM_BYTES = 1 << 20;
    reg clk = 1'b0, rst_n = 1'b0;
    always #5 clk = ~clk;

    reg [31:0] imem [0:16383];
    reg [7:0]  dmem [0:DMEM_BYTES-1];
    reg [7:0]  emem [0:DMEM_BYTES-1];
    reg [31:0] meta [0:0];
    reg [8*256-1:0] f_prog, f_data, f_expect, f_meta;

    wire [31:0] imem_addr, dmem_addr, cycles, instret;
    reg  [31:0] imem_rdata;
    wire        dmem_req, dmem_we, halted, error;
    wire [7:0]  dmem_wdata, dmem_rdata;

    always @(posedge clk) imem_rdata <= imem[imem_addr[15:2]];
    assign dmem_rdata = dmem[dmem_addr[19:0]];
    always @(posedge clk) if (dmem_req && dmem_we) dmem[dmem_addr[19:0]] <= dmem_wdata;

    scalerv_core dut (
        .clk(clk), .rst_n(rst_n), .imem_addr(imem_addr), .imem_rdata(imem_rdata),
        .dmem_req(dmem_req), .dmem_we(dmem_we), .dmem_addr(dmem_addr), .dmem_wdata(dmem_wdata),
        .dmem_rdata(dmem_rdata), .dmem_ready(dmem_req), .halted(halted), .error(error),
        .cycle_count(cycles), .instret(instret));

    integer i, errors, checked;
    initial begin
        if (!$value$plusargs("PROG=%s", f_prog))     f_prog   = "vectors/gemm_mxfp8_k32/prog.hex";
        if (!$value$plusargs("DATA=%s", f_data))     f_data   = "vectors/gemm_mxfp8_k32/data.hex";
        if (!$value$plusargs("EXPECT=%s", f_expect)) f_expect = "vectors/gemm_mxfp8_k32/expect.hex";
        if (!$value$plusargs("META=%s", f_meta))     f_meta   = "vectors/gemm_mxfp8_k32/meta.hex";
        for (i = 0; i < 16384; i = i + 1) imem[i] = 32'h00000073;
        for (i = 0; i < DMEM_BYTES; i = i + 1) begin dmem[i] = 8'h00; emem[i] = 8'hxx; end
        $readmemh(f_prog, imem);
        $readmemh(f_data, dmem);
        $readmemh(f_expect, emem);
        $readmemh(f_meta, meta);
        repeat (3) @(posedge clk);
        rst_n = 1'b1;
        fork
            begin wait (halted); end
            begin repeat (5_000_000) @(posedge clk); $display("TIMEOUT"); end
        join_any
        repeat (2) @(posedge clk);
        errors = 0; checked = 0;
        for (i = 0; i < DMEM_BYTES; i = i + 1)
            if (emem[i] !== 8'hxx) begin
                checked = checked + 1;
                if (emem[i] !== dmem[i]) begin
                    errors = errors + 1;
                    if (errors <= 10) $display("MISMATCH mem[%h] = %h expected %h", i, dmem[i], emem[i]);
                end
            end
        if (instret !== meta[0]) begin
            errors = errors + 1;
            $display("MISMATCH instret %0d expected %0d", instret, meta[0]);
        end
        if (error) begin errors = errors + 1; $display("core raised an error (illegal instruction / scale index)"); end
        if (errors == 0) $display("PASS %0s : %0d bytes checked, %0d instructions, %0d cycles", f_prog, checked, instret, cycles);
        else             $display("FAIL %0s : %0d errors", f_prog, errors);
        $finish;
    end
endmodule
