//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_0001E098.cpp
// file: src/main/unsorted/f_DllBattle_0001E098__DllBattle_0x0001E098.cpp
#include "DllBattle/upstream/ServerStages.h"

// Commands and stages of a battle, and small reads of its pokemon (names are guesses).

extern "C" u16 f_DllBattle_0006D414(Btl_MonCtx* flow, Unk_DllBattle_PokeParam* pokemon, u32 a);
extern "C" void f_DllBattle_0006B408(Btl_MonCtx* flow, u32* iter);
extern "C" bool f_DllBattle_0006B2AC(Btl_MonCtx* flow, u32* iter, Unk_DllBattle_PokeParam** out);

static u16 Speed(Btl_MonCtx* flow, Unk_DllBattle_PokeParam* pokemon, u32 a) {
    return f_DllBattle_0006D414(flow, pokemon, a);
}

//! DllBattle:0x0001E098 f_DllBattle_0001E098
extern "C" u16 f_DllBattle_0001E098(Btl_MonCtx* flow, Unk_DllBattle_PokeParam* pokemon, u32 a) {
    u16 own = Speed(flow, pokemon, a);
    u8 id = pokemon->m_19;
    u16 count = 0;
    u32 iter;
    Unk_DllBattle_PokeParam* other;
    f_DllBattle_0006B408(flow, &iter);
    while (f_DllBattle_0006B2AC(flow, &iter, &other)) {
        if (other->m_19 != id && Speed(flow, other, a) > own) {
            count++;
        }
    }
    return count;
}
