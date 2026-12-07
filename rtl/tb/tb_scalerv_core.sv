`timescale 1ns/1ps
module tb_scalerv_core;
    localparam integer DMEM_BYTES = 1 << 20;
    localparam integer MEM_BYTES  = 16;
    reg clk = 1'b0, rst_n = 1'b0;
    always #5 clk = ~clk;

    reg [31:0] imem [0:16383];
    reg [7:0]  dmem [0:DMEM_BYTES-1];
    reg [7:0]  emem [0:DMEM_BYTES-1];
    reg [31:0] meta [0:0];
    reg [8*256-1:0] f_prog, f_data, f_expect, f_meta;

    wire [31:0]            imem_addr, dmem_addr, cycles, instret;
    reg  [31:0]            imem_rdata;
    wire                   dmem_req, dmem_we, halted, error;
    wire [MEM_BYTES*8-1:0] dmem_wdata;
    wire [MEM_BYTES-1:0]   dmem_wstrb;
    reg  [MEM_BYTES*8-1:0] dmem_rdata;

    integer b;
    always @(posedge clk) imem_rdata <= imem[imem_addr[15:2]];
    always @(*) begin
        for (b = 0; b < MEM_BYTES; b = b + 1)
            dmem_rdata[8*b +: 8] = dmem[(dmem_addr[19:0] + b) & (DMEM_BYTES - 1)];
    end
    always @(posedge clk) begin
        if (dmem_req && dmem_we)
            for (b = 0; b < MEM_BYTES; b = b + 1)
                if (dmem_wstrb[b])
                    dmem[(dmem_addr[19:0] + b) & (DMEM_BYTES - 1)] <= dmem_wdata[8*b +: 8];
    end

    scalerv_core #(.MEM_BYTES(MEM_BYTES)) dut (
        .clk(clk), .rst_n(rst_n), .imem_addr(imem_addr), .imem_rdata(imem_rdata),
        .dmem_req(dmem_req), .dmem_we(dmem_we), .dmem_addr(dmem_addr),
        .dmem_wdata(dmem_wdata), .dmem_wstrb(dmem_wstrb), .dmem_rdata(dmem_rdata),
        .dmem_ready(dmem_req), .halted(halted), .error(error),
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
        if (error) begin errors = errors + 1; $display("core raised an error"); end
        if (errors == 0) $display("PASS %0s : %0d bytes checked, %0d instructions, %0d cycles", f_prog, checked, instret, cycles);
        else             $display("FAIL %0s : %0d errors", f_prog, errors);
        $finish;
    end
endmodule
