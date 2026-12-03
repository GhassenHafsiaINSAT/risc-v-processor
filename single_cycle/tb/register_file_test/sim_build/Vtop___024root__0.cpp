// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"

void Vtop___024root____VnbaClosureFunc_0(Vtop__Syms* __restrict vlSymsp, VlClosure<Vtop__Syms>* __Vclosurep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root____VnbaClosureFunc_0\n"); );
    Vtop___VnbaClosureType_0& __Vclosure = *static_cast<Vtop___VnbaClosureType_0*>(__Vclosurep);
    // Body
    vlSymsp->vlInst.TOP.regfile__DOT__registers[__Vclosure.val1] 
        = __Vclosure.val0;
    vlSymsp->vlInst.TOP.__Vnontrivs.__VnbaClosurePool_0.release(__Vclosure);
}

void Vtop___024root____VnbaClosureFunc_1(Vtop__Syms* __restrict vlSymsp, VlClosure<Vtop__Syms>* __Vclosurep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root____VnbaClosureFunc_1\n"); );
    Vtop___VnbaClosureType_1& __Vclosure = *static_cast<Vtop___VnbaClosureType_1*>(__Vclosurep);
    // Body
    vlSymsp->vlInst.TOP.regfile__DOT__registers[__Vclosure.val0] = 0U;
    vlSymsp->vlInst.TOP.__Vnontrivs.__VnbaClosurePool_1.release(__Vclosure);
}

void Vtop___024root___eval_sample(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_sample\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
bool Vtop___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in);

bool Vtop___024root___eval_ico(Vtop___024root* vlSelf, ::CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_ico\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VicoExecute;
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (::IData)((::IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtop___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    __VicoExecute = Vtop___024root___trigger_anySet__ico(vlSelfRef.__VicoTriggered);
    if (__VicoExecute) {
        {
            // Body
            // Inlined CFunc: _eval_body__ico
            if ((((1ULL & vlSelfRef.__VicoTriggered[0U])) != 0ULL)) {
                {
                    // Body
                    // Inlined CFunc: _ico_comb__TOP__0
                    vlSelfRef.regfile__DOT__clk = vlSelfRef.__VprimaryPorts.clk;
                    vlSelfRef.regfile__DOT__address3 
                        = vlSelfRef.__VprimaryPorts.address3;
                    vlSelfRef.regfile__DOT__write_data 
                        = vlSelfRef.__VprimaryPorts.write_data;
                    vlSelfRef.regfile__DOT__write_enable 
                        = vlSelfRef.__VprimaryPorts.write_enable;
                    vlSelfRef.regfile__DOT__rst_n = vlSelfRef.__VprimaryPorts.rst_n;
                    vlSelfRef.regfile__DOT__address2 
                        = vlSelfRef.__VprimaryPorts.address2;
                    vlSelfRef.regfile__DOT__address1 
                        = vlSelfRef.__VprimaryPorts.address1;
                    vlSelfRef.regfile__DOT__read_data2 
                        = vlSelfRef.regfile__DOT__registers
                        [vlSelfRef.regfile__DOT__address2];
                    vlSelfRef.regfile__DOT__read_data1 
                        = vlSelfRef.regfile__DOT__registers
                        [vlSelfRef.regfile__DOT__address1];
                    vlSelfRef.__VprimaryPorts.read_data2 
                        = vlSelfRef.regfile__DOT__read_data2;
                    vlSelfRef.__VprimaryPorts.read_data1 
                        = vlSelfRef.regfile__DOT__read_data1;
                }
            }
        }
    }
    return (__VicoExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
void Vtop___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in);

bool Vtop___024root___eval_act(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_act\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Body
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (::QData)((::IData)(
                                                            ((::IData)(vlSelfRef.regfile__DOT__clk) 
                                                             & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__regfile__DOT__clk__0)))));
        vlSelfRef.__Vtrigprevexpr___TOP__regfile__DOT__clk__0 
            = vlSelfRef.regfile__DOT__clk;
    }
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtop___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vtop___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    return (0U);
}

bool Vtop___024root___eval_inact(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_inact\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vtop___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in);
void Vtop___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out);

bool Vtop___024root___eval_nba(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_nba\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vtop___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Body
            // Inlined CFunc: _eval_body__nba
            if ((((1ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                {
                    // Body
                    // Inlined CFunc: _nba_sequent__TOP__0
                    if (vlSelfRef.regfile__DOT__rst_n) {
                        if (((::IData)(vlSelfRef.regfile__DOT__write_enable) 
                             & (0U != (::IData)(vlSelfRef.regfile__DOT__address3)))) {
                            {
                                Vtop___VnbaClosureType_0& __Vclosure = vlSelfRef.__Vnontrivs.__VnbaClosurePool_0.allocate();
                                __Vclosure.m_funcp = &Vtop___024root____VnbaClosureFunc_0;
                                __Vclosure.val0 = vlSelfRef.regfile__DOT__write_data;
                                __Vclosure.val1 = (::IData)(vlSelfRef.regfile__DOT__address3);
                                vlSelfRef.__Vnontrivs.__Vdly_NbaLocalQueue__regfile__DOT__registers_0.enqueue(&__Vclosure);
                            }
                        }
                    } else {
                        vlSelfRef.regfile__DOT__unnamedblk1__DOT__i = 0U;
                        while (VL_GTS_III(32, 0x00000020U, vlSelfRef.regfile__DOT__unnamedblk1__DOT__i)) {
                            {
                                Vtop___VnbaClosureType_1& __Vclosure = vlSelfRef.__Vnontrivs.__VnbaClosurePool_1.allocate();
                                __Vclosure.m_funcp = &Vtop___024root____VnbaClosureFunc_1;
                                __Vclosure.val0 = (0x0000001fU 
                                                   & vlSelfRef.regfile__DOT__unnamedblk1__DOT__i);
                                vlSelfRef.__Vnontrivs.__Vdly_NbaLocalQueue__regfile__DOT__registers_0.enqueue(&__Vclosure);
                            }
                            vlSelfRef.regfile__DOT__unnamedblk1__DOT__i 
                                = ((::IData)(1U) + vlSelfRef.regfile__DOT__unnamedblk1__DOT__i);
                        }
                    }
                    vlSelfRef.__Vnontrivs.__Vdly_NbaLocalQueue__regfile__DOT__registers_0.commit(vlSymsp);
                    vlSelfRef.regfile__DOT__read_data2 
                        = vlSelfRef.regfile__DOT__registers
                        [vlSelfRef.regfile__DOT__address2];
                    vlSelfRef.regfile__DOT__read_data1 
                        = vlSelfRef.regfile__DOT__registers
                        [vlSelfRef.regfile__DOT__address1];
                    vlSelfRef.__VprimaryPorts.read_data2 
                        = vlSelfRef.regfile__DOT__read_data2;
                    vlSelfRef.__VprimaryPorts.read_data1 
                        = vlSelfRef.regfile__DOT__read_data1;
                }
            }
        }
        Vtop___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vtop___024root___eval_obs(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_obs\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vtop___024root___eval_react(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_react\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vtop___024root___eval_postponed(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_postponed\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

bool Vtop___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___trigger_anySet__ico\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((::IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

bool Vtop___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___trigger_anySet__act\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((::IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

void Vtop___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((::IData)(1U) + n);
    } while ((0U >= n));
}

void Vtop___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___trigger_clear__act\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((::IData)(1U) + n);
    } while ((1U > n));
}

#ifdef VL_DEBUG
void Vtop___024root___eval_debug_assertions(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_debug_assertions\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (VL_UNLIKELY(((vlSelfRef.__VprimaryPorts.clk 
                      & 0xfeU)))) {
        Verilated::overWidthError("clk");
    }
    if (VL_UNLIKELY(((vlSelfRef.__VprimaryPorts.rst_n 
                      & 0xfeU)))) {
        Verilated::overWidthError("rst_n");
    }
    if (VL_UNLIKELY(((vlSelfRef.__VprimaryPorts.address1 
                      & 0xe0U)))) {
        Verilated::overWidthError("address1");
    }
    if (VL_UNLIKELY(((vlSelfRef.__VprimaryPorts.address2 
                      & 0xe0U)))) {
        Verilated::overWidthError("address2");
    }
    if (VL_UNLIKELY(((vlSelfRef.__VprimaryPorts.write_enable 
                      & 0xfeU)))) {
        Verilated::overWidthError("write_enable");
    }
    if (VL_UNLIKELY(((vlSelfRef.__VprimaryPorts.address3 
                      & 0xe0U)))) {
        Verilated::overWidthError("address3");
    }
}
#endif  // VL_DEBUG
