#!/bin/bash
set -e
cd /mnt/f/scale-rv/scale-rv
mkdir -p rtl/build/pnr_reports

echo "=== 1. Writing Exact OOC Wrapper ==="
cat << 'EOF' > /tmp/scalerv_yosys_src/ooc_vmxdotp.sv
`include "scalerv_defs.svh"
module ooc_vmxdotp (
    input  logic clk,
    input  logic rst_n,
    input  logic sin,
    output logic sout
);
    logic [255:0] a_reg, b_reg;
    logic [7:0]   sa_reg, sb_reg;
    logic [2:0]   fmt_reg;
    logic [1:0]   bs_reg;
    logic         valid_reg;
    logic [31:0]  res_wire;
    logic         out_val_wire;
    logic         out_skip_wire;
    logic         ready_wire;

    always_ff @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            a_reg     <= '0;
            b_reg     <= '0;
            sa_reg    <= '0;
            sb_reg    <= '0;
            fmt_reg   <= '0;
            bs_reg    <= '0;
            valid_reg <= '0;
            sout      <= '0;
        end else begin
            a_reg     <= {a_reg[254:0], sin};
            b_reg     <= {b_reg[254:0], a_reg[255]};
            sa_reg    <= {sa_reg[6:0],  b_reg[255]};
            sb_reg    <= {sb_reg[6:0],  sa_reg[7]};
            fmt_reg   <= {fmt_reg[1:0], sb_reg[7]};
            bs_reg    <= {bs_reg[0],    fmt_reg[2]};
            valid_reg <= bs_reg[1];
            sout      <= ^res_wire ^ out_val_wire ^ out_skip_wire ^ ready_wire;
        end
    end

    vmxdotp_unit dut (
        .clk         (clk),
        .rst_n       (rst_n),
        .valid_in    (valid_reg),
        .ready_out   (ready_wire),
        .a_data      (a_reg),
        .b_data      (b_reg),
        .scale_a     (sa_reg),
        .scale_b     (sb_reg),
        .fmt         (fmt_reg),
        .block_size  (bs_reg),
        .result      (res_wire),
        .out_valid   (out_val_wire),
        .out_skipped (out_skip_wire)
    );
endmodule
EOF

echo "=== 2. Synthesizing OOC Wrapper ==="
cat << 'EOF_YS' > rtl/build/pnr_reports/synth_ooc.ys
read_verilog -sv -I/tmp/scalerv_yosys_src /tmp/scalerv_yosys_src/*.sv
hierarchy -check -top ooc_vmxdotp
synth_ecp5 -top ooc_vmxdotp -json rtl/build/pnr_reports/vmxdotp_ooc.json
EOF_YS

yosys -l rtl/build/pnr_reports/synth_ooc.log -s rtl/build/pnr_reports/synth_ooc.ys

echo "=== 3. Running nextpnr-ecp5 Timing-Driven P&R ==="
nextpnr-ecp5 --um5g-85k \
             --package CABGA381 \
             --json rtl/build/pnr_reports/vmxdotp_ooc.json \
             --textcfg rtl/build/pnr_reports/vmxdotp_ooc.config \
             --freq 150 \
             --report rtl/build/pnr_reports/timing_ooc.json \
             --log rtl/build/pnr_reports/nextpnr_ooc.log

echo "=== 4. Physical Timing and Fmax Summary ==="
grep -E "Max frequency|Setup violation|critical path" rtl/build/pnr_reports/nextpnr_ooc.log || tail -n 25 rtl/build/pnr_reports/nextpnr_ooc.log