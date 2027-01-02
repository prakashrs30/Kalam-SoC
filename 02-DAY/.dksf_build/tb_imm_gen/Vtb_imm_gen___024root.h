// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_imm_gen.h for the primary calling header

#ifndef VERILATED_VTB_IMM_GEN___024ROOT_H_
#define VERILATED_VTB_IMM_GEN___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_imm_gen__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_imm_gen___024root final {
  public:

    // DESIGN SPECIFIC STATE
    CData/*2:0*/ tb_imm_gen__DOT__tv;
    CData/*2:0*/ tb_imm_gen__DOT__t;
    IData/*31:0*/ tb_imm_gen__DOT____VlemExpr_1;
    IData/*31:0*/ tb_imm_gen__DOT__insn;
    IData/*31:0*/ tb_imm_gen__DOT__imm;
    IData/*31:0*/ tb_imm_gen__DOT__e;
    IData/*31:0*/ tb_imm_gen__DOT__pass;
    IData/*31:0*/ tb_imm_gen__DOT__fail;
    IData/*31:0*/ __Vi;
    VlUnpacked<IData/*31:0*/, 5> tb_imm_gen__DOT__fails_by_type;
    VlUnpacked<QData/*63:0*/, 1> __VstlTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VicoTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggeredAcc;
    VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;
    std::string tb_imm_gen__DOT____VlemCall_3__name_of;
    std::string tb_imm_gen__DOT____VlemCall_2__name_of;
    std::string tb_imm_gen__DOT__vec;
    std::string tb_imm_gen__DOT__unnamedblk2__DOT__s;
    VlDelayScheduler __VdlySched;

    // INTERNAL VARIABLES
    Vtb_imm_gen__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vtb_imm_gen___024root(Vtb_imm_gen__Syms* symsp, const char* namep);
    ~Vtb_imm_gen___024root();
    VL_UNCOPYABLE(Vtb_imm_gen___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
