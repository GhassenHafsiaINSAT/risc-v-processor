// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtop.h for the primary calling header

#ifndef VERILATED_VTOP___024ROOT_H_
#define VERILATED_VTOP___024ROOT_H_  // guard

#include "verilated.h"
#include "Vtop___024root.h"


class Vtop__Syms;
struct Vtop___VnbaClosureType_0 : public VlClosure<Vtop__Syms> {
    ::IData/*31:0*/ val0;
    ::CData/*4:0*/ val1;
};
struct Vtop___VnbaClosureType_1 : public VlClosure<Vtop__Syms> {
    ::CData/*4:0*/ val0;
};

class alignas(VL_CACHE_LINE_BYTES) Vtop___024root final {
  public:

    // TOP LEVEL PORTS
    union {
        struct {
            VL_IN8(clk,0,0);
            VL_IN8(rst_n,0,0);
            VL_IN8(address1,4,0);
            VL_IN8(address2,4,0);
            VL_OUT(read_data1,31,0);
            VL_OUT(read_data2,31,0);
            VL_IN8(write_enable,0,0);
            VL_IN(write_data,31,0);
            VL_IN8(address3,4,0);
        } __VprimaryPorts;
    };

    // TRIVIALLY CONSTRUCTIBLE STATE
    ::CData/*0:0*/ regfile__DOT__clk;
    ::CData/*0:0*/ regfile__DOT__rst_n;
    ::CData/*4:0*/ regfile__DOT__address1;
    ::CData/*4:0*/ regfile__DOT__address2;
    ::CData/*0:0*/ regfile__DOT__write_enable;
    ::CData/*4:0*/ regfile__DOT__address3;
    ::CData/*0:0*/ __Vtrigprevexpr___TOP__regfile__DOT__clk__0;
    ::IData/*31:0*/ regfile__DOT__read_data1;
    ::IData/*31:0*/ regfile__DOT__read_data2;
    ::IData/*31:0*/ regfile__DOT__write_data;
    ::IData/*31:0*/ regfile__DOT__unnamedblk1__DOT__i;
    ::VlUnpacked<::IData/*31:0*/, 32> regfile__DOT__registers;
    ::VlUnpacked<::QData/*63:0*/, 1> __VstlTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VicoTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VnbaTriggered;
    ::VlUnpacked<::CData/*0:0*/, 2> __Vactivity;

    // NOT TRIVIALLY CONSTRUCTIBLE STATE
    union {
        struct {
            ::VlClosurePool<Vtop___VnbaClosureType_0> __VnbaClosurePool_0;
            ::VlClosurePool<Vtop___VnbaClosureType_1> __VnbaClosurePool_1;
            ::VlNbaGenericQueue<Vtop__Syms> __Vdly_NbaLocalQueue__regfile__DOT__registers_0;
        } __Vnontrivs;
    };

    // INTERNAL VARIABLES
    Vtop__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vtop___024root(Vtop__Syms* symsp, const char* namep);
    ~Vtop___024root();
    VL_UNCOPYABLE(Vtop___024root);
    VL_UNMOVABLE(Vtop___024root);

    // INTERNAL METHODS
};


#endif  // guard
