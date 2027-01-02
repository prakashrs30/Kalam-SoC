// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_alu.h for the primary calling header

#include "Vtb_alu__pch.h"

VlCoroutine Vtb_alu___024root___eval_initial__TOP__Vtiming__0(Vtb_alu___024root* vlSelf);

void Vtb_alu___024root___eval_initial(Vtb_alu___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_alu___024root___eval_initial\n"); );
    Vtb_alu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_alu___024root___eval_initial__TOP__Vtiming__0(vlSelf);
}

void Vtb_alu___024root___eval_sample(Vtb_alu___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_alu___024root___eval_sample\n"); );
    Vtb_alu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_alu___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vtb_alu___024root___eval_ico(Vtb_alu___024root* vlSelf, CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_alu___024root___eval_ico\n"); );
    Vtb_alu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (IData)((IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_alu___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    return (0U);
}

void Vtb_alu___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_alu___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
bool Vtb_alu___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);
void Vtb_alu___024root___act_sequent__TOP__0(Vtb_alu___024root* vlSelf);

bool Vtb_alu___024root___eval_act(Vtb_alu___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_alu___024root___eval_act\n"); );
    Vtb_alu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (QData)((IData)(vlSelfRef.__VdlySched.awaitingCurrentTime()));
    }
    Vtb_alu___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_alu___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vtb_alu___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vtb_alu___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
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
                Vtb_alu___024root___act_sequent__TOP__0(vlSelf);
            }
        }
    }
    return (__VactExecute);
}

bool Vtb_alu___024root___eval_inact(Vtb_alu___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_alu___024root___eval_inact\n"); );
    Vtb_alu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("/home/prakash-r-s/Crucible/Kalam-SoC/02-DAY/tb/tb_alu.sv", 5, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vtb_alu___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out);

bool Vtb_alu___024root___eval_nba(Vtb_alu___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_alu___024root___eval_nba\n"); );
    Vtb_alu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vtb_alu___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_body__nba
            if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
                Vtb_alu___024root___act_sequent__TOP__0(vlSelf);
            }
        }
        Vtb_alu___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vtb_alu___024root___eval_obs(Vtb_alu___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_alu___024root___eval_obs\n"); );
    Vtb_alu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vtb_alu___024root___eval_react(Vtb_alu___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_alu___024root___eval_react\n"); );
    Vtb_alu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vtb_alu___024root___eval_postponed(Vtb_alu___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_alu___024root___eval_postponed\n"); );
    Vtb_alu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VlCoroutine Vtb_alu___024root___eval_initial__TOP__Vtiming__0(Vtb_alu___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_alu___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vtb_alu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ tb_alu__DOT____VlemExpr_0;
    IData/*31:0*/ tb_alu__DOT__fd;
    tb_alu__DOT__fd = 0;
    IData/*31:0*/ tb_alu__DOT__n;
    tb_alu__DOT__n = 0;
    IData/*31:0*/ __Vfunc_tb_alu__DOT__name_of__0__k;
    __Vfunc_tb_alu__DOT__name_of__0__k = 0;
    IData/*31:0*/ __Vfunc_tb_alu__DOT__name_of__1__k;
    __Vfunc_tb_alu__DOT__name_of__1__k = 0;
    // Body
    vlSelfRef.tb_alu__DOT__fails_by_op[0U] = 0U;
    vlSelfRef.tb_alu__DOT__fails_by_op[1U] = 0U;
    vlSelfRef.tb_alu__DOT__fails_by_op[2U] = 0U;
    vlSelfRef.tb_alu__DOT__fails_by_op[3U] = 0U;
    vlSelfRef.tb_alu__DOT__fails_by_op[4U] = 0U;
    vlSelfRef.tb_alu__DOT__fails_by_op[5U] = 0U;
    vlSelfRef.tb_alu__DOT__fails_by_op[6U] = 0U;
    vlSelfRef.tb_alu__DOT__fails_by_op[7U] = 0U;
    vlSelfRef.tb_alu__DOT__fails_by_op[8U] = 0U;
    vlSelfRef.tb_alu__DOT__fails_by_op[9U] = 0U;
    tb_alu__DOT____VlemExpr_0 = VL_VALUEPLUSARGS_INN(64, "vec=%s"s, 
                                                     vlSelfRef.tb_alu__DOT__vec);
    if (VL_UNLIKELY(((! tb_alu__DOT____VlemExpr_0)))) {
        VL_WRITEF_NX("RESULT alu passed=0 total=0 (no +vec)\n",0);
        VL_FINISH_MT("/home/prakash-r-s/Crucible/Kalam-SoC/02-DAY/tb/tb_alu.sv", 23, "");
    }
    tb_alu__DOT__fd = VL_FOPEN_NN(vlSelfRef.tb_alu__DOT__vec
                                  , "r"s);
    ;
    if (VL_UNLIKELY(((0U == tb_alu__DOT__fd)))) {
        VL_WRITEF_NX("RESULT alu passed=0 total=0 (cannot open %s)\n",1
                     , 'S',&(vlSelfRef.tb_alu__DOT__vec));
        VL_FINISH_MT("/home/prakash-r-s/Crucible/Kalam-SoC/02-DAY/tb/tb_alu.sv", 25, "");
    }
    tb_alu__DOT__n = 4U;
    while (true) {
        vlSelfRef.tb_alu__DOT____VlemExpr_1 = (tb_alu__DOT__fd ? feof(VL_CVT_I_FP(tb_alu__DOT__fd)) : true);
        if (!(((! vlSelfRef.tb_alu__DOT____VlemExpr_1) 
               && (4U == tb_alu__DOT__n)))) break;
        tb_alu__DOT__n = VL_FSCANF_INX(tb_alu__DOT__fd,"%h %h %h %h\n",4
                                       , '#',32,&(vlSelfRef.tb_alu__DOT__a)
                                       , '#',32,&(vlSelfRef.tb_alu__DOT__b)
                                       , '#',4,&(vlSelfRef.tb_alu__DOT__opv)
                                       , '#',32,&(vlSelfRef.tb_alu__DOT__e)) ;
        if ((4U == tb_alu__DOT__n)) {
            vlSelfRef.tb_alu__DOT__op = vlSelfRef.tb_alu__DOT__opv;
            co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                                 nullptr, 
                                                 "/home/prakash-r-s/Crucible/Kalam-SoC/02-DAY/tb/tb_alu.sv", 
                                                 31);
            if ((vlSelfRef.tb_alu__DOT__res == vlSelfRef.tb_alu__DOT__e)) {
                vlSelfRef.tb_alu__DOT__pass = ((IData)(1U) 
                                               + vlSelfRef.tb_alu__DOT__pass);
            } else {
                vlSelfRef.tb_alu__DOT__fail = ((IData)(1U) 
                                               + vlSelfRef.tb_alu__DOT__fail);
                if (VL_LIKELY(((9U >= (IData)(vlSelfRef.tb_alu__DOT__opv))))) {
                    vlSelfRef.tb_alu__DOT__fails_by_op[vlSelfRef.tb_alu__DOT__opv] 
                        = ((IData)(1U) + ((9U >= (IData)(vlSelfRef.tb_alu__DOT__opv))
                                           ? vlSelfRef.tb_alu__DOT__fails_by_op
                                          [vlSelfRef.tb_alu__DOT__opv]
                                           : 0U));
                }
                if (VL_UNLIKELY((VL_GTES_III(32, 6U, vlSelfRef.tb_alu__DOT__fail)))) {
                    __Vfunc_tb_alu__DOT__name_of__0__k 
                        = vlSelfRef.tb_alu__DOT__opv;
                    vlSelfRef.tb_alu__DOT____VlemCall_2__name_of = ""s;
                    vlSelfRef.tb_alu__DOT____VlemCall_2__name_of 
                        = (((((((((0U == __Vfunc_tb_alu__DOT__name_of__0__k) 
                                  | (1U == __Vfunc_tb_alu__DOT__name_of__0__k)) 
                                 | (2U == __Vfunc_tb_alu__DOT__name_of__0__k)) 
                                | (3U == __Vfunc_tb_alu__DOT__name_of__0__k)) 
                               | (4U == __Vfunc_tb_alu__DOT__name_of__0__k)) 
                              | (5U == __Vfunc_tb_alu__DOT__name_of__0__k)) 
                             | (6U == __Vfunc_tb_alu__DOT__name_of__0__k)) 
                            | (7U == __Vfunc_tb_alu__DOT__name_of__0__k))
                            ? ((0U == __Vfunc_tb_alu__DOT__name_of__0__k)
                                ? "ADD"s : ((1U == __Vfunc_tb_alu__DOT__name_of__0__k)
                                             ? "SUB"s
                                             : ((2U 
                                                 == __Vfunc_tb_alu__DOT__name_of__0__k)
                                                 ? "SLL"s
                                                 : 
                                                ((3U 
                                                  == __Vfunc_tb_alu__DOT__name_of__0__k)
                                                  ? "SLT"s
                                                  : 
                                                 ((4U 
                                                   == __Vfunc_tb_alu__DOT__name_of__0__k)
                                                   ? "SLTU"s
                                                   : 
                                                  ((5U 
                                                    == __Vfunc_tb_alu__DOT__name_of__0__k)
                                                    ? "XOR"s
                                                    : 
                                                   ((6U 
                                                     == __Vfunc_tb_alu__DOT__name_of__0__k)
                                                     ? "SRL"s
                                                     : "SRA"s)))))))
                            : ((8U == __Vfunc_tb_alu__DOT__name_of__0__k)
                                ? "OR"s : ((9U == __Vfunc_tb_alu__DOT__name_of__0__k)
                                            ? "AND"s
                                            : "?"s)));
                    VL_WRITEF_NX("FAIL %-4s a=%08h b=%08h: got %08h, expected %08h\n",5
                                 , 'S',&(vlSelfRef.tb_alu__DOT____VlemCall_2__name_of)
                                 , '#',32,vlSelfRef.tb_alu__DOT__a
                                 , '#',32,vlSelfRef.tb_alu__DOT__b
                                 , '#',32,vlSelfRef.tb_alu__DOT__res
                                 , '#',32,vlSelfRef.tb_alu__DOT__e);
                }
            }
        }
    }
    VL_FCLOSE_I(tb_alu__DOT__fd); if (VL_UNLIKELY((
                                                   (0U 
                                                    != vlSelfRef.tb_alu__DOT__fail)))) {
        vlSelfRef.tb_alu__DOT__unnamedblk2__DOT__s = "BY-OP failures:"s;
        if ((0U != vlSelfRef.tb_alu__DOT__fails_by_op[0U])) {
            __Vfunc_tb_alu__DOT__name_of__1__k = 0U;
            vlSelfRef.tb_alu__DOT____VlemCall_3__name_of = ""s;
            vlSelfRef.tb_alu__DOT____VlemCall_3__name_of 
                = (((((((((0U == __Vfunc_tb_alu__DOT__name_of__1__k) 
                          | (1U == __Vfunc_tb_alu__DOT__name_of__1__k)) 
                         | (2U == __Vfunc_tb_alu__DOT__name_of__1__k)) 
                        | (3U == __Vfunc_tb_alu__DOT__name_of__1__k)) 
                       | (4U == __Vfunc_tb_alu__DOT__name_of__1__k)) 
                      | (5U == __Vfunc_tb_alu__DOT__name_of__1__k)) 
                     | (6U == __Vfunc_tb_alu__DOT__name_of__1__k)) 
                    | (7U == __Vfunc_tb_alu__DOT__name_of__1__k))
                    ? ((0U == __Vfunc_tb_alu__DOT__name_of__1__k)
                        ? "ADD"s : ((1U == __Vfunc_tb_alu__DOT__name_of__1__k)
                                     ? "SUB"s : ((2U 
                                                  == __Vfunc_tb_alu__DOT__name_of__1__k)
                                                  ? "SLL"s
                                                  : 
                                                 ((3U 
                                                   == __Vfunc_tb_alu__DOT__name_of__1__k)
                                                   ? "SLT"s
                                                   : 
                                                  ((4U 
                                                    == __Vfunc_tb_alu__DOT__name_of__1__k)
                                                    ? "SLTU"s
                                                    : 
                                                   ((5U 
                                                     == __Vfunc_tb_alu__DOT__name_of__1__k)
                                                     ? "XOR"s
                                                     : 
                                                    ((6U 
                                                      == __Vfunc_tb_alu__DOT__name_of__1__k)
                                                      ? "SRL"s
                                                      : "SRA"s)))))))
                    : ((8U == __Vfunc_tb_alu__DOT__name_of__1__k)
                        ? "OR"s : ((9U == __Vfunc_tb_alu__DOT__name_of__1__k)
                                    ? "AND"s : "?"s)));
            vlSelfRef.tb_alu__DOT__unnamedblk2__DOT__s 
                = VL_CONCATN_NNN(vlSelfRef.tb_alu__DOT__unnamedblk2__DOT__s, VL_SFORMATF_N_NX(" %s=%0d",2
                                                                                , 'S',&(vlSelfRef.tb_alu__DOT____VlemCall_3__name_of)
                                                                                , '~',32,vlSelfRef.tb_alu__DOT__fails_by_op[0U]) );
        }
        if ((0U != vlSelfRef.tb_alu__DOT__fails_by_op[1U])) {
            __Vfunc_tb_alu__DOT__name_of__1__k = 1U;
            vlSelfRef.tb_alu__DOT____VlemCall_3__name_of = ""s;
            vlSelfRef.tb_alu__DOT____VlemCall_3__name_of 
                = (((((((((0U == __Vfunc_tb_alu__DOT__name_of__1__k) 
                          | (1U == __Vfunc_tb_alu__DOT__name_of__1__k)) 
                         | (2U == __Vfunc_tb_alu__DOT__name_of__1__k)) 
                        | (3U == __Vfunc_tb_alu__DOT__name_of__1__k)) 
                       | (4U == __Vfunc_tb_alu__DOT__name_of__1__k)) 
                      | (5U == __Vfunc_tb_alu__DOT__name_of__1__k)) 
                     | (6U == __Vfunc_tb_alu__DOT__name_of__1__k)) 
                    | (7U == __Vfunc_tb_alu__DOT__name_of__1__k))
                    ? ((0U == __Vfunc_tb_alu__DOT__name_of__1__k)
                        ? "ADD"s : ((1U == __Vfunc_tb_alu__DOT__name_of__1__k)
                                     ? "SUB"s : ((2U 
                                                  == __Vfunc_tb_alu__DOT__name_of__1__k)
                                                  ? "SLL"s
                                                  : 
                                                 ((3U 
                                                   == __Vfunc_tb_alu__DOT__name_of__1__k)
                                                   ? "SLT"s
                                                   : 
                                                  ((4U 
                                                    == __Vfunc_tb_alu__DOT__name_of__1__k)
                                                    ? "SLTU"s
                                                    : 
                                                   ((5U 
                                                     == __Vfunc_tb_alu__DOT__name_of__1__k)
                                                     ? "XOR"s
                                                     : 
                                                    ((6U 
                                                      == __Vfunc_tb_alu__DOT__name_of__1__k)
                                                      ? "SRL"s
                                                      : "SRA"s)))))))
                    : ((8U == __Vfunc_tb_alu__DOT__name_of__1__k)
                        ? "OR"s : ((9U == __Vfunc_tb_alu__DOT__name_of__1__k)
                                    ? "AND"s : "?"s)));
            vlSelfRef.tb_alu__DOT__unnamedblk2__DOT__s 
                = VL_CONCATN_NNN(vlSelfRef.tb_alu__DOT__unnamedblk2__DOT__s, VL_SFORMATF_N_NX(" %s=%0d",2
                                                                                , 'S',&(vlSelfRef.tb_alu__DOT____VlemCall_3__name_of)
                                                                                , '~',32,vlSelfRef.tb_alu__DOT__fails_by_op[1U]) );
        }
        if ((0U != vlSelfRef.tb_alu__DOT__fails_by_op[2U])) {
            __Vfunc_tb_alu__DOT__name_of__1__k = 2U;
            vlSelfRef.tb_alu__DOT____VlemCall_3__name_of = ""s;
            vlSelfRef.tb_alu__DOT____VlemCall_3__name_of 
                = (((((((((0U == __Vfunc_tb_alu__DOT__name_of__1__k) 
                          | (1U == __Vfunc_tb_alu__DOT__name_of__1__k)) 
                         | (2U == __Vfunc_tb_alu__DOT__name_of__1__k)) 
                        | (3U == __Vfunc_tb_alu__DOT__name_of__1__k)) 
                       | (4U == __Vfunc_tb_alu__DOT__name_of__1__k)) 
                      | (5U == __Vfunc_tb_alu__DOT__name_of__1__k)) 
                     | (6U == __Vfunc_tb_alu__DOT__name_of__1__k)) 
                    | (7U == __Vfunc_tb_alu__DOT__name_of__1__k))
                    ? ((0U == __Vfunc_tb_alu__DOT__name_of__1__k)
                        ? "ADD"s : ((1U == __Vfunc_tb_alu__DOT__name_of__1__k)
                                     ? "SUB"s : ((2U 
                                                  == __Vfunc_tb_alu__DOT__name_of__1__k)
                                                  ? "SLL"s
                                                  : 
                                                 ((3U 
                                                   == __Vfunc_tb_alu__DOT__name_of__1__k)
                                                   ? "SLT"s
                                                   : 
                                                  ((4U 
                                                    == __Vfunc_tb_alu__DOT__name_of__1__k)
                                                    ? "SLTU"s
                                                    : 
                                                   ((5U 
                                                     == __Vfunc_tb_alu__DOT__name_of__1__k)
                                                     ? "XOR"s
                                                     : 
                                                    ((6U 
                                                      == __Vfunc_tb_alu__DOT__name_of__1__k)
                                                      ? "SRL"s
                                                      : "SRA"s)))))))
                    : ((8U == __Vfunc_tb_alu__DOT__name_of__1__k)
                        ? "OR"s : ((9U == __Vfunc_tb_alu__DOT__name_of__1__k)
                                    ? "AND"s : "?"s)));
            vlSelfRef.tb_alu__DOT__unnamedblk2__DOT__s 
                = VL_CONCATN_NNN(vlSelfRef.tb_alu__DOT__unnamedblk2__DOT__s, VL_SFORMATF_N_NX(" %s=%0d",2
                                                                                , 'S',&(vlSelfRef.tb_alu__DOT____VlemCall_3__name_of)
                                                                                , '~',32,vlSelfRef.tb_alu__DOT__fails_by_op[2U]) );
        }
        if ((0U != vlSelfRef.tb_alu__DOT__fails_by_op[3U])) {
            __Vfunc_tb_alu__DOT__name_of__1__k = 3U;
            vlSelfRef.tb_alu__DOT____VlemCall_3__name_of = ""s;
            vlSelfRef.tb_alu__DOT____VlemCall_3__name_of 
                = (((((((((0U == __Vfunc_tb_alu__DOT__name_of__1__k) 
                          | (1U == __Vfunc_tb_alu__DOT__name_of__1__k)) 
                         | (2U == __Vfunc_tb_alu__DOT__name_of__1__k)) 
                        | (3U == __Vfunc_tb_alu__DOT__name_of__1__k)) 
                       | (4U == __Vfunc_tb_alu__DOT__name_of__1__k)) 
                      | (5U == __Vfunc_tb_alu__DOT__name_of__1__k)) 
                     | (6U == __Vfunc_tb_alu__DOT__name_of__1__k)) 
                    | (7U == __Vfunc_tb_alu__DOT__name_of__1__k))
                    ? ((0U == __Vfunc_tb_alu__DOT__name_of__1__k)
                        ? "ADD"s : ((1U == __Vfunc_tb_alu__DOT__name_of__1__k)
                                     ? "SUB"s : ((2U 
                                                  == __Vfunc_tb_alu__DOT__name_of__1__k)
                                                  ? "SLL"s
                                                  : 
                                                 ((3U 
                                                   == __Vfunc_tb_alu__DOT__name_of__1__k)
                                                   ? "SLT"s
                                                   : 
                                                  ((4U 
                                                    == __Vfunc_tb_alu__DOT__name_of__1__k)
                                                    ? "SLTU"s
                                                    : 
                                                   ((5U 
                                                     == __Vfunc_tb_alu__DOT__name_of__1__k)
                                                     ? "XOR"s
                                                     : 
                                                    ((6U 
                                                      == __Vfunc_tb_alu__DOT__name_of__1__k)
                                                      ? "SRL"s
                                                      : "SRA"s)))))))
                    : ((8U == __Vfunc_tb_alu__DOT__name_of__1__k)
                        ? "OR"s : ((9U == __Vfunc_tb_alu__DOT__name_of__1__k)
                                    ? "AND"s : "?"s)));
            vlSelfRef.tb_alu__DOT__unnamedblk2__DOT__s 
                = VL_CONCATN_NNN(vlSelfRef.tb_alu__DOT__unnamedblk2__DOT__s, VL_SFORMATF_N_NX(" %s=%0d",2
                                                                                , 'S',&(vlSelfRef.tb_alu__DOT____VlemCall_3__name_of)
                                                                                , '~',32,vlSelfRef.tb_alu__DOT__fails_by_op[3U]) );
        }
        if ((0U != vlSelfRef.tb_alu__DOT__fails_by_op[4U])) {
            __Vfunc_tb_alu__DOT__name_of__1__k = 4U;
            vlSelfRef.tb_alu__DOT____VlemCall_3__name_of = ""s;
            vlSelfRef.tb_alu__DOT____VlemCall_3__name_of 
                = (((((((((0U == __Vfunc_tb_alu__DOT__name_of__1__k) 
                          | (1U == __Vfunc_tb_alu__DOT__name_of__1__k)) 
                         | (2U == __Vfunc_tb_alu__DOT__name_of__1__k)) 
                        | (3U == __Vfunc_tb_alu__DOT__name_of__1__k)) 
                       | (4U == __Vfunc_tb_alu__DOT__name_of__1__k)) 
                      | (5U == __Vfunc_tb_alu__DOT__name_of__1__k)) 
                     | (6U == __Vfunc_tb_alu__DOT__name_of__1__k)) 
                    | (7U == __Vfunc_tb_alu__DOT__name_of__1__k))
                    ? ((0U == __Vfunc_tb_alu__DOT__name_of__1__k)
                        ? "ADD"s : ((1U == __Vfunc_tb_alu__DOT__name_of__1__k)
                                     ? "SUB"s : ((2U 
                                                  == __Vfunc_tb_alu__DOT__name_of__1__k)
                                                  ? "SLL"s
                                                  : 
                                                 ((3U 
                                                   == __Vfunc_tb_alu__DOT__name_of__1__k)
                                                   ? "SLT"s
                                                   : 
                                                  ((4U 
                                                    == __Vfunc_tb_alu__DOT__name_of__1__k)
                                                    ? "SLTU"s
                                                    : 
                                                   ((5U 
                                                     == __Vfunc_tb_alu__DOT__name_of__1__k)
                                                     ? "XOR"s
                                                     : 
                                                    ((6U 
                                                      == __Vfunc_tb_alu__DOT__name_of__1__k)
                                                      ? "SRL"s
                                                      : "SRA"s)))))))
                    : ((8U == __Vfunc_tb_alu__DOT__name_of__1__k)
                        ? "OR"s : ((9U == __Vfunc_tb_alu__DOT__name_of__1__k)
                                    ? "AND"s : "?"s)));
            vlSelfRef.tb_alu__DOT__unnamedblk2__DOT__s 
                = VL_CONCATN_NNN(vlSelfRef.tb_alu__DOT__unnamedblk2__DOT__s, VL_SFORMATF_N_NX(" %s=%0d",2
                                                                                , 'S',&(vlSelfRef.tb_alu__DOT____VlemCall_3__name_of)
                                                                                , '~',32,vlSelfRef.tb_alu__DOT__fails_by_op[4U]) );
        }
        if ((0U != vlSelfRef.tb_alu__DOT__fails_by_op[5U])) {
            __Vfunc_tb_alu__DOT__name_of__1__k = 5U;
            vlSelfRef.tb_alu__DOT____VlemCall_3__name_of = ""s;
            vlSelfRef.tb_alu__DOT____VlemCall_3__name_of 
                = (((((((((0U == __Vfunc_tb_alu__DOT__name_of__1__k) 
                          | (1U == __Vfunc_tb_alu__DOT__name_of__1__k)) 
                         | (2U == __Vfunc_tb_alu__DOT__name_of__1__k)) 
                        | (3U == __Vfunc_tb_alu__DOT__name_of__1__k)) 
                       | (4U == __Vfunc_tb_alu__DOT__name_of__1__k)) 
                      | (5U == __Vfunc_tb_alu__DOT__name_of__1__k)) 
                     | (6U == __Vfunc_tb_alu__DOT__name_of__1__k)) 
                    | (7U == __Vfunc_tb_alu__DOT__name_of__1__k))
                    ? ((0U == __Vfunc_tb_alu__DOT__name_of__1__k)
                        ? "ADD"s : ((1U == __Vfunc_tb_alu__DOT__name_of__1__k)
                                     ? "SUB"s : ((2U 
                                                  == __Vfunc_tb_alu__DOT__name_of__1__k)
                                                  ? "SLL"s
                                                  : 
                                                 ((3U 
                                                   == __Vfunc_tb_alu__DOT__name_of__1__k)
                                                   ? "SLT"s
                                                   : 
                                                  ((4U 
                                                    == __Vfunc_tb_alu__DOT__name_of__1__k)
                                                    ? "SLTU"s
                                                    : 
                                                   ((5U 
                                                     == __Vfunc_tb_alu__DOT__name_of__1__k)
                                                     ? "XOR"s
                                                     : 
                                                    ((6U 
                                                      == __Vfunc_tb_alu__DOT__name_of__1__k)
                                                      ? "SRL"s
                                                      : "SRA"s)))))))
                    : ((8U == __Vfunc_tb_alu__DOT__name_of__1__k)
                        ? "OR"s : ((9U == __Vfunc_tb_alu__DOT__name_of__1__k)
                                    ? "AND"s : "?"s)));
            vlSelfRef.tb_alu__DOT__unnamedblk2__DOT__s 
                = VL_CONCATN_NNN(vlSelfRef.tb_alu__DOT__unnamedblk2__DOT__s, VL_SFORMATF_N_NX(" %s=%0d",2
                                                                                , 'S',&(vlSelfRef.tb_alu__DOT____VlemCall_3__name_of)
                                                                                , '~',32,vlSelfRef.tb_alu__DOT__fails_by_op[5U]) );
        }
        if ((0U != vlSelfRef.tb_alu__DOT__fails_by_op[6U])) {
            __Vfunc_tb_alu__DOT__name_of__1__k = 6U;
            vlSelfRef.tb_alu__DOT____VlemCall_3__name_of = ""s;
            vlSelfRef.tb_alu__DOT____VlemCall_3__name_of 
                = (((((((((0U == __Vfunc_tb_alu__DOT__name_of__1__k) 
                          | (1U == __Vfunc_tb_alu__DOT__name_of__1__k)) 
                         | (2U == __Vfunc_tb_alu__DOT__name_of__1__k)) 
                        | (3U == __Vfunc_tb_alu__DOT__name_of__1__k)) 
                       | (4U == __Vfunc_tb_alu__DOT__name_of__1__k)) 
                      | (5U == __Vfunc_tb_alu__DOT__name_of__1__k)) 
                     | (6U == __Vfunc_tb_alu__DOT__name_of__1__k)) 
                    | (7U == __Vfunc_tb_alu__DOT__name_of__1__k))
                    ? ((0U == __Vfunc_tb_alu__DOT__name_of__1__k)
                        ? "ADD"s : ((1U == __Vfunc_tb_alu__DOT__name_of__1__k)
                                     ? "SUB"s : ((2U 
                                                  == __Vfunc_tb_alu__DOT__name_of__1__k)
                                                  ? "SLL"s
                                                  : 
                                                 ((3U 
                                                   == __Vfunc_tb_alu__DOT__name_of__1__k)
                                                   ? "SLT"s
                                                   : 
                                                  ((4U 
                                                    == __Vfunc_tb_alu__DOT__name_of__1__k)
                                                    ? "SLTU"s
                                                    : 
                                                   ((5U 
                                                     == __Vfunc_tb_alu__DOT__name_of__1__k)
                                                     ? "XOR"s
                                                     : 
                                                    ((6U 
                                                      == __Vfunc_tb_alu__DOT__name_of__1__k)
                                                      ? "SRL"s
                                                      : "SRA"s)))))))
                    : ((8U == __Vfunc_tb_alu__DOT__name_of__1__k)
                        ? "OR"s : ((9U == __Vfunc_tb_alu__DOT__name_of__1__k)
                                    ? "AND"s : "?"s)));
            vlSelfRef.tb_alu__DOT__unnamedblk2__DOT__s 
                = VL_CONCATN_NNN(vlSelfRef.tb_alu__DOT__unnamedblk2__DOT__s, VL_SFORMATF_N_NX(" %s=%0d",2
                                                                                , 'S',&(vlSelfRef.tb_alu__DOT____VlemCall_3__name_of)
                                                                                , '~',32,vlSelfRef.tb_alu__DOT__fails_by_op[6U]) );
        }
        if ((0U != vlSelfRef.tb_alu__DOT__fails_by_op[7U])) {
            __Vfunc_tb_alu__DOT__name_of__1__k = 7U;
            vlSelfRef.tb_alu__DOT____VlemCall_3__name_of = ""s;
            vlSelfRef.tb_alu__DOT____VlemCall_3__name_of 
                = (((((((((0U == __Vfunc_tb_alu__DOT__name_of__1__k) 
                          | (1U == __Vfunc_tb_alu__DOT__name_of__1__k)) 
                         | (2U == __Vfunc_tb_alu__DOT__name_of__1__k)) 
                        | (3U == __Vfunc_tb_alu__DOT__name_of__1__k)) 
                       | (4U == __Vfunc_tb_alu__DOT__name_of__1__k)) 
                      | (5U == __Vfunc_tb_alu__DOT__name_of__1__k)) 
                     | (6U == __Vfunc_tb_alu__DOT__name_of__1__k)) 
                    | (7U == __Vfunc_tb_alu__DOT__name_of__1__k))
                    ? ((0U == __Vfunc_tb_alu__DOT__name_of__1__k)
                        ? "ADD"s : ((1U == __Vfunc_tb_alu__DOT__name_of__1__k)
                                     ? "SUB"s : ((2U 
                                                  == __Vfunc_tb_alu__DOT__name_of__1__k)
                                                  ? "SLL"s
                                                  : 
                                                 ((3U 
                                                   == __Vfunc_tb_alu__DOT__name_of__1__k)
                                                   ? "SLT"s
                                                   : 
                                                  ((4U 
                                                    == __Vfunc_tb_alu__DOT__name_of__1__k)
                                                    ? "SLTU"s
                                                    : 
                                                   ((5U 
                                                     == __Vfunc_tb_alu__DOT__name_of__1__k)
                                                     ? "XOR"s
                                                     : 
                                                    ((6U 
                                                      == __Vfunc_tb_alu__DOT__name_of__1__k)
                                                      ? "SRL"s
                                                      : "SRA"s)))))))
                    : ((8U == __Vfunc_tb_alu__DOT__name_of__1__k)
                        ? "OR"s : ((9U == __Vfunc_tb_alu__DOT__name_of__1__k)
                                    ? "AND"s : "?"s)));
            vlSelfRef.tb_alu__DOT__unnamedblk2__DOT__s 
                = VL_CONCATN_NNN(vlSelfRef.tb_alu__DOT__unnamedblk2__DOT__s, VL_SFORMATF_N_NX(" %s=%0d",2
                                                                                , 'S',&(vlSelfRef.tb_alu__DOT____VlemCall_3__name_of)
                                                                                , '~',32,vlSelfRef.tb_alu__DOT__fails_by_op[7U]) );
        }
        if ((0U != vlSelfRef.tb_alu__DOT__fails_by_op[8U])) {
            __Vfunc_tb_alu__DOT__name_of__1__k = 8U;
            vlSelfRef.tb_alu__DOT____VlemCall_3__name_of = ""s;
            vlSelfRef.tb_alu__DOT____VlemCall_3__name_of 
                = (((((((((0U == __Vfunc_tb_alu__DOT__name_of__1__k) 
                          | (1U == __Vfunc_tb_alu__DOT__name_of__1__k)) 
                         | (2U == __Vfunc_tb_alu__DOT__name_of__1__k)) 
                        | (3U == __Vfunc_tb_alu__DOT__name_of__1__k)) 
                       | (4U == __Vfunc_tb_alu__DOT__name_of__1__k)) 
                      | (5U == __Vfunc_tb_alu__DOT__name_of__1__k)) 
                     | (6U == __Vfunc_tb_alu__DOT__name_of__1__k)) 
                    | (7U == __Vfunc_tb_alu__DOT__name_of__1__k))
                    ? ((0U == __Vfunc_tb_alu__DOT__name_of__1__k)
                        ? "ADD"s : ((1U == __Vfunc_tb_alu__DOT__name_of__1__k)
                                     ? "SUB"s : ((2U 
                                                  == __Vfunc_tb_alu__DOT__name_of__1__k)
                                                  ? "SLL"s
                                                  : 
                                                 ((3U 
                                                   == __Vfunc_tb_alu__DOT__name_of__1__k)
                                                   ? "SLT"s
                                                   : 
                                                  ((4U 
                                                    == __Vfunc_tb_alu__DOT__name_of__1__k)
                                                    ? "SLTU"s
                                                    : 
                                                   ((5U 
                                                     == __Vfunc_tb_alu__DOT__name_of__1__k)
                                                     ? "XOR"s
                                                     : 
                                                    ((6U 
                                                      == __Vfunc_tb_alu__DOT__name_of__1__k)
                                                      ? "SRL"s
                                                      : "SRA"s)))))))
                    : ((8U == __Vfunc_tb_alu__DOT__name_of__1__k)
                        ? "OR"s : ((9U == __Vfunc_tb_alu__DOT__name_of__1__k)
                                    ? "AND"s : "?"s)));
            vlSelfRef.tb_alu__DOT__unnamedblk2__DOT__s 
                = VL_CONCATN_NNN(vlSelfRef.tb_alu__DOT__unnamedblk2__DOT__s, VL_SFORMATF_N_NX(" %s=%0d",2
                                                                                , 'S',&(vlSelfRef.tb_alu__DOT____VlemCall_3__name_of)
                                                                                , '~',32,vlSelfRef.tb_alu__DOT__fails_by_op[8U]) );
        }
        if ((0U != vlSelfRef.tb_alu__DOT__fails_by_op[9U])) {
            __Vfunc_tb_alu__DOT__name_of__1__k = 9U;
            vlSelfRef.tb_alu__DOT____VlemCall_3__name_of = ""s;
            vlSelfRef.tb_alu__DOT____VlemCall_3__name_of 
                = (((((((((0U == __Vfunc_tb_alu__DOT__name_of__1__k) 
                          | (1U == __Vfunc_tb_alu__DOT__name_of__1__k)) 
                         | (2U == __Vfunc_tb_alu__DOT__name_of__1__k)) 
                        | (3U == __Vfunc_tb_alu__DOT__name_of__1__k)) 
                       | (4U == __Vfunc_tb_alu__DOT__name_of__1__k)) 
                      | (5U == __Vfunc_tb_alu__DOT__name_of__1__k)) 
                     | (6U == __Vfunc_tb_alu__DOT__name_of__1__k)) 
                    | (7U == __Vfunc_tb_alu__DOT__name_of__1__k))
                    ? ((0U == __Vfunc_tb_alu__DOT__name_of__1__k)
                        ? "ADD"s : ((1U == __Vfunc_tb_alu__DOT__name_of__1__k)
                                     ? "SUB"s : ((2U 
                                                  == __Vfunc_tb_alu__DOT__name_of__1__k)
                                                  ? "SLL"s
                                                  : 
                                                 ((3U 
                                                   == __Vfunc_tb_alu__DOT__name_of__1__k)
                                                   ? "SLT"s
                                                   : 
                                                  ((4U 
                                                    == __Vfunc_tb_alu__DOT__name_of__1__k)
                                                    ? "SLTU"s
                                                    : 
                                                   ((5U 
                                                     == __Vfunc_tb_alu__DOT__name_of__1__k)
                                                     ? "XOR"s
                                                     : 
                                                    ((6U 
                                                      == __Vfunc_tb_alu__DOT__name_of__1__k)
                                                      ? "SRL"s
                                                      : "SRA"s)))))))
                    : ((8U == __Vfunc_tb_alu__DOT__name_of__1__k)
                        ? "OR"s : ((9U == __Vfunc_tb_alu__DOT__name_of__1__k)
                                    ? "AND"s : "?"s)));
            vlSelfRef.tb_alu__DOT__unnamedblk2__DOT__s 
                = VL_CONCATN_NNN(vlSelfRef.tb_alu__DOT__unnamedblk2__DOT__s, VL_SFORMATF_N_NX(" %s=%0d",2
                                                                                , 'S',&(vlSelfRef.tb_alu__DOT____VlemCall_3__name_of)
                                                                                , '~',32,vlSelfRef.tb_alu__DOT__fails_by_op[9U]) );
        }
        VL_WRITEF_NX("%s\n",1, 'S',&(vlSelfRef.tb_alu__DOT__unnamedblk2__DOT__s));
    }
    VL_WRITEF_NX("RESULT alu passed=%0d total=%0d\n",2
                 , '~',32,vlSelfRef.tb_alu__DOT__pass
                 , '~',32,(vlSelfRef.tb_alu__DOT__pass 
                           + vlSelfRef.tb_alu__DOT__fail));
    VL_FINISH_MT("/home/prakash-r-s/Crucible/Kalam-SoC/02-DAY/tb/tb_alu.sv", 48, "");
    co_return;
}

bool Vtb_alu___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_alu___024root___trigger_anySet__ico\n"); );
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

bool Vtb_alu___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_alu___024root___trigger_anySet__act\n"); );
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

void Vtb_alu___024root___act_sequent__TOP__0(Vtb_alu___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_alu___024root___act_sequent__TOP__0\n"); );
    Vtb_alu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb_alu__DOT__res = ((8U & (IData)(vlSelfRef.tb_alu__DOT__op))
                                   ? ((- (IData)((1U 
                                                  & (~ 
                                                     ((IData)(vlSelfRef.tb_alu__DOT__op) 
                                                      >> 1U))))) 
                                      & (((1U & (IData)(vlSelfRef.tb_alu__DOT__op))
                                           ? (vlSelfRef.tb_alu__DOT__a 
                                              & vlSelfRef.tb_alu__DOT__b)
                                           : (vlSelfRef.tb_alu__DOT__a 
                                              | vlSelfRef.tb_alu__DOT__b)) 
                                         & (- (IData)(
                                                      (1U 
                                                       & (~ 
                                                          ((IData)(vlSelfRef.tb_alu__DOT__op) 
                                                           >> 2U)))))))
                                   : ((4U & (IData)(vlSelfRef.tb_alu__DOT__op))
                                       ? ((2U & (IData)(vlSelfRef.tb_alu__DOT__op))
                                           ? ((1U & (IData)(vlSelfRef.tb_alu__DOT__op))
                                               ? VL_SHIFTRS_III(32,32,5, vlSelfRef.tb_alu__DOT__a, 
                                                                (0x0000001fU 
                                                                 & vlSelfRef.tb_alu__DOT__b))
                                               : (vlSelfRef.tb_alu__DOT__a 
                                                  >> 
                                                  (0x0000001fU 
                                                   & vlSelfRef.tb_alu__DOT__b)))
                                           : ((1U & (IData)(vlSelfRef.tb_alu__DOT__op))
                                               ? (vlSelfRef.tb_alu__DOT__a 
                                                  ^ vlSelfRef.tb_alu__DOT__b)
                                               : (vlSelfRef.tb_alu__DOT__a 
                                                  < vlSelfRef.tb_alu__DOT__b)))
                                       : ((2U & (IData)(vlSelfRef.tb_alu__DOT__op))
                                           ? ((1U & (IData)(vlSelfRef.tb_alu__DOT__op))
                                               ? VL_LTS_III(32, vlSelfRef.tb_alu__DOT__a, vlSelfRef.tb_alu__DOT__b)
                                               : (vlSelfRef.tb_alu__DOT__a 
                                                  << 
                                                  (0x0000001fU 
                                                   & vlSelfRef.tb_alu__DOT__b)))
                                           : ((1U & (IData)(vlSelfRef.tb_alu__DOT__op))
                                               ? (vlSelfRef.tb_alu__DOT__a 
                                                  - vlSelfRef.tb_alu__DOT__b)
                                               : (vlSelfRef.tb_alu__DOT__a 
                                                  + vlSelfRef.tb_alu__DOT__b)))));
}

void Vtb_alu___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_alu___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((IData)(1U) + n);
    } while ((0U >= n));
}

void Vtb_alu___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_alu___024root___trigger_clear__act\n"); );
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
void Vtb_alu___024root___eval_debug_assertions(Vtb_alu___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_alu___024root___eval_debug_assertions\n"); );
    Vtb_alu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
