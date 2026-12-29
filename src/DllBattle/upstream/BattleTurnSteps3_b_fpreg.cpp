//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattleTurnSteps3.cpp
#include "DllBattle/upstream/BattleFlow.h"
#include "DllBattle/upstream/BattleTurnSteps3.h"

extern "C" {
u32 f_DllBattle_0006D414(Btl_MonCtx* flow, Unk_DllBattle_PokeParam* pokemon, u32 turned);
void f_DllBattle_0001A5C0(Btl_MonCtx* flow, Unk_RequestHead* request);
}

static void Pop(Unk_DllBattle_StackData* stack, Unk_RequestHead* request) {
    if (request->size <= stack->used) {
        u32 at = reinterpret_cast<u8*>(request) - stack->data;
        if (at + request->size == stack->used) {
            stack->used -= request->size;
            return;
        }
    }
    f_DllBattle_000003A8(0, 0, 0);
}

//! DllBattle:0x0006D88C f_DllBattle_0006D88C
extern "C" void f_DllBattle_0006D88C(Btl_MonCtx* flow, void* request) {
    f_DllBattle_0001A5C0(flow, static_cast<Unk_RequestHead*>(request));
    Pop(reinterpret_cast<Unk_DllBattle_StackData*>(&flow->stack), static_cast<Unk_RequestHead*>(request));
}
