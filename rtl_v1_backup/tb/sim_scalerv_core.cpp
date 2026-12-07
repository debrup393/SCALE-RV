#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <fstream>
#include <iostream>
#include <sstream>
#include <string>
#include <vector>

#include "Vscalerv_core.h"
#include "verilated.h"

static bool load_hex32(const std::string& path, std::vector<uint32_t>& mem) {
    std::ifstream f(path);
    if (!f) return false;
    std::string line;
    size_t idx = 0;
    while (std::getline(f, line)) {
        auto cpos = line.find("//");
        if (cpos != std::string::npos) line = line.substr(0, cpos);
        std::istringstream iss(line);
        std::string tok;
        while (iss >> tok) {
            if (tok[0] == '@') {
                idx = std::stoull(tok.substr(1), nullptr, 16);
            } else {
                if (idx < mem.size() && tok.find_first_of("xXzZ") == std::string::npos) {
                    mem[idx] = static_cast<uint32_t>(std::stoull(tok, nullptr, 16));
                }
                idx++;
            }
        }
    }
    return true;
}

static bool load_hex8(const std::string& path, std::vector<uint8_t>& mem, std::vector<uint8_t>* mask) {
    std::ifstream f(path);
    if (!f) return false;
    std::string line;
    size_t idx = 0;
    while (std::getline(f, line)) {
        auto cpos = line.find("//");
        if (cpos != std::string::npos) line = line.substr(0, cpos);
        std::istringstream iss(line);
        std::string tok;
        while (iss >> tok) {
            if (tok[0] == '@') {
                idx = std::stoull(tok.substr(1), nullptr, 16);
            } else {
                if (idx < mem.size()) {
                    if (tok.find_first_of("xXzZ") == std::string::npos) {
                        mem[idx] = static_cast<uint8_t>(std::stoull(tok, nullptr, 16) & 0xFF);
                        if (mask) (*mask)[idx] = 1;
                    }
                }
                idx++;
            }
        }
    }
    return true;
}

int main(int argc, char** argv) {
    Verilated::commandArgs(argc, argv);

    std::string f_prog   = "vectors/gemm_mxfp8_k32/prog.hex";
    std::string f_data   = "vectors/gemm_mxfp8_k32/data.hex";
    std::string f_expect = "vectors/gemm_mxfp8_k32/expect.hex";
    std::string f_meta   = "vectors/gemm_mxfp8_k32/meta.hex";
    uint64_t max_cycles  = 5000000;

    for (int i = 1; i < argc; ++i) {
        std::string a(argv[i]);
        if (a.rfind("+PROG=", 0) == 0)        f_prog = a.substr(6);
        else if (a.rfind("+DATA=", 0) == 0)   f_data = a.substr(6);
        else if (a.rfind("+EXPECT=", 0) == 0) f_expect = a.substr(8);
        else if (a.rfind("+META=", 0) == 0)   f_meta = a.substr(6);
        else if (a.rfind("+MAXCYC=", 0) == 0) max_cycles = std::stoull(a.substr(8));
    }

    constexpr size_t IMEM_WORDS = 16384;
    constexpr size_t DMEM_BYTES = 1u << 20;

    std::vector<uint32_t> imem(IMEM_WORDS, 0x00000073u);
    std::vector<uint8_t>  dmem(DMEM_BYTES, 0);
    std::vector<uint8_t>  emem(DMEM_BYTES, 0);
    std::vector<uint8_t>  emask(DMEM_BYTES, 0);
    std::vector<uint32_t> meta(1, 0);

    if (!load_hex32(f_prog, imem)) {
        std::cerr << "ERROR: cannot open " << f_prog << "\n";
        return 2;
    }
    load_hex8(f_data, dmem, nullptr);
    bool has_expect = load_hex8(f_expect, emem, &emask);
    bool has_meta   = load_hex32(f_meta, meta);

    Vscalerv_core* top = new Vscalerv_core;
    top->clk        = 0;
    top->rst_n      = 0;
    top->imem_rdata = 0x00000073u;
    top->dmem_rdata = 0;
    top->dmem_ready = 0;

    auto step_cycle = [&]() {
        // Falling edge / combinational settle
        top->clk = 0;
        top->eval();
        top->dmem_rdata = dmem[top->dmem_addr & (DMEM_BYTES - 1)];
        top->dmem_ready = top->dmem_req;
        top->eval();

        // Capture synchronous memory accesses before posedge (models Verilog <= NBA)
        uint32_t next_imem = imem[(top->imem_addr >> 2) & (IMEM_WORDS - 1)];
        bool     do_we     = (top->dmem_req && top->dmem_we);
        uint32_t waddr     = top->dmem_addr & (DMEM_BYTES - 1);
        uint8_t  wdata     = top->dmem_wdata;

        // Rising edge
        top->clk = 1;
        top->eval();

        // Apply registered memory updates after posedge
        top->imem_rdata = next_imem;
        if (do_we) dmem[waddr] = wdata;
        top->dmem_rdata = dmem[top->dmem_addr & (DMEM_BYTES - 1)];
        top->dmem_ready = top->dmem_req;
        top->eval();
    };

    for (int r = 0; r < 3; ++r) step_cycle();
    top->rst_n = 1;

    uint64_t ticks = 0;
    while (!top->halted && ticks < max_cycles) {
        step_cycle();
        ticks++;
    }
    if (!top->halted) {
        std::cout << "TIMEOUT " << f_prog << " after " << ticks << " cycles\n";
        delete top;
        return 1;
    }
    for (int r = 0; r < 2; ++r) step_cycle();

    uint32_t rtl_cycles  = top->cycle_count;
    uint32_t rtl_instret = top->instret;
    int errors = 0;
    int checked = 0;

    if (has_expect) {
        for (size_t i = 0; i < DMEM_BYTES; ++i) {
            if (emask[i]) {
                checked++;
                if (dmem[i] != emem[i]) {
                    errors++;
                    if (errors <= 10) {
                        std::printf("MISMATCH mem[%zx] = %02x expected %02x\n", i, dmem[i], emem[i]);
                    }
                }
            }
        }
    }
    if (has_meta && rtl_instret != meta[0]) {
        errors++;
        std::printf("MISMATCH instret %u expected %u\n", rtl_instret, meta[0]);
    }
    if (top->error) {
        errors++;
        std::printf("ERROR: core raised error flag\n");
    }

    if (errors == 0) {
        std::printf("PASS %s : %d bytes checked, INSTRET=%u, CYCLES=%u\n",
                    f_prog.c_str(), checked, rtl_instret, rtl_cycles);
    } else {
        std::printf("FAIL %s : %d errors, INSTRET=%u, CYCLES=%u\n",
                    f_prog.c_str(), errors, rtl_instret, rtl_cycles);
    }

    delete top;
    return errors == 0 ? 0 : 1;
}