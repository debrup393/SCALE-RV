// =============================================================================================
// Vector Load/Store Unit.  Moves 1..33 bytes between memory and a 264-bit buffer:
//   * MX Block Load   : one [Scale][MX Block] record (shared scale fetched in the same access)
//   * Shared Scale Fetch: single scale byte for the Scale-Aware Unit (miss / prefetch)
//   * VLE32 / VSE32, VMX_ST, SCALE_STORE, scalar LB/LH/LW/SB/SH/SW
// Memory side: simple byte-serial request/ready port (rdata valid with ready).  The cycle-level
// performance of the cache hierarchy is modelled by the Python simulator.
// =============================================================================================
module vlsu (
    input  logic         clk,
    input  logic         rst_n,
    input  logic         cmd_valid,
    input  logic         cmd_we,
    input  logic [31:0]  cmd_addr,
    input  logic [5:0]   cmd_len,         // 1..33
    input  logic [263:0] cmd_wdata,       // byte i -> addr+i
    output logic         busy,
    output logic         done,            // one-cycle pulse
    output logic [263:0] rdata,           // byte i <- addr+i
    // data memory port
    output logic         dmem_req,
    output logic         dmem_we,
    output logic [31:0]  dmem_addr,
    output logic [7:0]   dmem_wdata,
    input  logic [7:0]   dmem_rdata,
    input  logic         dmem_ready
);
    logic         active, we_q;
    logic [31:0]  base;
    logic [5:0]   len, cnt;
    logic [263:0] wbuf;

    assign busy       = active;
    assign dmem_req   = active;
    assign dmem_we    = we_q;
    assign dmem_addr  = base + {26'd0, cnt};
    assign dmem_wdata = wbuf[8*cnt +: 8];

    always_ff @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            active <= 1'b0; done <= 1'b0; cnt <= 6'd0; len <= 6'd0; base <= 32'd0;
            we_q <= 1'b0; rdata <= '0; wbuf <= '0;
        end else begin
            done <= 1'b0;
            if (!active) begin
                if (cmd_valid) begin
                    active <= 1'b1;
                    we_q   <= cmd_we;
                    base   <= cmd_addr;
                    len    <= cmd_len;
                    cnt    <= 6'd0;
                    wbuf   <= cmd_wdata;
                    rdata  <= '0;
                end
            end else if (dmem_ready) begin
                if (!we_q) rdata[8*cnt +: 8] <= dmem_rdata;
                if (cnt + 6'd1 == len) begin
                    active <= 1'b0;
                    done   <= 1'b1;
                end else begin
                    cnt <= cnt + 6'd1;
                end
            end
        end
    end
endmodule
