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
#if VM_TRACE
#include "verilated_vcd_c.h"
#endif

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

static void zero_bus(CData& r) { r = 0; }
static void zero_bus(VlWide<4>& r) { for (int w = 0; w < 4; ++w) r[w] = 0; }

static void read_bus(CData& r, const std::vector<uint8_t>& dmem, uint32_t addr, size_t mask) {
    r = dmem[addr & mask];
}
static void read_bus(VlWide<4>& r, const std::vector<uint8_t>& dmem, uint32_t addr, size_t mask) {
    for (int w = 0; w < 4; ++w) {
        uint32_t val = 0;
        for (int b = 0; b < 4; ++b) {
            val |= static_cast<uint32_t>(dmem[(addr + w * 4 + b) & mask]) << (8 * b);
        }
        r[w] = val;
    }
}

static void capture_write(const CData& wdata, CData wstrb, uint8_t bytes[16], uint16_t& strb, int& n) {
    bytes[0] = wdata;
    strb = static_cast<uint16_t>(wstrb & 1u);
    n = 1;
}
static void capture_write(const VlWide<4>& wdata, SData wstrb, uint8_t bytes[16], uint16_t& strb, int& n) {
    for (int w = 0; w < 4; ++w) {
        uint32_t val = wdata[w];
        for (int b = 0; b < 4; ++b) {
            bytes[w * 4 + b] = static_cast<uint8_t>((val >> (8 * b)) & 0xFFu);
        }
    }
    strb = static_cast<uint16_t>(wstrb);
    n = 16;
}

int main(int argc, char** argv) {
    Verilated::commandArgs(argc, argv);

    std::string f_prog   = "vectors/gemm_mxfp8_k32/prog.hex";
    std::string f_data   = "vectors/gemm_mxfp8_k32/data.hex";
    std::string f_expect = "vectors/gemm_mxfp8_k32/expect.hex";
    std::string f_meta   = "vectors/gemm_mxfp8_k32/meta.hex";
    uint64_t max_cycles  = 5000000;
    std::string f_vcd;
    uint64_t vcd_max_cyc = 25000;
    bool stop_at_vcd = false;

    for (int i = 1; i < argc; ++i) {
        std::string a(argv[i]);
        if (a.rfind("+PROG=", 0) == 0)        f_prog = a.substr(6);
        else if (a.rfind("+DATA=", 0) == 0)   f_data = a.substr(6);
        else if (a.rfind("+EXPECT=", 0) == 0) f_expect = a.substr(8);
        else if (a.rfind("+META=", 0) == 0)   f_meta = a.substr(6);
        else if (a.rfind("+MAXCYC=", 0) == 0) max_cycles = std::stoull(a.substr(8));
        else if (a.rfind("+VCD=", 0) == 0) f_vcd = a.substr(5);
        else if (a.rfind("+VCD_MAXCYC=", 0) == 0) vcd_max_cyc = std::stoull(a.substr(12));
        else if (a == "+STOP_AT_VCD=1") stop_at_vcd = true;
    }

    constexpr size_t IMEM_WORDS = 16384;
    constexpr size_t DMEM_BYTES = 1u << 20;
    constexpr size_t DMEM_MASK  = DMEM_BYTES - 1;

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
    uint64_t sim_time = 0;
#if VM_TRACE
    VerilatedVcdC* tfp = nullptr;
    if (!f_vcd.empty()) {
        Verilated::traceEverOn(true);
        tfp = new VerilatedVcdC;
        top->trace(tfp, 99);
        tfp->open(f_vcd.c_str());
    }
#endif
    top->clk        = 0;
    top->rst_n      = 0;
    top->imem_rdata = 0x00000073u;
    zero_bus(top->dmem_rdata);
    top->dmem_ready = 0;

    auto step_cycle = [&]() {
        top->clk = 0;
        top->eval();
        read_bus(top->dmem_rdata, dmem, top->dmem_addr, DMEM_MASK);
        top->dmem_ready = top->dmem_req;
        top->eval();

        uint32_t next_imem = imem[(top->imem_addr >> 2) & (IMEM_WORDS - 1)];
        bool     do_we     = (top->dmem_req && top->dmem_we);
        uint32_t waddr     = top->dmem_addr;
        uint8_t  wbytes[16] = {0};
        uint16_t wstrb = 0;
        int      wn = 0;
        if (do_we) capture_write(top->dmem_wdata, top->dmem_wstrb, wbytes, wstrb, wn);

        #if VM_TRACE
        if (tfp && (sim_time / 10) < vcd_max_cyc) tfp->dump(sim_time);
        if (stop_at_vcd && (sim_time / 10) >= vcd_max_cyc) { if (tfp) tfp->close(); std::exit(0); }
#endif
        sim_time += 5;
        top->clk = 1;
        top->eval();

        top->imem_rdata = next_imem;
        if (do_we) {
            for (int b = 0; b < wn; ++b) {
                if (wstrb & (1u << b)) dmem[(waddr + b) & DMEM_MASK] = wbytes[b];
            }
        }
        read_bus(top->dmem_rdata, dmem, top->dmem_addr, DMEM_MASK);
        top->dmem_ready = top->dmem_req;
        top->eval();
#if VM_TRACE
        if (tfp && (sim_time / 10) < vcd_max_cyc) tfp->dump(sim_time);
        if (stop_at_vcd && (sim_time / 10) >= vcd_max_cyc) { if (tfp) tfp->close(); std::exit(0); }
#endif
        sim_time += 5;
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
        #if VM_TRACE
    if (tfp) { tfp->close(); delete tfp; }
#endif
    delete top;
        return 1;
    }
    for (int r = 0; r < 2; ++r) step_cycle();

    uint32_t rtl_cycles  = top->cycle_count;
    uint32_t rtl_instret = top->instret;
    int errors = 0, checked = 0;

    if (has_expect) {
        for (size_t i = 0; i < DMEM_BYTES; ++i) {
            if (emask[i]) {
                checked++;
                if (dmem[i] != emem[i]) {
                    errors++;
                    if (errors <= 10)
                        std::printf("MISMATCH mem[%zx] = %02x expected %02x\n", i, dmem[i], emem[i]);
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

    if (errors == 0)
        std::printf("PASS %s : %d bytes checked, INSTRET=%u, CYCLES=%u\n",
                    f_prog.c_str(), checked, rtl_instret, rtl_cycles);
    else
        std::printf("FAIL %s : %d errors, INSTRET=%u, CYCLES=%u\n",
                    f_prog.c_str(), errors, rtl_instret, rtl_cycles);

    #if VM_TRACE
    if (tfp) { tfp->close(); delete tfp; }
#endif
    delete top;
    return errors == 0 ? 0 : 1;
}
