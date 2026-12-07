// =============================================================================================
// SCALE-RV RISC-V Vector Processor - synthesizable reference core
//
//   Control Unit (decode & dispatch) -> Vector Register File + Vector Load/Store Unit
//   -> Scale-Aware Unit (Scale Cache, Scale Predictor, Scale Management)
//   -> Vector Core (VMXDOTP MXFP4/MXFP8, FP32/BF16 accumulator, MX quantiser)
//   -> Scalar Core (RISC-V) + Vector Control & Scheduling (the sequencer below)
//
// Micro-architecture: multi-cycle, one instruction at a time (functional reference that is
// bit-exact with the Python model).  Pipelined timing / caches are modelled in Python.
// Memories: synchronous instruction ROM (data one cycle after address), byte-serial data port.
// =============================================================================================
`include "scalerv_defs.svh"

module scalerv_core #(
    parameter int  SC_ENTRIES   = 16,
    parameter int  SC_IW        = 4,
    parameter bit  SCALE_CACHE  = 1'b1,   // 0: every SCALE_LOAD fetches from memory
    parameter bit  PREDICTOR    = 1'b1,
    parameter bit  SHARED_FETCH = 1'b1,   // VLSU delivers the record scale with the MX block
    parameter bit  ZERO_SKIP    = 1'b1,
    parameter logic [31:0] RESET_PC = 32'h0
) (
    input  logic        clk,
    input  logic        rst_n,
    output logic [31:0] imem_addr,
    input  logic [31:0] imem_rdata,
    output logic        dmem_req,
    output logic        dmem_we,
    output logic [31:0] dmem_addr,
    output logic [7:0]  dmem_wdata,
    input  logic [7:0]  dmem_rdata,
    input  logic        dmem_ready,
    output logic        halted,
    output logic        error,
    output logic [31:0] cycle_count,
    output logic [31:0] instret
);
    // ------------------------------------------------------------------ states
    typedef enum logic [4:0] {
        S_FETCH, S_DECODE, S_EXEC, S_LSU_WAIT, S_SL_LOOKUP, S_SL_FETCH, S_SL_PF, S_SL_PF_FETCH,
        S_SL_NEXT, S_SST_WAIT, S_VLD_WAIT, S_VST_WAIT, S_VLE_WAIT, S_Q_READ, S_Q_WRITE,
        S_DOT_WAIT, S_HALT
    } state_t;
    state_t state, state_n;

    // ------------------------------------------------------------------ architectural state
    logic [31:0] pc, pc_n, ir, ir_n;
    logic [1:0]  fmt_a, fmt_b, kcode;
    logic        acc_bf16;
    logic [7:0]  oscale;
    logic        halted_n, error_n;

    // ------------------------------------------------------------------ decode
    logic [4:0]  uop, rd, rs1, rs2, vd, vs1, vs2;
    logic [2:0]  unit, funct3, lane;
    logic [31:0] imm;
    logic [3:0]  alu_op;
    logic        alu_use_imm, writes_rd, dot_start, dot_raw;
    control_unit u_ctrl (.ir(ir), .uop(uop), .unit(unit), .rd(rd), .rs1(rs1), .rs2(rs2), .funct3(funct3), .imm(imm), .alu_op(alu_op), .alu_use_imm(alu_use_imm),
                         .writes_rd(writes_rd), .vd(vd), .vs1(vs1), .vs2(vs2), .lane(lane), .dot_start(dot_start), .dot_raw(dot_raw));

    // ------------------------------------------------------------------ scalar core
    logic [31:0] x1, x2, alu_y, rf_wd;
    logic        rf_we, br_taken;
    logic [4:0]  rf_wa;
    scalar_regfile u_rf (.clk(clk), .rst_n(rst_n), .ra1(rs1), .ra2(rs2), .rd1(x1), .rd2(x2), .we(rf_we), .wa(rf_wa), .wd(rf_wd));
    scalar_alu     u_alu (.op(alu_op), .a(x1), .b(alu_use_imm ? imm : x2), .y(alu_y));
    branch_unit    u_br (.funct3(funct3), .a(x1), .b(x2), .taken(br_taken));

    // ------------------------------------------------------------------ vector register file
    logic [4:0]   v_ra1, v_ra2, v_ra3, v_wa;
    logic [255:0] v_rd1, v_rd2, v_rd3, v_wd;
    logic         v_we;
    logic [7:0]   v_wmask;
    vrf #(.NREG(32), .VLEN(256)) u_vrf (.clk(clk), .ra1(v_ra1), .ra2(v_ra2), .ra3(v_ra3), .rd1(v_rd1), .rd2(v_rd2),
                                       .rd3(v_rd3), .we(v_we), .wa(v_wa), .wd(v_wd), .wmask(v_wmask));

    // ------------------------------------------------------------------ VLSU
    logic         c_valid, c_we, l_busy, l_done;
    logic [31:0]  c_addr;
    logic [5:0]   c_len;
    logic [263:0] c_wdata, l_rdata;
    vlsu u_vlsu (.clk(clk), .rst_n(rst_n), .cmd_valid(c_valid), .cmd_we(c_we), .cmd_addr(c_addr), .cmd_len(c_len),
                 .cmd_wdata(c_wdata), .busy(l_busy), .done(l_done), .rdata(l_rdata),
                 .dmem_req(dmem_req), .dmem_we(dmem_we), .dmem_addr(dmem_addr), .dmem_wdata(dmem_wdata), .dmem_rdata(dmem_rdata), .dmem_ready(dmem_ready));

    logic [2:0]  pf_i, pf_i_n, q_cnt, q_cnt_n;    // sequencer counters (declared before use)

    // ------------------------------------------------------------------ Scale-Aware Unit
    logic             s_bank, s_lk_hit_raw, s_lk_hit, s_touch, s_fill, s_fill_busy, s_fill_demand;
    logic [31:0]      s_lk_tag, s_fill_tag, s_inv_lo, s_inv_hi, s_obs_addr, s_pf_addr;
    logic [7:0]       s_fill_scale, bc_scale_a, bc_scale_b;
    logic [SC_IW-1:0] s_lk_idx, s_fill_idx, bc_idx_a, bc_idx_b;
    logic             bc_valid, bc_release, s_inv_all, s_inv_range, s_cfg_we, s_obs, s_pf_ok;
    logic [2:0]       s_pf_depth;
    scale_aware_unit #(.N(SC_ENTRIES), .IW(SC_IW)) u_sau (
        .clk(clk), .rst_n(rst_n), .pred_enable(PREDICTOR && SCALE_CACHE),
        .op_bank(s_bank), .lk_tag(s_lk_tag), .lk_hit(s_lk_hit_raw), .lk_idx(s_lk_idx), .touch(s_touch),
        .fill(s_fill), .fill_tag(s_fill_tag), .fill_scale(s_fill_scale), .fill_busy(s_fill_busy),
        .fill_demand(s_fill_demand), .fill_idx(s_fill_idx),
        .bc_idx_a(bc_idx_a), .bc_idx_b(bc_idx_b), .bc_scale_a(bc_scale_a), .bc_scale_b(bc_scale_b), .bc_valid(bc_valid), .bc_release(bc_release),
        .inv_all(s_inv_all), .inv_range(s_inv_range), .inv_lo(s_inv_lo), .inv_hi(s_inv_hi),
        .cfg_we(s_cfg_we), .cfg_stride_a(x1), .cfg_stride_b(x2), .cfg_flags(imm[6:0]),
        .obs_valid(s_obs), .obs_addr(s_obs_addr), .pf_i(pf_i), .pf_addr(s_pf_addr), .pf_ok(s_pf_ok),
        .pf_depth(s_pf_depth));
    assign s_lk_hit = SCALE_CACHE ? s_lk_hit_raw : 1'b0;
    assign bc_idx_a = x1[SC_IW-1:0];
    assign bc_idx_b = x1[8 +: SC_IW];

    // ------------------------------------------------------------------ Vector Core
    logic         d_valid, d_done, d_skipped;
    logic [31:0]  d_result, d_acc_in;
    logic [7:0]   d_sa, d_sb;
    logic [1023:0] qbuf, qbuf_n;
    logic [255:0] q_packed;
    logic [7:0]   q_scale;
    vector_core u_vec (.clk(clk), .rst_n(rst_n), .zero_skip_en(ZERO_SKIP), .dot_valid(d_valid), .a_data(v_rd1), .b_data(v_rd2),
                       .fmt_a(fmt_a), .fmt_b(fmt_b), .kcode(kcode), .scale_a(d_sa), .scale_b(d_sb), .acc_in(d_acc_in),
                       .start(dot_start), .acc_bf16(acc_bf16), .dot_done(d_done), .dot_result(d_result),
                       .dot_skipped(d_skipped), .q_vals(qbuf), .q_packed(q_packed), .q_scale(q_scale));
    assign d_sa     = dot_raw ? x1[7:0]  : bc_scale_a;
    assign d_sb     = dot_raw ? x1[15:8] : bc_scale_b;
    assign d_acc_in = v_rd3[32*lane +: 32];

    // ------------------------------------------------------------------ derived MX config
    logic [5:0] kval, rec_a, rec_b, rec_sel;
    assign kval  = 6'd8 << kcode;
    assign rec_a = (fmt_a == `FMT_MXFP4) ? ((kval >> 1) + 6'd1) : (kval + 6'd1);
    assign rec_b = (fmt_b == `FMT_MXFP4) ? ((kval >> 1) + 6'd1) : (kval + 6'd1);
    assign rec_sel = (uop == `UOP_VMX_LD_B) ? rec_b : rec_a;

    // ------------------------------------------------------------------ sequencer registers
    logic [31:0] sl_addr_a, sl_addr_b, sl_addr_a_n, sl_addr_b_n, pf_cur, pf_cur_n, ls_addr, ls_addr_n;
    logic        sl_bank, sl_bank_n;
    logic [SC_IW-1:0] idx_a, idx_b, idx_a_n, idx_b_n;
    logic [7:0]  oscale_n;
    logic [1:0]  fmt_a_n, fmt_b_n, kcode_n;
    logic        acc_bf16_n;
    logic [31:0] instret_n;

    logic [31:0] rec_addr, ls_ea, cur_sl;
    logic [5:0]  ls_len;
    logic [2:0]  nregs;
    assign rec_addr = x1 + imm * {26'd0, rec_sel};
    assign ls_ea    = x1 + imm;
    assign ls_len   = (funct3[1:0] == 2'd0) ? 6'd1 : (funct3[1:0] == 2'd1) ? 6'd2 : 6'd4;
    assign cur_sl   = sl_bank ? sl_addr_b : sl_addr_a;
    assign nregs    = (kcode == 2'd0) ? 3'd1 : (kcode == 2'd1) ? 3'd2 : 3'd4;
    assign imem_addr = pc;

    // ------------------------------------------------------------------ next-state logic
    always_comb begin
        // defaults
        state_n = state; pc_n = pc; ir_n = ir; halted_n = halted; error_n = error; instret_n = instret;
        fmt_a_n = fmt_a; fmt_b_n = fmt_b; kcode_n = kcode; acc_bf16_n = acc_bf16; oscale_n = oscale;
        sl_addr_a_n = sl_addr_a; sl_addr_b_n = sl_addr_b; sl_bank_n = sl_bank; idx_a_n = idx_a; idx_b_n = idx_b;
        pf_i_n = pf_i; pf_cur_n = pf_cur; q_cnt_n = q_cnt; qbuf_n = qbuf; ls_addr_n = ls_addr;
        rf_we = 1'b0; rf_wa = rd; rf_wd = 32'd0;
        v_ra1 = vs1; v_ra2 = vs2; v_ra3 = rd; v_we = 1'b0; v_wa = rd; v_wd = 256'd0; v_wmask = 8'hFF;
        c_valid = 1'b0; c_we = 1'b0; c_addr = 32'd0; c_len = 6'd1; c_wdata = 264'd0;
        s_bank = sl_bank; s_lk_tag = cur_sl; s_touch = 1'b0; s_fill = 1'b0; s_fill_tag = cur_sl;
        s_fill_scale = l_rdata[7:0]; s_fill_busy = 1'b0; s_fill_demand = 1'b0;
        bc_release = 1'b0; s_inv_all = 1'b0; s_inv_range = 1'b0; s_inv_lo = 32'd0; s_inv_hi = 32'd0;
        s_cfg_we = 1'b0; s_obs = 1'b0; s_obs_addr = cur_sl; d_valid = 1'b0;

        case (state)
            S_FETCH:  state_n = S_DECODE;
            S_DECODE: begin ir_n = imem_rdata; state_n = S_EXEC; end
            S_EXEC: begin
                pc_n = pc + 32'd4;           // default for single-cycle instructions
                case (uop)
                    `UOP_ALU:   begin rf_we = 1'b1; rf_wd = alu_y;      state_n = S_FETCH; instret_n = instret + 1; end
                    `UOP_LUI:   begin rf_we = 1'b1; rf_wd = imm;        state_n = S_FETCH; instret_n = instret + 1; end
                    `UOP_AUIPC: begin rf_we = 1'b1; rf_wd = pc + imm;   state_n = S_FETCH; instret_n = instret + 1; end
                    `UOP_JAL:   begin rf_we = 1'b1; rf_wd = pc + 32'd4; pc_n = pc + imm;
                                      state_n = S_FETCH; instret_n = instret + 1; end
                    `UOP_JALR:  begin rf_we = 1'b1; rf_wd = pc + 32'd4; pc_n = (x1 + imm) & ~32'd1;
                                      state_n = S_FETCH; instret_n = instret + 1; end
                    `UOP_BRANCH:begin if (br_taken) pc_n = pc + imm; state_n = S_FETCH; instret_n = instret + 1; end
                    `UOP_LOAD:  begin c_valid = 1'b1; c_addr = ls_ea; c_len = ls_len; pc_n = pc; state_n = S_LSU_WAIT; end
                    `UOP_STORE: begin
                        c_valid = 1'b1; c_we = 1'b1; c_addr = ls_ea; c_len = ls_len; c_wdata = {232'd0, x2};
                        s_inv_range = 1'b1; s_inv_lo = ls_ea; s_inv_hi = ls_ea + {26'd0, ls_len};
                        pc_n = pc; state_n = S_LSU_WAIT;
                    end
                    `UOP_ECALL: begin halted_n = 1'b1; pc_n = pc; state_n = S_HALT; instret_n = instret + 1; end
                    `UOP_VSETMX: begin
                        fmt_a_n = imm[1:0]; fmt_b_n = imm[3:2]; kcode_n = imm[5:4]; acc_bf16_n = imm[6];
                        rf_we = 1'b1; rf_wd = 32'd8 << imm[5:4];
                        if (imm[5:4] == 2'd3 || imm[1] || imm[3]) begin error_n = 1'b1; halted_n = 1'b1; state_n = S_HALT; end
                        else begin state_n = S_FETCH; instret_n = instret + 1; end
                    end
                    `UOP_SCALE_INV:  begin s_inv_all = 1'b1; state_n = S_FETCH; instret_n = instret + 1; end
                    `UOP_SCALE_PRED: begin s_cfg_we = 1'b1;  state_n = S_FETCH; instret_n = instret + 1; end
                    `UOP_SCALE_LOAD: begin
                        sl_addr_a_n = x1 + imm * {26'd0, rec_a};
                        sl_addr_b_n = x2 + imm * {26'd0, rec_b};
                        sl_bank_n = 1'b0; pc_n = pc; state_n = S_SL_LOOKUP;
                    end
                    `UOP_SCALE_STORE: begin
                        c_valid = 1'b1; c_we = 1'b1; c_addr = x1; c_len = 6'd1; c_wdata = {256'd0, oscale};
                        s_inv_range = 1'b1; s_inv_lo = x1; s_inv_hi = x1 + 32'd1;
                        ls_addr_n = x1; pc_n = pc; state_n = S_SST_WAIT;
                    end
                    `UOP_VMX_LD_A, `UOP_VMX_LD_B: begin
                        c_valid = 1'b1;
                        c_addr  = SHARED_FETCH && SCALE_CACHE ? rec_addr : rec_addr + 32'd1;
                        c_len   = SHARED_FETCH && SCALE_CACHE ? rec_sel : rec_sel - 6'd1;
                        ls_addr_n = rec_addr; pc_n = pc; state_n = S_VLD_WAIT;
                    end
                    `UOP_VMX_ST: begin
                        c_valid = 1'b1; c_we = 1'b1; c_addr = rec_addr + 32'd1; c_len = rec_a - 6'd1;
                        c_wdata = {8'd0, v_rd3};
                        s_inv_range = 1'b1; s_inv_lo = rec_addr + 32'd1; s_inv_hi = rec_addr + {26'd0, rec_a};
                        pc_n = pc; state_n = S_VST_WAIT;
                    end
                    `UOP_VLE32: begin c_valid = 1'b1; c_addr = ls_ea; c_len = 6'd32; pc_n = pc; state_n = S_VLE_WAIT; end
                    `UOP_VSE32: begin
                        c_valid = 1'b1; c_we = 1'b1; c_addr = ls_ea; c_len = 6'd32; c_wdata = {8'd0, v_rd3};
                        s_inv_range = 1'b1; s_inv_lo = ls_ea; s_inv_hi = ls_ea + 32'd32;
                        pc_n = pc; state_n = S_VST_WAIT;
                    end
                    `UOP_VMX_QUANT: begin q_cnt_n = 3'd0; pc_n = pc; state_n = S_Q_READ; end
                    `UOP_VMXDOTP: begin
                        if (!dot_raw && !bc_valid) begin error_n = 1'b1; halted_n = 1'b1; pc_n = pc; state_n = S_HALT; end
                        else begin d_valid = 1'b1; pc_n = pc; state_n = S_DOT_WAIT; end
                    end
                    default: begin error_n = 1'b1; halted_n = 1'b1; pc_n = pc; state_n = S_HALT; end
                endcase
            end
            // ---------------------------------------------------------- scalar loads / stores
            S_LSU_WAIT: if (l_done) begin
                if (uop == `UOP_LOAD) begin
                    rf_we = 1'b1;
                    case (funct3)
                        3'd0: rf_wd = {{24{l_rdata[7]}}, l_rdata[7:0]};
                        3'd1: rf_wd = {{16{l_rdata[15]}}, l_rdata[15:0]};
                        3'd4: rf_wd = {24'd0, l_rdata[7:0]};
                        3'd5: rf_wd = {16'd0, l_rdata[15:0]};
                        default: rf_wd = l_rdata[31:0];
                    endcase
                end
                pc_n = pc + 32'd4; state_n = S_FETCH; instret_n = instret + 1;
            end
            // ---------------------------------------------------------- SCALE_LOAD (bank A, then B)
            S_SL_LOOKUP: begin
                s_obs = 1'b1;                                     // access history
                if (s_lk_hit) begin
                    s_touch = 1'b1;                               // hit: LRU update + busy
                    if (sl_bank) idx_b_n = s_lk_idx; else idx_a_n = s_lk_idx;
                    pf_i_n = 3'd1; state_n = S_SL_PF;
                end else begin
                    c_valid = 1'b1; c_addr = cur_sl; c_len = 6'd1; state_n = S_SL_FETCH;   // shared scale fetch
                end
            end
            S_SL_FETCH: if (l_done) begin
                s_fill = 1'b1; s_fill_tag = cur_sl; s_fill_busy = 1'b1; s_fill_demand = 1'b1;   // load/update
                if (sl_bank) idx_b_n = s_fill_idx; else idx_a_n = s_fill_idx;
                pf_i_n = 3'd1; state_n = S_SL_PF;
            end
            S_SL_PF: begin                                         // prefetch & cache
                s_lk_tag = s_pf_addr;
                if (SCALE_CACHE && s_pf_ok && pf_i <= s_pf_depth && pf_i != 3'd0) begin
                    if (s_lk_hit) pf_i_n = pf_i + 3'd1;
                    else begin
                        c_valid = 1'b1; c_addr = s_pf_addr; c_len = 6'd1; pf_cur_n = s_pf_addr;
                        state_n = S_SL_PF_FETCH;
                    end
                end else begin
                    state_n = S_SL_NEXT;
                end
            end
            S_SL_PF_FETCH: if (l_done) begin
                s_fill = 1'b1; s_fill_tag = pf_cur; s_fill_busy = 1'b0; s_fill_demand = 1'b0;
                pf_i_n = pf_i + 3'd1; state_n = S_SL_PF;
            end
            S_SL_NEXT: begin
                if (!sl_bank) begin sl_bank_n = 1'b1; state_n = S_SL_LOOKUP; end
                else begin
                    rf_we = 1'b1; rf_wd = {16'd0, {(8-SC_IW){1'b0}}, idx_b, {(8-SC_IW){1'b0}}, idx_a};
                    pc_n = pc + 32'd4; state_n = S_FETCH; instret_n = instret + 1;
                end
            end
            // ---------------------------------------------------------- SCALE_STORE
            S_SST_WAIT: if (l_done) begin
                s_bank = 1'b0; s_fill = SCALE_CACHE; s_fill_tag = ls_addr; s_fill_scale = oscale;
                pc_n = pc + 32'd4; state_n = S_FETCH; instret_n = instret + 1;
            end
            // ---------------------------------------------------------- VMX_LD_A / VMX_LD_B
            S_VLD_WAIT: if (l_done) begin
                v_we = 1'b1;
                if (SHARED_FETCH && SCALE_CACHE) begin
                    v_wd = l_rdata[263:8];
                    s_bank = (uop == `UOP_VMX_LD_B); s_fill = 1'b1; s_fill_tag = ls_addr;
                    s_fill_scale = l_rdata[7:0];
                end else begin
                    v_wd = l_rdata[255:0];
                end
                pc_n = pc + 32'd4; state_n = S_FETCH; instret_n = instret + 1;
            end
            S_VST_WAIT: if (l_done) begin pc_n = pc + 32'd4; state_n = S_FETCH; instret_n = instret + 1; end
            S_VLE_WAIT: if (l_done) begin
                v_we = 1'b1; v_wd = l_rdata[255:0];
                pc_n = pc + 32'd4; state_n = S_FETCH; instret_n = instret + 1;
            end
            // ---------------------------------------------------------- VMX_QUANT
            S_Q_READ: begin
                v_ra1 = rs1 + {2'd0, q_cnt};
                qbuf_n[256*q_cnt +: 256] = v_rd1;
                q_cnt_n = q_cnt + 3'd1;
                if (q_cnt + 3'd1 == nregs) state_n = S_Q_WRITE;
            end
            S_Q_WRITE: begin
                v_we = 1'b1; v_wd = q_packed; oscale_n = q_scale;
                pc_n = pc + 32'd4; state_n = S_FETCH; instret_n = instret + 1;
            end
            // ---------------------------------------------------------- VMXDOTP
            S_DOT_WAIT: if (d_done) begin
                v_we = 1'b1; v_wa = vd; v_wd = {8{d_result}}; v_wmask = 8'd1 << lane;
                bc_release = !dot_raw;                    // broadcast done: clear busy, demote dead
                pc_n = pc + 32'd4; state_n = S_FETCH; instret_n = instret + 1;
            end
            S_HALT: state_n = S_HALT;
            default: state_n = S_HALT;
        endcase
    end

    // ------------------------------------------------------------------ registers
    always_ff @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            state <= S_FETCH; pc <= RESET_PC; ir <= 32'h00000013; halted <= 1'b0; error <= 1'b0;
            fmt_a <= `FMT_MXFP4; fmt_b <= `FMT_MXFP4; kcode <= 2'd2; acc_bf16 <= 1'b0; oscale <= 8'd0;
            sl_addr_a <= 32'd0; sl_addr_b <= 32'd0; sl_bank <= 1'b0; idx_a <= '0; idx_b <= '0;
            pf_i <= 3'd0; pf_cur <= 32'd0; q_cnt <= 3'd0; qbuf <= '0; ls_addr <= 32'd0;
            cycle_count <= 32'd0; instret <= 32'd0;
        end else begin
            state <= state_n; pc <= pc_n; ir <= ir_n; halted <= halted_n; error <= error_n;
            fmt_a <= fmt_a_n; fmt_b <= fmt_b_n; kcode <= kcode_n; acc_bf16 <= acc_bf16_n; oscale <= oscale_n;
            sl_addr_a <= sl_addr_a_n; sl_addr_b <= sl_addr_b_n; sl_bank <= sl_bank_n;
            idx_a <= idx_a_n; idx_b <= idx_b_n; pf_i <= pf_i_n; pf_cur <= pf_cur_n; q_cnt <= q_cnt_n;
            qbuf <= qbuf_n; ls_addr <= ls_addr_n; instret <= instret_n;
            if (!halted) cycle_count <= cycle_count + 32'd1;
        end
    end
endmodule
