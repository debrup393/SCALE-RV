#include <cstdint>
#include <cstdio>
#include <fstream>
#include <iostream>
#include <string>
#include "Vvmxdotp_unit.h"
#include "verilated.h"

static uint32_t hex_nibble(char c) {
    if (c >= '0' && c <= '9') return c - '0';
    if (c >= 'a' && c <= 'f') return c - 'a' + 10;
    if (c >= 'A' && c <= 'F') return c - 'A' + 10;
    return 0;
}

int main(int argc, char** argv) {
    Verilated::commandArgs(argc, argv);
    std::ifstream f("vectors/vmxdotp.hex");
    if (!f) { std::cerr << "Cannot open vectors/vmxdotp.hex\n"; return 2; }

    Vvmxdotp_unit* dut = new Vvmxdotp_unit;
    dut->clk = 0; dut->rst_n = 0; dut->in_valid = 0; dut->zero_skip_en = 1;
    auto tick = [&]() { dut->clk = 0; dut->eval(); dut->clk = 1; dut->eval(); };
    for (int i = 0; i < 3; ++i) tick();
    dut->rst_n = 1;

    std::string line;
    int total = 0, errors = 0;
    while (std::getline(f, line)) {
        while (!line.empty() && (line.back() == '\r' || line.back() == '\n' || line.back() == ' ')) line.pop_back();
        if (line.empty()) continue;
        if (line.size() < 152) line = std::string(152 - line.size(), '0') + line;

        uint32_t w[19] = {0};
        for (int word = 0; word < 19; ++word) {
            uint32_t val = 0;
            int start = static_cast<int>(line.size()) - (word + 1) * 8;
            for (int k = 0; k < 8; ++k) val = (val << 4) | hex_nibble(line[start + k]);
            w[word] = val;
        }
        for (int k = 0; k < 8; ++k) { dut->b_data[k] = w[k]; dut->a_data[k] = w[8 + k]; }
        dut->acc_in   = w[16];
        dut->scale_a  = w[17] & 0xFFu;
        dut->scale_b  = (w[17] >> 8) & 0xFFu;
        dut->fmt_a    = (w[17] >> 16) & 0x3u;
        dut->fmt_b    = (w[17] >> 18) & 0x3u;
        dut->kcode    = (w[17] >> 20) & 0x3u;
        dut->acc_bf16 = (w[17] >> 22) & 0x1u;
        dut->start    = (w[17] >> 23) & 0x1u;
        uint32_t exp  = ((w[18] & 0xFFFFFFu) << 8) | ((w[17] >> 24) & 0xFFu);

        dut->in_valid = 1;
        tick();
        dut->in_valid = 0;
        int wait_c = 0;
        while (!dut->out_valid && wait_c < 20) { tick(); wait_c++; }
        if (!dut->out_valid || dut->result != exp) {
            errors++;
            if (errors <= 10)
                std::printf("MISMATCH vec %d: got %08x expected %08x (out_valid=%d)\n", total, dut->result, exp, dut->out_valid);
        }
        total++;
    }
    if (errors == 0) std::printf("PASS tb_vmxdotp (6-stage pipelined): %d / %d vectors bit-exact\n", total, total);
    else             std::printf("FAIL tb_vmxdotp: %d / %d mismatches\n", errors, total);
    delete dut;
    return errors == 0 ? 0 : 1;
}