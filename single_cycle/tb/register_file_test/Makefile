# Simulator configuration
SIM = verilator
TOPLEVEL_LANG = verilog

# RTL source
VERILOG_SOURCES = $(abspath ../../src/register_file.sv)

# Simulation configuration
TOPLEVEL = regfile
COCOTB_TEST_MODULES = test_register_file

# Waveform generation
WAVES = 1
EXTRA_ARGS += --trace --trace-structs

# Include Cocotb simulator rules
include $(shell cocotb-config --makefiles)/Makefile.sim

# Custom clean target
.PHONY: clean

clean::
	rm -rf sim_build results.xml
