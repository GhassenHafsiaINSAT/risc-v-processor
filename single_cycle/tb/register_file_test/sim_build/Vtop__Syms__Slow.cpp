// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vtop__pch.h"

extern const VlVarTableEntry Vtop___024root__VpiVarTable0[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable1[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable2[];
extern const VlScopeTableEntry Vtop__Syms__VpiScopeTable[];
extern const VlHierTableEntry Vtop__Syms__VpiHierTable[];


// VPI VARIABLE/SCOPE TABLES

#if defined(__GNUC__)
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Winvalid-offsetof"
#endif
static const int32_t Vtop__Syms__VpiVarDims[] = {
    4, 0,
    31, 0,
    0, 31,
    31, 0,
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable0[] = {
    {"address1", offsetof(Vtop___024root, __VprimaryPorts.address1), &Vtop__Syms__VpiVarDims[0], (VLVD_IN|VLVF_PUB_RW), VLVT_UINT8, 0, 1},
    {"address2", offsetof(Vtop___024root, __VprimaryPorts.address2), &Vtop__Syms__VpiVarDims[0], (VLVD_IN|VLVF_PUB_RW), VLVT_UINT8, 0, 1},
    {"address3", offsetof(Vtop___024root, __VprimaryPorts.address3), &Vtop__Syms__VpiVarDims[0], (VLVD_IN|VLVF_PUB_RW), VLVT_UINT8, 0, 1},
    {"clk", offsetof(Vtop___024root, __VprimaryPorts.clk), nullptr, (VLVD_IN|VLVF_PUB_RW), VLVT_UINT8, 0, 0},
    {"read_data1", offsetof(Vtop___024root, __VprimaryPorts.read_data1), &Vtop__Syms__VpiVarDims[2], (VLVD_OUT|VLVF_PUB_RW|VLVF_CONTINUOUSLY), VLVT_UINT32, 0, 1},
    {"read_data2", offsetof(Vtop___024root, __VprimaryPorts.read_data2), &Vtop__Syms__VpiVarDims[2], (VLVD_OUT|VLVF_PUB_RW|VLVF_CONTINUOUSLY), VLVT_UINT32, 0, 1},
    {"rst_n", offsetof(Vtop___024root, __VprimaryPorts.rst_n), nullptr, (VLVD_IN|VLVF_PUB_RW), VLVT_UINT8, 0, 0},
    {"write_data", offsetof(Vtop___024root, __VprimaryPorts.write_data), &Vtop__Syms__VpiVarDims[2], (VLVD_IN|VLVF_PUB_RW), VLVT_UINT32, 0, 1},
    {"write_enable", offsetof(Vtop___024root, __VprimaryPorts.write_enable), nullptr, (VLVD_IN|VLVF_PUB_RW), VLVT_UINT8, 0, 0},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable1[] = {
    {"address1", offsetof(Vtop___024root, regfile__DOT__address1), &Vtop__Syms__VpiVarDims[0], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), VLVT_UINT8, 0, 1},
    {"address2", offsetof(Vtop___024root, regfile__DOT__address2), &Vtop__Syms__VpiVarDims[0], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), VLVT_UINT8, 0, 1},
    {"address3", offsetof(Vtop___024root, regfile__DOT__address3), &Vtop__Syms__VpiVarDims[0], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), VLVT_UINT8, 0, 1},
    {"clk", offsetof(Vtop___024root, regfile__DOT__clk), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), VLVT_UINT8, 0, 0},
    {"read_data1", offsetof(Vtop___024root, regfile__DOT__read_data1), &Vtop__Syms__VpiVarDims[2], (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT32, 0, 1},
    {"read_data2", offsetof(Vtop___024root, regfile__DOT__read_data2), &Vtop__Syms__VpiVarDims[2], (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT32, 0, 1},
    {"registers", offsetof(Vtop___024root, regfile__DOT__registers), &Vtop__Syms__VpiVarDims[4], (VLVD_NODIR|VLVF_PUB_RW), VLVT_UINT32, 1, 1},
    {"rst_n", offsetof(Vtop___024root, regfile__DOT__rst_n), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), VLVT_UINT8, 0, 0},
    {"write_data", offsetof(Vtop___024root, regfile__DOT__write_data), &Vtop__Syms__VpiVarDims[2], (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), VLVT_UINT32, 0, 1},
    {"write_enable", offsetof(Vtop___024root, regfile__DOT__write_enable), nullptr, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), VLVT_UINT8, 0, 0},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable2[] = {
    {"i", offsetof(Vtop___024root, regfile__DOT__unnamedblk1__DOT__i), &Vtop__Syms__VpiVarDims[2], (VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED), VLVT_UINT32, 0, 1},
};
extern const VlScopeTableEntry Vtop__Syms__VpiScopeTable[] = {
    {offsetof(Vtop__Syms, __Vscopep_TOP), "TOP", "TOP", "<null>", 0, 0, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_regfile), "", "regfile", "regfile", 1, -9, VerilatedScope::SCOPE_MODULE},
    {offsetof(Vtop__Syms, __Vscopep_regfile__unnamedblk1), "unnamedblk1", "unnamedblk1", "<null>", 1, -9, VerilatedScope::SCOPE_OTHER},
};
extern const VlHierTableEntry Vtop__Syms__VpiHierTable[] = {
    {0, offsetof(Vtop__Syms, __Vscopep_regfile)},
    {offsetof(Vtop__Syms, __Vscopep_regfile), offsetof(Vtop__Syms, __Vscopep_regfile__unnamedblk1)},
};

#if defined(__GNUC__)
# pragma GCC diagnostic pop
#endif

void Vtop__Syms__ctor(Vtop__Syms* vlSymsp, const char* namep) {
    // Setup top module instance
    VL_INPLACE_CONSTRUCT(vlSymsp->vlInst.TOP, vlSymsp, namep);
    // Check resources
    Verilated::stackCheck(20);
    // Setup names of the model and of its top module instances
    vlSymsp->__Vm_topNames[0] = vlSymsp->name();
    vlSymsp->__Vm_topNames[1] = vlSymsp->__Vm_isRoot ? Verilated::catName(vlSymsp->name(), "regfile") : vlSymsp->name();
    // Setup sub module instances
    // Configure time unit / time precision
    vlSymsp->_vm_contextp__->timeunit(-9);
    vlSymsp->_vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    // Setup scopes
    VerilatedScope::scopesConstructFromTable(Vtop__Syms__VpiScopeTable, 3, vlSymsp, vlSymsp->__Vm_topNames);
    // Set up scope hierarchy
    vlSymsp->__Vhier.addFromTable(Vtop__Syms__VpiHierTable, 2, vlSymsp);
    // Setup export functions - final: 0
    // Setup export functions - final: 1
    // Setup public variables
    vlSymsp->__Vscopep_TOP->varsInsertFromTable(Vtop___024root__VpiVarTable0, 9, &(vlSymsp->vlInst.TOP));
    vlSymsp->__Vscopep_regfile->varsInsertFromTable(Vtop___024root__VpiVarTable1, 10, &(vlSymsp->vlInst.TOP));
    vlSymsp->__Vscopep_regfile__unnamedblk1->varsInsertFromTable(Vtop___024root__VpiVarTable2, 1, &(vlSymsp->vlInst.TOP));
}

Vtop__Syms::Vtop__Syms(VerilatedContext* contextp, Vtop* modelp, const char* namep, bool isRoot)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    , __Vm_isRoot{isRoot}
    , __Vm_didInit{modelp->m_didInit}
{
    Vtop__Syms__ctor(this, namep);
}

void Vtop__Syms__dtor(Vtop__Syms* vlSymsp) {
    // Tear down scope hierarchy
    vlSymsp->__Vhier.removeFromTable(Vtop__Syms__VpiHierTable, 2, vlSymsp);
    // Clear keys from hierarchy map after values have been removed
    vlSymsp->__Vhier.clear();
    // Tear down scopes
    VL_DO_CLEAR(delete vlSymsp->__Vscopep_TOP, vlSymsp->__Vscopep_TOP = nullptr);
    VL_DO_CLEAR(delete vlSymsp->__Vscopep_regfile, vlSymsp->__Vscopep_regfile = nullptr);
    VL_DO_CLEAR(delete vlSymsp->__Vscopep_regfile__unnamedblk1, vlSymsp->__Vscopep_regfile__unnamedblk1 = nullptr);
    // Tear down sub module instances
    // Tear down top module instance
    VL_INPLACE_DESTRUCT(vlSymsp->vlInst.TOP);
}

Vtop__Syms::~Vtop__Syms() {
    Vtop__Syms__dtor(this);
}
