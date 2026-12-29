//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattleTurnSteps3.cpp
#include "DllBattle/upstream/BattleFlow.h"
#include "DllBattle/upstream/BattleTurnSteps3.h"

extern "C" {
u32 f_DllBattle_0006D414(Btl_MonCtx* flow, Unk_DllBattle_PokeParam* pokemon, u32 turned);
void f_DllBattle_0001A5C0(Btl_MonCtx* flow, Unk_RequestHead* request);
}

static void Split(u16 types, u8* a, u8* b, u8* c) {
    *a = types & 0x1F;
    *b = types >> 5 & 0x1F;
    *c = types >> 10 & 0x1F;
}
//! DllBattle:0x00076D1C f_DllBattle_00076D1C
extern "C" u32 f_DllBattle_00076D1C(u8 type, u16 types) {
    u8 a;
    u8 b;
    u8 c;
    Split(types, &a, &b, &c);
    u32 result = f_DllBattle_000655BC(type, a);
    if (b != 18 && b != a) {
        result = f_DllBattle_000654BC(result, f_DllBattle_000655BC(type, b));
    }
    if (c != 18 && c != a && c != b) {
        result = f_DllBattle_000654BC(result, f_DllBattle_000655BC(type, c));
    }
    return result;
}
