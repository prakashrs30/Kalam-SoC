// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_alu.h for the primary calling header

#ifndef VERILATED_VTB_ALU___024ROOT_H_
#define VERILATED_VTB_ALU___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_alu__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_alu___024root final {
  public:

    // DESIGN SPECIFIC STATE
    CData/*3:0*/ tb_alu__DOT__opv;
    CData/*3:0*/ tb_alu__DOT__op;
    IData/*31:0*/ tb_alu__DOT____VlemExpr_1;
    IData/*31:0*/ tb_alu__DOT__a;
    IData/*31:0*/ tb_alu__DOT__b;
    IData/*31:0*/ tb_alu__DOT__res;
    IData/*31:0*/ tb_alu__DOT__e;
    IData/*31:0*/ tb_alu__DOT__pass;
    IData/*31:0*/ tb_alu__DOT__fail;
    IData/*31:0*/ __Vi;
    VlUnpacked<IData/*31:0*/, 10> tb_alu__DOT__fails_by_op;
    VlUnpacked<QData/*63:0*/, 1> __VstlTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VicoTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggeredAcc;
    VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;
    std::string tb_alu__DOT____VlemCall_3__name_of;
    std::string tb_alu__DOT____VlemCall_2__name_of;
    std::string tb_alu__DOT__vec;
    std::string tb_alu__DOT__unnamedblk2__DOT__s;
    VlDelayScheduler __VdlySched;

    // INTERNAL VARIABLES
    Vtb_alu__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vtb_alu___024root(Vtb_alu__Syms* symsp, const char* namep);
    ~Vtb_alu___024root();
    VL_UNCOPYABLE(Vtb_alu___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
