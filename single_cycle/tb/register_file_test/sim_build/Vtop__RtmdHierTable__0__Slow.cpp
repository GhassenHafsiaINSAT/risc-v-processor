// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: RTMD hierarchy table

#include "Vtop__pch.h"
#include "verilated_rtmd.h"

#if defined(__GNUC__)
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Winvalid-offsetof"
#endif

#define VL_RTMD_OFFSETOF(scopeType, scope, member) \
    (offsetof(Vtop__Syms, scope) + offsetof(scopeType, member))

VL_CONSTINIT_CXX20 extern const VlRtmdHierRow Vtop__RtmdHierTable__chunk__0[] = {
    /*0*/ VlRtmdHierRow::Push{"$root", VlRtmdHierRow::Push::Kind::ROOT, VlRtmdHierRow::HierFlags::HAS_VARS | VlRtmdHierRow::HierFlags::HAS_TRACED_VARS}, // push
    /*1*/ VlRtmdHierRow::Push{"$rootio", VlRtmdHierRow::Push::Kind::ROOTIO, VlRtmdHierRow::HierFlags::HAS_VARS | VlRtmdHierRow::HierFlags::HAS_TRACED_VARS}, // push
    /*2*/ VlRtmdHierRow::Var{"clk", 0, 0, VL_RTMD_OFFSETOF(Vtop___024root, vlInst.TOP, __VprimaryPorts.clk), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*3*/ VlRtmdHierRow::Var{"rst_n", 0, 0, VL_RTMD_OFFSETOF(Vtop___024root, vlInst.TOP, __VprimaryPorts.rst_n), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*4*/ VlRtmdHierRow::Var{"address1", 1, 0, VL_RTMD_OFFSETOF(Vtop___024root, vlInst.TOP, __VprimaryPorts.address1), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*5*/ VlRtmdHierRow::Var{"address2", 1, 0, VL_RTMD_OFFSETOF(Vtop___024root, vlInst.TOP, __VprimaryPorts.address2), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*6*/ VlRtmdHierRow::Var{"read_data1", 2, 0, VL_RTMD_OFFSETOF(Vtop___024root, vlInst.TOP, __VprimaryPorts.read_data1), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*7*/ VlRtmdHierRow::Var{"read_data2", 2, 0, VL_RTMD_OFFSETOF(Vtop___024root, vlInst.TOP, __VprimaryPorts.read_data2), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*8*/ VlRtmdHierRow::Var{"write_enable", 0, 0, VL_RTMD_OFFSETOF(Vtop___024root, vlInst.TOP, __VprimaryPorts.write_enable), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*9*/ VlRtmdHierRow::Var{"write_data", 3, 0, VL_RTMD_OFFSETOF(Vtop___024root, vlInst.TOP, __VprimaryPorts.write_data), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*10*/ VlRtmdHierRow::Var{"address3", 1, 0, VL_RTMD_OFFSETOF(Vtop___024root, vlInst.TOP, __VprimaryPorts.address3), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*11*/ VlRtmdHierRow::Pop{}, // pop #1
    /*12*/ VlRtmdHierRow::Instance{"regfile"},
    /*13*/ VlRtmdHierRow::Push{"regfile", VlRtmdHierRow::Push::Kind::MODULE, VlRtmdHierRow::HierFlags::HAS_VARS | VlRtmdHierRow::HierFlags::HAS_TRACED_VARS}, // push
    /*14*/ VlRtmdHierRow::Var{"clk", 0, 0, VL_RTMD_OFFSETOF(Vtop___024root, vlInst.TOP, regfile__DOT__clk), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*15*/ VlRtmdHierRow::Var{"rst_n", 0, 0, VL_RTMD_OFFSETOF(Vtop___024root, vlInst.TOP, regfile__DOT__rst_n), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*16*/ VlRtmdHierRow::Var{"address1", 1, 0, VL_RTMD_OFFSETOF(Vtop___024root, vlInst.TOP, regfile__DOT__address1), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*17*/ VlRtmdHierRow::Var{"address2", 1, 0, VL_RTMD_OFFSETOF(Vtop___024root, vlInst.TOP, regfile__DOT__address2), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*18*/ VlRtmdHierRow::Var{"read_data1", 2, 0, VL_RTMD_OFFSETOF(Vtop___024root, vlInst.TOP, regfile__DOT__read_data1), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*19*/ VlRtmdHierRow::Var{"read_data2", 2, 0, VL_RTMD_OFFSETOF(Vtop___024root, vlInst.TOP, regfile__DOT__read_data2), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*20*/ VlRtmdHierRow::Var{"write_enable", 0, 0, VL_RTMD_OFFSETOF(Vtop___024root, vlInst.TOP, regfile__DOT__write_enable), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*21*/ VlRtmdHierRow::Var{"write_data", 3, 0, VL_RTMD_OFFSETOF(Vtop___024root, vlInst.TOP, regfile__DOT__write_data), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*22*/ VlRtmdHierRow::Var{"address3", 1, 0, VL_RTMD_OFFSETOF(Vtop___024root, vlInst.TOP, regfile__DOT__address3), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*23*/ VlRtmdHierRow::Var{"registers", 4, 0, VL_RTMD_OFFSETOF(Vtop___024root, vlInst.TOP, regfile__DOT__registers), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*24*/ VlRtmdHierRow::Push{"readLogic", VlRtmdHierRow::Push::Kind::BEGIN, 0}, // push
    /*25*/ VlRtmdHierRow::Pop{}, // pop #24
    /*26*/ VlRtmdHierRow::Pop{}, // pop #13
    /*27*/ VlRtmdHierRow::Instance{"$unit"},
    /*28*/ VlRtmdHierRow::Push{"$unit", VlRtmdHierRow::Push::Kind::PACKAGE, 0}, // push
    /*29*/ VlRtmdHierRow::Pop{}, // pop #28
    /*30*/ VlRtmdHierRow::Pop{}, // pop #0
};

#undef VL_RTMD_OFFSETOF

#if defined(__GNUC__)
# pragma GCC diagnostic pop
#endif
