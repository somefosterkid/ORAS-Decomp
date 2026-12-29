//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/OpponentChecks.cpp
#include "DllBattle/upstream/BattleFlow.h"
#include "DllBattle/upstream/OpponentChecks.h"

extern "C" {
u32 f_DllBattle_00062210(Unk_DllBattle_Thinker* me, u32 kind);
u16 f_DllBattle_0006D414(Btl_MonCtx* flow, Unk_DllBattle_PokeParam* pokemon, u32 a);
u32 f_DllBattle_00069A1C(Btl_MonCtx* flow, u8 by, u8 to, u16 move);
u32 f_DllBattle_0006228C(void* rule, u32 id, u32 a);
void f_DllBattle_000003A8(u32, u32, u32);
}

static u8 IdOf(const Unk_DllBattle_Thinker* me, u32 i) {
    return me->pair[i]->Id();
}

static u16 Move(const Unk_DllBattle_PokeParam* pokemon, u8 i) {
    if (i >= pokemon->m_152) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return pokemon->m_116[i].m_shown.m_0;
}
//! DllBattle:0x00082130 f_DllBattle_00082130
extern "C" u32 f_DllBattle_00082130(Unk_DllBattle_Thinker* me, const s32* args) {
    u32 count = me->pair[0]->m_152;
    for (u32 i = 0; i < count; i++) {
        if (f_DllBattle_00069A1C(me->flow, IdOf(me, 0), IdOf(me, 1), Move(me->pair[0], i)) >= 8) {
            return 1;
        }
    }
    return 0;
}
