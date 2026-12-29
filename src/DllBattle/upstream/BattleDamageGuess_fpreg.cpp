//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattleDamageGuess.cpp
#include "types.h"
#include "DllBattle/upstream/BattleDamageGuess.h"

extern "C" {
void f_DllBattle_000003A8(u32, u32, u32);
bool f_DllBattle_00000438(u32);
u32 f_DllBattle_00069A1C(Unk_DllBattle_Fl*, u32, u32, u32);
void f_DllBattle_0006F9A0(Unk_DllBattle_Fl*, u32, Unk_DllBattle_Pk*, Unk_DllBattle_Wz_BattleDamageGuess*);
void f_DllBattle_0006FF24(Unk_DllBattle_Fl*, Unk_DllBattle_Pk*, Unk_DllBattle_Pk*, Unk_DllBattle_Wz_BattleDamageGuess*, u32, u32, u32, u32, u32, u16*);
Unk_DllBattle_Pk* f_DllBattle_00079530(void*, Unk_DllBattle_Al*, Unk_DllBattle_Pk*);
}

static Unk_DllBattle_Pk* Get(Unk_DllBattle_Al* all, u32 i) {
    if (i >= 0x18) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (all->list[i] == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return all->list[i];
}
//! DllBattle:0x000593F8 f_DllBattle_000593F8
extern "C" u16 f_DllBattle_000593F8(Unk_DllBattle_Fl* me, u32 a, u32 b, u32 waza, u32 full, u32 plain) {
    if (waza != 0 && f_DllBattle_00000438(waza)) {
        Unk_DllBattle_Pk* who = Get(me->all, a);
        Unk_DllBattle_Pk* to = Get(me->all, b);
        me->depth++;
        if ((to->flags & 0x40) != 0) {
            to = f_DllBattle_00079530(me->rule, me->all, to);
        }
        u32 rate = full == 0 ? 7 : f_DllBattle_00069A1C(me, a, b, waza);
        Unk_DllBattle_Wz_BattleDamageGuess data;
        u16 out;
        f_DllBattle_0006F9A0(me, waza, who, &data);
        f_DllBattle_0006FF24(me, who, to, &data, rate, 0x1000, 0, plain ^ 1, 0, &out);
        me->depth--;
        return out;
    }
    return 0;
}
