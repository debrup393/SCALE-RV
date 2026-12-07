// =============================================================================================
// Vector Core = VMXDOTP execution unit (adaptive precision) + MX quantiser (VMX_QUANT).
// =============================================================================================
module vector_core (
    input  logic          clk,
    input  logic          rst_n,
    input  logic          zero_skip_en,
    // VMXDOTP
    input  logic          dot_valid,
    input  logic [255:0]  a_data,
    input  logic [255:0]  b_data,
    input  logic [1:0]    fmt_a,
    input  logic [1:0]    fmt_b,
    input  logic [1:0]    kcode,
    input  logic [7:0]    scale_a,
    input  logic [7:0]    scale_b,
    input  logic [31:0]   acc_in,
    input  logic          start,
    input  logic          acc_bf16,
    output logic          dot_done,
    output logic [31:0]   dot_result,
    output logic          dot_skipped,
    // VMX_QUANT
    input  logic [1023:0] q_vals,
    output logic [255:0]  q_packed,
    output logic [7:0]    q_scale
);
    vmxdotp_unit #(.K(32)) u_vmxdotp (
        .clk(clk), .rst_n(rst_n), .in_valid(dot_valid), .a_data(a_data), .b_data(b_data), .fmt_a(fmt_a), .fmt_b(fmt_b), .kcode(kcode),
        .scale_a(scale_a), .scale_b(scale_b), .acc_in(acc_in), .start(start), .acc_bf16(acc_bf16), .zero_skip_en(zero_skip_en),
        .out_valid(dot_done), .result(dot_result), .out_skipped(dot_skipped));

    mx_quantizer u_quant (.vals(q_vals), .fmt(fmt_a), .kcode(kcode), .packed_out(q_packed), .scale(q_scale));
endmodule
