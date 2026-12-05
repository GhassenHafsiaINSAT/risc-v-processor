import cocotb
from cocotb.triggers import Timer
import random
from cocotb.types import LogicArray

async def set_unknown(dut):
    await Timer(1, unit="ns")
    dut.op.value = LogicArray("1111111")
    dut.func3.value = LogicArray("111")
    dut.func7.value = LogicArray("1111111")
    dut.alu_zero.value = LogicArray("1")
    # dut.alu_last_bit.value = LogicArray("1")
    await Timer(1, unit="ns")

@cocotb.test()
async def control_test(dut):
    await set_unknown(dut)
    # LW

    await Timer(1, units="ns")
    dut.op.value = 0b0000011
    await Timer(1, units="ns")
    assert dut.alu_control.value == "000"
    assert dut.imm_source.value == "00"
    assert dut.mem_write.value == "0"
    assert dut.reg_write.value == "1"
