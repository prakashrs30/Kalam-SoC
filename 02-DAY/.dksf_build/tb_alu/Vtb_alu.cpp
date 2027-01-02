// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vtb_alu__pch.h"

//============================================================
// Constructors

Vtb_alu::Vtb_alu(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vtb_alu__Syms(contextp(), _vcname__, this)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vtb_alu::Vtb_alu(const char* _vcname__)
    : Vtb_alu(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vtb_alu::~Vtb_alu() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vtb_alu___024root___eval_debug_assertions(Vtb_alu___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vtb_alu___024root___eval_static(Vtb_alu___024root* vlSelf);
void Vtb_alu___024root___eval_initial(Vtb_alu___024root* vlSelf);
VL_ATTR_COLD bool Vtb_alu___024root___eval_stl(Vtb_alu___024root* vlSelf, CData/*0:0*/ firstIteration);
void Vtb_alu___024root___eval_sample(Vtb_alu___024root* vlSelf);
bool Vtb_alu___024root___eval_ico(Vtb_alu___024root* vlSelf, CData/*0:0*/ firstIteration);
bool Vtb_alu___024root___eval_act(Vtb_alu___024root* vlSelf);
bool Vtb_alu___024root___eval_inact(Vtb_alu___024root* vlSelf);
bool Vtb_alu___024root___eval_nba(Vtb_alu___024root* vlSelf);
bool Vtb_alu___024root___eval_obs(Vtb_alu___024root* vlSelf);
bool Vtb_alu___024root___eval_react(Vtb_alu___024root* vlSelf);
void Vtb_alu___024root___eval_postponed(Vtb_alu___024root* vlSelf);
VL_ATTR_COLD void Vtb_alu___024root___eval_final(Vtb_alu___024root* vlSelf);
VL_ATTR_COLD void Vtb_alu___024root___eval_dump_triggers__stl(Vtb_alu___024root* vlSelf);
VL_ATTR_COLD void Vtb_alu___024root___eval_dump_triggers__ico(Vtb_alu___024root* vlSelf);
VL_ATTR_COLD void Vtb_alu___024root___eval_dump_triggers__act(Vtb_alu___024root* vlSelf);
VL_ATTR_COLD void Vtb_alu___024root___eval_dump_triggers__nba(Vtb_alu___024root* vlSelf);
VL_ATTR_COLD void Vtb_alu___024root___eval_dump_triggers__obs(Vtb_alu___024root* vlSelf);
VL_ATTR_COLD void Vtb_alu___024root___eval_dump_triggers__react(Vtb_alu___024root* vlSelf);

void Vtb_alu::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vtb_alu::eval_step\n"); );
    m_evalLoop.eval();
}

void Vtb_alu::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vtb_alu___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vtb_alu::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
    vlSymsp->TOP.__VdlySched.cleanupForevered();
}

void Vtb_alu::evalStatic() {
    Vtb_alu___024root___eval_static(&(vlSymsp->TOP));
}

void Vtb_alu::evalInitial() {
    Vtb_alu___024root___eval_initial(&(vlSymsp->TOP));
}

bool Vtb_alu::evalStl(bool firstIteration) {
    return Vtb_alu___024root___eval_stl(&(vlSymsp->TOP), firstIteration);
}

void Vtb_alu::evalSample() {
    Vtb_alu___024root___eval_sample(&(vlSymsp->TOP));
}

bool Vtb_alu::evalIco(bool firstIteration) {
    return Vtb_alu___024root___eval_ico(&(vlSymsp->TOP), firstIteration);
}

bool Vtb_alu::evalAct() {
    return Vtb_alu___024root___eval_act(&(vlSymsp->TOP));
}

bool Vtb_alu::evalInact() {
    return Vtb_alu___024root___eval_inact(&(vlSymsp->TOP));
}

bool Vtb_alu::evalNba() {
    return Vtb_alu___024root___eval_nba(&(vlSymsp->TOP));
}

bool Vtb_alu::evalObs() {
    return Vtb_alu___024root___eval_obs(&(vlSymsp->TOP));
}

bool Vtb_alu::evalReact() {
    return Vtb_alu___024root___eval_react(&(vlSymsp->TOP));
}

void Vtb_alu::evalPostponed() {
    Vtb_alu___024root___eval_postponed(&(vlSymsp->TOP));
}

void Vtb_alu::evalFinal() {
    Vtb_alu___024root___eval_final(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vtb_alu::dumpTriggersStl() {
    Vtb_alu___024root___eval_dump_triggers__stl(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vtb_alu::dumpTriggersIco() {
    Vtb_alu___024root___eval_dump_triggers__ico(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vtb_alu::dumpTriggersAct() {
    Vtb_alu___024root___eval_dump_triggers__act(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vtb_alu::dumpTriggersNba() {
    Vtb_alu___024root___eval_dump_triggers__nba(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vtb_alu::dumpTriggersObs() {
    Vtb_alu___024root___eval_dump_triggers__obs(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vtb_alu::dumpTriggersReact() {
    Vtb_alu___024root___eval_dump_triggers__react(&(vlSymsp->TOP));
}

//============================================================
// Events and timing
bool Vtb_alu::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vtb_alu::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vtb_alu::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vtb_alu::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vtb_alu::hierName() const { return vlSymsp->name(); }
const char* Vtb_alu::modelName() const { return "Vtb_alu"; }
unsigned Vtb_alu::threads() const { return 1; }
void Vtb_alu::prepareClone() const { contextp()->prepareClone(); }
void Vtb_alu::atClone() const {
    contextp()->threadPoolpOnClone();
}
