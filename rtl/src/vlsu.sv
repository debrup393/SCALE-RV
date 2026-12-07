// =============================================================================================
// Vector Load/Store Unit (SCALE-RV v2.2 — 3-beat logarithmic barrel shifter).
// Moves 1..33 bytes across MEM_BYTES=16 (128-bit aligned bus) or MEM_BYTES=1 (8-bit serial).
// =============================================================================================
module vlsu #(
    parameter int MEM_BYTES = 16
) (
    input  logic                   clk,
    input  logic                   rst_n,
    input  logic                   cmd_valid,
    input  logic                   cmd_we,
    input  logic [31:0]            cmd_addr,
    input  logic [5:0]             cmd_len,         // 1..33
    input  logic [263:0]           cmd_wdata,       // byte i -> addr+i
    output logic                   busy,
    output logic                   done,            // one-cycle pulse
    output logic [263:0]           rdata,           // byte i <- addr+i
    output logic                   dmem_req,
    output logic                   dmem_we,
    output logic [31:0]            dmem_addr,
    output logic [MEM_BYTES*8-1:0] dmem_wdata,
    output logic [MEM_BYTES-1:0]   dmem_wstrb,
    input  logic [MEM_BYTES*8-1:0] dmem_rdata,
    input  logic                   dmem_ready
);
    generate
        if (MEM_BYTES == 1) begin : gen_serial
            logic         active, we_q;
            logic [31:0]  base;
            logic [5:0]   len, cnt;
            logic [263:0] wbuf;

            assign busy       = active;
            assign dmem_req   = active;
            assign dmem_we    = we_q;
            assign dmem_addr  = base + {26'd0, cnt};
            assign dmem_wdata = wbuf[8*cnt +: 8];
            assign dmem_wstrb = 1'b1;

            always_ff @(posedge clk or negedge rst_n) begin
                if (!rst_n) begin
                    active <= 1'b0; done <= 1'b0; cnt <= 6'd0; len <= 6'd0; base <= 32'd0;
                    we_q <= 1'b0; rdata <= '0; wbuf <= '0;
                end else begin
                    done <= 1'b0;
                    if (!active) begin
                        if (cmd_valid) begin
                            active <= 1'b1; we_q <= cmd_we; base <= cmd_addr;
                            len <= cmd_len; cnt <= 6'd0; wbuf <= cmd_wdata; rdata <= '0;
                        end
                    end else if (dmem_ready) begin
                        if (!we_q) rdata[8*cnt +: 8] <= dmem_rdata;
                        if (cnt + 6'd1 == len) begin
                            active <= 1'b0; done <= 1'b1;
                        end else begin
                            cnt <= cnt + 6'd1;
                        end
                    end
                end
            end
        end else begin : gen_wide16
            // 16-byte aligned 3-beat engine (supports any unaligned 1..33 byte transfer)
            logic         active, we_q;
            logic [31:0]  aligned_base;
            logic [3:0]   off_q;
            logic [5:0]   len_q;
            logic [1:0]   beat, last_beat;
            logic [383:0] rbuf, wbuf_a;
            logic [47:0]  wstrb_a;

            // Command-time write alignment (4-stage left barrel shifter: 264b -> 384b)
            logic [3:0]   cmd_off;
            logic [5:0]   cmd_end;
            logic [271:0] ws0;
            logic [287:0] ws1;
            logic [319:0] ws2;
            logic [383:0] ws3;
            logic [47:0]  wstrb_init;

            assign cmd_off = cmd_addr[3:0];
            assign cmd_end = {2'b00, cmd_off} + cmd_len - 6'd1;
            assign ws0     = cmd_off[0] ? {cmd_wdata, 8'd0}  : {8'd0,  cmd_wdata};
            assign ws1     = cmd_off[1] ? {ws0,       16'd0} : {16'd0, ws0};
            assign ws2     = cmd_off[2] ? {ws1,       32'd0} : {32'd0, ws1};
            assign ws3     = cmd_off[3] ? {ws2,       64'd0} : {64'd0, ws2};

            integer k;
            logic [5:0] k6;
            always_comb begin
                wstrb_init = 48'd0;
                k6         = 6'd0;
                for (k = 0; k < 48; k = k + 1) begin
                    k6 = k[5:0];
                    wstrb_init[k] = (k6 >= {2'b00, cmd_off}) && (k6 < ({2'b00, cmd_off} + cmd_len));
                end
            end

            // Read alignment (4-stage right barrel shifter: 384b -> 264b + zero-mask above len_q)
            logic [319:0] rs3;
            logic [287:0] rs2;
            logic [271:0] rs1;
            logic [263:0] rs0;
            assign rs3 = off_q[3] ? rbuf[383:64] : rbuf[319:0];
            assign rs2 = off_q[2] ? rs3[319:32]  : rs3[287:0];
            assign rs1 = off_q[1] ? rs2[287:16]  : rs2[271:0];
            assign rs0 = off_q[0] ? rs1[271:8]   : rs1[263:0];

            integer m;
            logic [5:0] m6;
            always_comb begin
                rdata = 264'd0;
                m6    = 6'd0;
                for (m = 0; m < 33; m = m + 1) begin
                    m6 = m[5:0];
                    rdata[8*m +: 8] = (m6 < len_q) ? rs0[8*m +: 8] : 8'd0;
                end
            end

            assign busy       = active;
            assign dmem_req   = active;
            assign dmem_we    = we_q;
            assign dmem_addr  = aligned_base + {26'd0, beat, 4'd0};
            assign dmem_wdata = (beat == 2'd0) ? wbuf_a[127:0]   :
                                (beat == 2'd1) ? wbuf_a[255:128] : wbuf_a[383:256];
            assign dmem_wstrb = (beat == 2'd0) ? wstrb_a[15:0]   :
                                (beat == 2'd1) ? wstrb_a[31:16]  : wstrb_a[47:32];

            always_ff @(posedge clk or negedge rst_n) begin
                if (!rst_n) begin
                    active <= 1'b0; done <= 1'b0; we_q <= 1'b0;
                    aligned_base <= 32'd0; off_q <= 4'd0; len_q <= 6'd0;
                    beat <= 2'd0; last_beat <= 2'd0;
                    rbuf <= '0; wbuf_a <= '0; wstrb_a <= 48'd0;
                end else begin
                    done <= 1'b0;
                    if (!active) begin
                        if (cmd_valid) begin
                            active       <= 1'b1;
                            we_q         <= cmd_we;
                            aligned_base <= {cmd_addr[31:4], 4'b0000};
                            off_q        <= cmd_off;
                            len_q        <= cmd_len;
                            beat         <= 2'd0;
                            last_beat    <= cmd_end[5:4];
                            rbuf         <= '0;
                            wbuf_a       <= ws3;
                            wstrb_a      <= wstrb_init;
                        end
                    end else if (dmem_ready) begin
                        if (!we_q) begin
                            if (beat == 2'd0)      rbuf[127:0]   <= dmem_rdata;
                            else if (beat == 2'd1) rbuf[255:128] <= dmem_rdata;
                            else                   rbuf[383:256] <= dmem_rdata;
                        end
                        if (beat == last_beat) begin
                            active <= 1'b0;
                            done   <= 1'b1;
                        end else begin
                            beat <= beat + 2'd1;
                        end
                    end
                end
            end
        end
    endgenerate
endmodule
