// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_imm_gen.h for the primary calling header

#include "Vtb_imm_gen__pch.h"

VlCoroutine Vtb_imm_gen___024root___eval_initial__TOP__Vtiming__0(Vtb_imm_gen___024root* vlSelf);

void Vtb_imm_gen___024root___eval_initial(Vtb_imm_gen___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_imm_gen___024root___eval_initial\n"); );
    Vtb_imm_gen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_imm_gen___024root___eval_initial__TOP__Vtiming__0(vlSelf);
}

void Vtb_imm_gen___024root___eval_sample(Vtb_imm_gen___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_imm_gen___024root___eval_sample\n"); );
    Vtb_imm_gen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_imm_gen___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vtb_imm_gen___024root___eval_ico(Vtb_imm_gen___024root* vlSelf, CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_imm_gen___024root___eval_ico\n"); );
    Vtb_imm_gen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (IData)((IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_imm_gen___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    return (0U);
}

void Vtb_imm_gen___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_imm_gen___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
bool Vtb_imm_gen___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);
void Vtb_imm_gen___024root___act_sequent__TOP__0(Vtb_imm_gen___024root* vlSelf);

bool Vtb_imm_gen___024root___eval_act(Vtb_imm_gen___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_imm_gen___024root___eval_act\n"); );
    Vtb_imm_gen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (QData)((IData)(vlSelfRef.__VdlySched.awaitingCurrentTime()));
    }
    Vtb_imm_gen___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_imm_gen___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vtb_imm_gen___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vtb_imm_gen___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        {
            // Inlined CFunc: _timing_resume
            if ((1ULL & vlSelfRef.__VactTriggered[0U])) {
                vlSelfRef.__VdlySched.resume();
            }
        }
        {
            // Inlined CFunc: _eval_body__act
            if ((1ULL & vlSelfRef.__VactTriggered[0U])) {
                Vtb_imm_gen___024root___act_sequent__TOP__0(vlSelf);
            }
        }
    }
    return (__VactExecute);
}

bool Vtb_imm_gen___024root___eval_inact(Vtb_imm_gen___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_imm_gen___024root___eval_inact\n"); );
    Vtb_imm_gen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("/home/prakash-r-s/Crucible/Kalam-SoC/02-DAY/tb/tb_imm_gen.sv", 5, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vtb_imm_gen___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out);

bool Vtb_imm_gen___024root___eval_nba(Vtb_imm_gen___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_imm_gen___024root___eval_nba\n"); );
    Vtb_imm_gen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vtb_imm_gen___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_body__nba
            if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
                Vtb_imm_gen___024root___act_sequent__TOP__0(vlSelf);
            }
        }
        Vtb_imm_gen___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vtb_imm_gen___024root___eval_obs(Vtb_imm_gen___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_imm_gen___024root___eval_obs\n"); );
    Vtb_imm_gen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vtb_imm_gen___024root___eval_react(Vtb_imm_gen___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_imm_gen___024root___eval_react\n"); );
    Vtb_imm_gen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vtb_imm_gen___024root___eval_postponed(Vtb_imm_gen___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_imm_gen___024root___eval_postponed\n"); );
    Vtb_imm_gen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VlCoroutine Vtb_imm_gen___024root___eval_initial__TOP__Vtiming__0(Vtb_imm_gen___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_imm_gen___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vtb_imm_gen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ tb_imm_gen__DOT____VlemExpr_0;
    IData/*31:0*/ tb_imm_gen__DOT__fd;
    tb_imm_gen__DOT__fd = 0;
    IData/*31:0*/ tb_imm_gen__DOT__n;
    tb_imm_gen__DOT__n = 0;
    IData/*31:0*/ __Vfunc_tb_imm_gen__DOT__name_of__0__k;
    __Vfunc_tb_imm_gen__DOT__name_of__0__k = 0;
    IData/*31:0*/ __Vfunc_tb_imm_gen__DOT__name_of__1__k;
    __Vfunc_tb_imm_gen__DOT__name_of__1__k = 0;
    // Body
    vlSelfRef.tb_imm_gen__DOT__fails_by_type[0U] = 0U;
    vlSelfRef.tb_imm_gen__DOT__fails_by_type[1U] = 0U;
    vlSelfRef.tb_imm_gen__DOT__fails_by_type[2U] = 0U;
    vlSelfRef.tb_imm_gen__DOT__fails_by_type[3U] = 0U;
    vlSelfRef.tb_imm_gen__DOT__fails_by_type[4U] = 0U;
    tb_imm_gen__DOT____VlemExpr_0 = VL_VALUEPLUSARGS_INN(64, "vec=%s"s, 
                                                         vlSelfRef.tb_imm_gen__DOT__vec);
    if (VL_UNLIKELY(((! tb_imm_gen__DOT____VlemExpr_0)))) {
        VL_WRITEF_NX("RESULT imm_gen passed=0 total=0 (no +vec)\n",0);
        VL_FINISH_MT("/home/prakash-r-s/Crucible/Kalam-SoC/02-DAY/tb/tb_imm_gen.sv", 22, "");
    }
    tb_imm_gen__DOT__fd = VL_FOPEN_NN(vlSelfRef.tb_imm_gen__DOT__vec
                                      , "r"s);
    ;
    if (VL_UNLIKELY(((0U == tb_imm_gen__DOT__fd)))) {
        VL_WRITEF_NX("RESULT imm_gen passed=0 total=0 (cannot open %s)\n",1
                     , 'S',&(vlSelfRef.tb_imm_gen__DOT__vec));
        VL_FINISH_MT("/home/prakash-r-s/Crucible/Kalam-SoC/02-DAY/tb/tb_imm_gen.sv", 24, "");
    }
    tb_imm_gen__DOT__n = 3U;
    while (true) {
        vlSelfRef.tb_imm_gen__DOT____VlemExpr_1 = (tb_imm_gen__DOT__fd ? feof(VL_CVT_I_FP(tb_imm_gen__DOT__fd)) : true);
        if (!(((! vlSelfRef.tb_imm_gen__DOT____VlemExpr_1) 
               && (3U == tb_imm_gen__DOT__n)))) break;
        tb_imm_gen__DOT__n = VL_FSCANF_INX(tb_imm_gen__DOT__fd,"%h %h %h\n",3
                                           , '#',32,&(vlSelfRef.tb_imm_gen__DOT__insn)
                                           , '#',3,&(vlSelfRef.tb_imm_gen__DOT__tv)
                                           , '#',32,&(vlSelfRef.tb_imm_gen__DOT__e)) ;
        if ((3U == tb_imm_gen__DOT__n)) {
            vlSelfRef.tb_imm_gen__DOT__t = vlSelfRef.tb_imm_gen__DOT__tv;
            co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                                 nullptr, 
                                                 "/home/prakash-r-s/Crucible/Kalam-SoC/02-DAY/tb/tb_imm_gen.sv", 
                                                 30);
            if ((vlSelfRef.tb_imm_gen__DOT__imm == vlSelfRef.tb_imm_gen__DOT__e)) {
                vlSelfRef.tb_imm_gen__DOT__pass = ((IData)(1U) 
                                                   + vlSelfRef.tb_imm_gen__DOT__pass);
            } else {
                vlSelfRef.tb_imm_gen__DOT__fail = ((IData)(1U) 
                                                   + vlSelfRef.tb_imm_gen__DOT__fail);
                if (VL_LIKELY(((4U >= (IData)(vlSelfRef.tb_imm_gen__DOT__tv))))) {
                    vlSelfRef.tb_imm_gen__DOT__fails_by_type[vlSelfRef.tb_imm_gen__DOT__tv] 
                        = ((IData)(1U) + ((4U >= (IData)(vlSelfRef.tb_imm_gen__DOT__tv))
                                           ? vlSelfRef.tb_imm_gen__DOT__fails_by_type
                                          [vlSelfRef.tb_imm_gen__DOT__tv]
                                           : 0U));
                }
                if (VL_UNLIKELY((VL_GTES_III(32, 6U, vlSelfRef.tb_imm_gen__DOT__fail)))) {
                    __Vfunc_tb_imm_gen__DOT__name_of__0__k 
                        = vlSelfRef.tb_imm_gen__DOT__tv;
                    vlSelfRef.tb_imm_gen__DOT____VlemCall_2__name_of = ""s;
                    vlSelfRef.tb_imm_gen__DOT____VlemCall_2__name_of 
                        = ((0U == __Vfunc_tb_imm_gen__DOT__name_of__0__k)
                            ? "I"s : ((1U == __Vfunc_tb_imm_gen__DOT__name_of__0__k)
                                       ? "S"s : ((2U 
                                                  == __Vfunc_tb_imm_gen__DOT__name_of__0__k)
                                                  ? "B"s
                                                  : 
                                                 ((3U 
                                                   == __Vfunc_tb_imm_gen__DOT__name_of__0__k)
                                                   ? "U"s
                                                   : 
                                                  ((4U 
                                                    == __Vfunc_tb_imm_gen__DOT__name_of__0__k)
                                                    ? "J"s
                                                    : "?"s)))));
                    VL_WRITEF_NX("FAIL %s-type insn=%08h: got %08h, expected %08h\n",4
                                 , 'S',&(vlSelfRef.tb_imm_gen__DOT____VlemCall_2__name_of)
                                 , '#',32,vlSelfRef.tb_imm_gen__DOT__insn
                                 , '#',32,vlSelfRef.tb_imm_gen__DOT__imm
                                 , '#',32,vlSelfRef.tb_imm_gen__DOT__e);
                }
            }
        }
    }
    VL_FCLOSE_I(tb_imm_gen__DOT__fd); if (VL_UNLIKELY((
                                                       (0U 
                                                        != vlSelfRef.tb_imm_gen__DOT__fail)))) {
        vlSelfRef.tb_imm_gen__DOT__unnamedblk2__DOT__s = "BY-FORMAT failures:"s;
        if ((0U != vlSelfRef.tb_imm_gen__DOT__fails_by_type[0U])) {
            __Vfunc_tb_imm_gen__DOT__name_of__1__k = 0U;
            vlSelfRef.tb_imm_gen__DOT____VlemCall_3__name_of = ""s;
            vlSelfRef.tb_imm_gen__DOT____VlemCall_3__name_of 
                = ((0U == __Vfunc_tb_imm_gen__DOT__name_of__1__k)
                    ? "I"s : ((1U == __Vfunc_tb_imm_gen__DOT__name_of__1__k)
                               ? "S"s : ((2U == __Vfunc_tb_imm_gen__DOT__name_of__1__k)
                                          ? "B"s : 
                                         ((3U == __Vfunc_tb_imm_gen__DOT__name_of__1__k)
                                           ? "U"s : 
                                          ((4U == __Vfunc_tb_imm_gen__DOT__name_of__1__k)
                                            ? "J"s : "?"s)))));
            vlSelfRef.tb_imm_gen__DOT__unnamedblk2__DOT__s 
                = VL_CONCATN_NNN(vlSelfRef.tb_imm_gen__DOT__unnamedblk2__DOT__s, VL_SFORMATF_N_NX(" %s=%0d",2
                                                                                , 'S',&(vlSelfRef.tb_imm_gen__DOT____VlemCall_3__name_of)
                                                                                , '~',32,vlSelfRef.tb_imm_gen__DOT__fails_by_type[0U]) );
        }
        if ((0U != vlSelfRef.tb_imm_gen__DOT__fails_by_type[1U])) {
            __Vfunc_tb_imm_gen__DOT__name_of__1__k = 1U;
            vlSelfRef.tb_imm_gen__DOT____VlemCall_3__name_of = ""s;
            vlSelfRef.tb_imm_gen__DOT____VlemCall_3__name_of 
                = ((0U == __Vfunc_tb_imm_gen__DOT__name_of__1__k)
                    ? "I"s : ((1U == __Vfunc_tb_imm_gen__DOT__name_of__1__k)
                               ? "S"s : ((2U == __Vfunc_tb_imm_gen__DOT__name_of__1__k)
                                          ? "B"s : 
                                         ((3U == __Vfunc_tb_imm_gen__DOT__name_of__1__k)
                                           ? "U"s : 
                                          ((4U == __Vfunc_tb_imm_gen__DOT__name_of__1__k)
                                            ? "J"s : "?"s)))));
            vlSelfRef.tb_imm_gen__DOT__unnamedblk2__DOT__s 
                = VL_CONCATN_NNN(vlSelfRef.tb_imm_gen__DOT__unnamedblk2__DOT__s, VL_SFORMATF_N_NX(" %s=%0d",2
                                                                                , 'S',&(vlSelfRef.tb_imm_gen__DOT____VlemCall_3__name_of)
                                                                                , '~',32,vlSelfRef.tb_imm_gen__DOT__fails_by_type[1U]) );
        }
        if ((0U != vlSelfRef.tb_imm_gen__DOT__fails_by_type[2U])) {
            __Vfunc_tb_imm_gen__DOT__name_of__1__k = 2U;
            vlSelfRef.tb_imm_gen__DOT____VlemCall_3__name_of = ""s;
            vlSelfRef.tb_imm_gen__DOT____VlemCall_3__name_of 
                = ((0U == __Vfunc_tb_imm_gen__DOT__name_of__1__k)
                    ? "I"s : ((1U == __Vfunc_tb_imm_gen__DOT__name_of__1__k)
                               ? "S"s : ((2U == __Vfunc_tb_imm_gen__DOT__name_of__1__k)
                                          ? "B"s : 
                                         ((3U == __Vfunc_tb_imm_gen__DOT__name_of__1__k)
                                           ? "U"s : 
                                          ((4U == __Vfunc_tb_imm_gen__DOT__name_of__1__k)
                                            ? "J"s : "?"s)))));
            vlSelfRef.tb_imm_gen__DOT__unnamedblk2__DOT__s 
                = VL_CONCATN_NNN(vlSelfRef.tb_imm_gen__DOT__unnamedblk2__DOT__s, VL_SFORMATF_N_NX(" %s=%0d",2
                                                                                , 'S',&(vlSelfRef.tb_imm_gen__DOT____VlemCall_3__name_of)
                                                                                , '~',32,vlSelfRef.tb_imm_gen__DOT__fails_by_type[2U]) );
        }
        if ((0U != vlSelfRef.tb_imm_gen__DOT__fails_by_type[3U])) {
            __Vfunc_tb_imm_gen__DOT__name_of__1__k = 3U;
            vlSelfRef.tb_imm_gen__DOT____VlemCall_3__name_of = ""s;
            vlSelfRef.tb_imm_gen__DOT____VlemCall_3__name_of 
                = ((0U == __Vfunc_tb_imm_gen__DOT__name_of__1__k)
                    ? "I"s : ((1U == __Vfunc_tb_imm_gen__DOT__name_of__1__k)
                               ? "S"s : ((2U == __Vfunc_tb_imm_gen__DOT__name_of__1__k)
                                          ? "B"s : 
                                         ((3U == __Vfunc_tb_imm_gen__DOT__name_of__1__k)
                                           ? "U"s : 
                                          ((4U == __Vfunc_tb_imm_gen__DOT__name_of__1__k)
                                            ? "J"s : "?"s)))));
            vlSelfRef.tb_imm_gen__DOT__unnamedblk2__DOT__s 
                = VL_CONCATN_NNN(vlSelfRef.tb_imm_gen__DOT__unnamedblk2__DOT__s, VL_SFORMATF_N_NX(" %s=%0d",2
                                                                                , 'S',&(vlSelfRef.tb_imm_gen__DOT____VlemCall_3__name_of)
                                                                                , '~',32,vlSelfRef.tb_imm_gen__DOT__fails_by_type[3U]) );
        }
        if ((0U != vlSelfRef.tb_imm_gen__DOT__fails_by_type[4U])) {
            __Vfunc_tb_imm_gen__DOT__name_of__1__k = 4U;
            vlSelfRef.tb_imm_gen__DOT____VlemCall_3__name_of = ""s;
            vlSelfRef.tb_imm_gen__DOT____VlemCall_3__name_of 
                = ((0U == __Vfunc_tb_imm_gen__DOT__name_of__1__k)
                    ? "I"s : ((1U == __Vfunc_tb_imm_gen__DOT__name_of__1__k)
                               ? "S"s : ((2U == __Vfunc_tb_imm_gen__DOT__name_of__1__k)
                                          ? "B"s : 
                                         ((3U == __Vfunc_tb_imm_gen__DOT__name_of__1__k)
                                           ? "U"s : 
                                          ((4U == __Vfunc_tb_imm_gen__DOT__name_of__1__k)
                                            ? "J"s : "?"s)))));
            vlSelfRef.tb_imm_gen__DOT__unnamedblk2__DOT__s 
                = VL_CONCATN_NNN(vlSelfRef.tb_imm_gen__DOT__unnamedblk2__DOT__s, VL_SFORMATF_N_NX(" %s=%0d",2
                                                                                , 'S',&(vlSelfRef.tb_imm_gen__DOT____VlemCall_3__name_of)
                                                                                , '~',32,vlSelfRef.tb_imm_gen__DOT__fails_by_type[4U]) );
        }
        VL_WRITEF_NX("%s\n",1, 'S',&(vlSelfRef.tb_imm_gen__DOT__unnamedblk2__DOT__s));
    }
    VL_WRITEF_NX("RESULT imm_gen passed=%0d total=%0d\n",2
                 , '~',32,vlSelfRef.tb_imm_gen__DOT__pass
                 , '~',32,(vlSelfRef.tb_imm_gen__DOT__pass 
                           + vlSelfRef.tb_imm_gen__DOT__fail));
    VL_FINISH_MT("/home/prakash-r-s/Crucible/Kalam-SoC/02-DAY/tb/tb_imm_gen.sv", 47, "");
    co_return;
}

bool Vtb_imm_gen___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_imm_gen___024root___trigger_anySet__ico\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

bool Vtb_imm_gen___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_imm_gen___024root___trigger_anySet__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

void Vtb_imm_gen___024root___act_sequent__TOP__0(Vtb_imm_gen___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_imm_gen___024root___act_sequent__TOP__0\n"); );
    Vtb_imm_gen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb_imm_gen__DOT__imm = ((4U & (IData)(vlSelfRef.tb_imm_gen__DOT__t))
                                       ? ((- (IData)(
                                                     (1U 
                                                      & (~ (IData)(vlSelfRef.tb_imm_gen__DOT__t))))) 
                                          & ((((- (IData)(
                                                          (vlSelfRef.tb_imm_gen__DOT__insn 
                                                           >> 0x0000001fU))) 
                                               << 0x00000014U) 
                                              | ((((0x000001feU 
                                                    & (vlSelfRef.tb_imm_gen__DOT__insn 
                                                       >> 0x0000000bU)) 
                                                   | (1U 
                                                      & (vlSelfRef.tb_imm_gen__DOT__insn 
                                                         >> 0x00000014U))) 
                                                  << 0x0000000bU) 
                                                 | (0x000007feU 
                                                    & (vlSelfRef.tb_imm_gen__DOT__insn 
                                                       >> 0x00000014U)))) 
                                             & (- (IData)(
                                                          (1U 
                                                           & (~ 
                                                              ((IData)(vlSelfRef.tb_imm_gen__DOT__t) 
                                                               >> 1U)))))))
                                       : ((2U & (IData)(vlSelfRef.tb_imm_gen__DOT__t))
                                           ? (((1U 
                                                & (IData)(vlSelfRef.tb_imm_gen__DOT__t))
                                                ? (0x7ffff800U 
                                                   & (vlSelfRef.tb_imm_gen__DOT__insn 
                                                      >> 1U))
                                                : (
                                                   (0x7ffff800U 
                                                    & ((- (IData)(
                                                                  (vlSelfRef.tb_imm_gen__DOT__insn 
                                                                   >> 0x0000001fU))) 
                                                       << 0x0000000bU)) 
                                                   | ((0x00000400U 
                                                       & (vlSelfRef.tb_imm_gen__DOT__insn 
                                                          << 3U)) 
                                                      | ((0x000003f0U 
                                                          & (vlSelfRef.tb_imm_gen__DOT__insn 
                                                             >> 0x00000015U)) 
                                                         | (0x0000000fU 
                                                            & (vlSelfRef.tb_imm_gen__DOT__insn 
                                                               >> 8U)))))) 
                                              << 1U)
                                           : ((1U & (IData)(vlSelfRef.tb_imm_gen__DOT__t))
                                               ? ((
                                                   (- (IData)(
                                                              (vlSelfRef.tb_imm_gen__DOT__insn 
                                                               >> 0x0000001fU))) 
                                                   << 0x0000000bU) 
                                                  | ((0x000007e0U 
                                                      & (vlSelfRef.tb_imm_gen__DOT__insn 
                                                         >> 0x00000014U)) 
                                                     | (0x0000001fU 
                                                        & (vlSelfRef.tb_imm_gen__DOT__insn 
                                                           >> 7U))))
                                               : ((
                                                   (- (IData)(
                                                              (vlSelfRef.tb_imm_gen__DOT__insn 
                                                               >> 0x0000001fU))) 
                                                   << 0x0000000cU) 
                                                  | (vlSelfRef.tb_imm_gen__DOT__insn 
                                                     >> 0x00000014U)))));
}

void Vtb_imm_gen___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_imm_gen___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((IData)(1U) + n);
    } while ((0U >= n));
}

void Vtb_imm_gen___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_imm_gen___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

#ifdef VL_DEBUG
void Vtb_imm_gen___024root___eval_debug_assertions(Vtb_imm_gen___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_imm_gen___024root___eval_debug_assertions\n"); );
    Vtb_imm_gen__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
