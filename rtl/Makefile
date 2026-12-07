# SCALE-RV RTL: simulation with Icarus Verilog (>= 11) and lint with Verilator.
#   make vectors   regenerate test vectors from the Python model
#   make sim       run every unit + system test
#   make lint      verilator --lint-only on the synthesizable sources
IVERILOG ?= iverilog
VVP      ?= vvp
VERILATOR ?= verilator
PYTHON   ?= python3

SRC   := $(wildcard src/*.sv)
FLAGS := -g2012 -Isrc
BUILD := build
UNIT  := tb_fp32_add tb_vmxdotp tb_quant tb_scale_cache
CORE_TESTS = $(shell cat vectors/core_tests.txt 2>/dev/null)

.PHONY: all sim unit core vectors lint clean
all: sim

vectors:
	$(PYTHON) gen_vectors.py

$(BUILD)/%.vvp: tb/%.sv $(SRC) | $(BUILD)
	$(IVERILOG) $(FLAGS) -s $* -o $@ $< $(SRC)

$(BUILD):
	mkdir -p $(BUILD)

unit: $(addprefix $(BUILD)/,$(addsuffix .vvp,$(UNIT)))
	@for t in $(UNIT); do $(VVP) -n $(BUILD)/$$t.vvp | grep -E "PASS|FAIL|MISMATCH|ERR"; done

core: $(BUILD)/tb_scalerv_core.vvp
	@for t in $(CORE_TESTS); do \
	  $(VVP) -n $(BUILD)/tb_scalerv_core.vvp +PROG=vectors/$$t/prog.hex +DATA=vectors/$$t/data.hex \
	      +EXPECT=vectors/$$t/expect.hex +META=vectors/$$t/meta.hex | grep -E "PASS|FAIL|MISMATCH|TIMEOUT|error"; \
	done

sim: vectors unit core

lint:
	$(VERILATOR) --lint-only -Wall -Wno-UNUSEDSIGNAL -Wno-DECLFILENAME -Isrc --top-module scalerv_core $(SRC)

clean:
	rm -rf $(BUILD)
