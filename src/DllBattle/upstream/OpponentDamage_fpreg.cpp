//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/OpponentDamage.cpp
#include "types.h"
#include "DllBattle/upstream/OpponentDamage.h"

extern "C" {
void f_DllBattle_000003A8(u32, u32, u32);
u32 f_DllBattle_000593F8(void*, Btl_Pair_OpponentDamage, u32, u32, u32);
u32 f_DllBattle_00062210(void*, u32);
Unk_DllBattle_Poke* f_DllBattle_00076BF0(void*, u32);
}

static u32 MoveAt(Unk_DllBattle_Poke* poke, u8 i) {
    if (i >= poke->count) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return poke->moves[i].id;
}

static Btl_Pair_OpponentDamage Two(u32 a, u32 b) {
    Btl_Pair_OpponentDamage out;
    out.a = a;
    out.b = b;
    return out;
}

static u32 Best(Unk_DllBattle_Thinker_OpponentDamage* me, Unk_DllBattle_Poke* mine, Unk_DllBattle_Poke* other, bool more) {
    Btl_Pair_OpponentDamage pair;
    pair.a = mine->id;
    pair.b = other->id;
    u32 best = 0;
    u32 count = mine->count;
    for (u32 i = 0; i < count; i++) {
        u32 now = f_DllBattle_000593F8(me->rules, pair, MoveAt(mine, i), 1, more);
        if (best < now) {
            best = now;
        }
    }
    return best;
}
//! DllBattle:0x0008FA84 f_DllBattle_0008FA84
extern "C" u32 f_DllBattle_0008FA84(Unk_DllBattle_Thinker_OpponentDamage* me, const u32* args) {
    Unk_DllBattle_Poke* who = f_DllBattle_00076BF0(me->sides, f_DllBattle_00062210(me, args[0]));
    bool more = args[1] != 0;
    bool any = Best(me, me->mine, me->other, more) != 0;
    u32 last = who->last;
    u32 now = f_DllBattle_000593F8(me->rules, Two(who->id, me->other->id), last, 1, more);
    return any < now;
}
