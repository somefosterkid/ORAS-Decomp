// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattleWalk.cpp
#include "DllBattle/upstream/BattleFlow.h"
#include "DllBattle/upstream/BattleWalk.h"

static Btl_Entry::One* Side(Btl_Entry* entry, u8 side) {
    return entry->one[side].side != 0xFF ? &entry->one[side] : 0;
}

static Btl_Entry::One* SureSide(Btl_Entry* entry, u8 side) {
    Btl_Entry::One* one = side < 4 ? Side(entry, side) : 0;
    if (one == 0) {
        f_DllBattle_000003B8(0, 0, 0);
    }
    return one;
}

static Unk_DllBattle_PokeParam* At(Btl_Entry::One* one, u8 at) {
    return one->party->Get(at);
}

static bool IsDown(Unk_DllBattle_PokeParam* pokemon) {
    return f_DllBattle_0007A934(pokemon, 0xD) == 0;
}

static bool Fights(Unk_DllBattle_PokeParam* pokemon) {
    return !IsDown(pokemon);
}
//! DllBattle:0x0006B2AC f_DllBattle_0006B2AC
extern "C" bool f_DllBattle_0006B2AC(Btl_MonCtx* flow, Unk_DllBattle_Walker* walker, Unk_DllBattle_PokeParam** out) {
    if (walker->done) {
        return false;
    }
    Btl_Entry::One* one = SureSide(flow->unk_0, walker->side);
    *out = At(one, walker->at);
    walker->at++;
    while (walker->side < 4) {
        one = Side(flow->unk_0, walker->side);
        if (one != 0) {
            u8 count = walker->all != 0 ? 3 : one->unk_9;
            while (walker->at < count) {
                Unk_DllBattle_PokeParam* pokemon = one->party->Get(walker->at);
                if (pokemon != 0 && Fights(pokemon)) {
                    return true;
                }
                walker->at++;
            }
        }
        walker->at = 0;
        walker->side++;
    }
    walker->done = 1;
    return true;
}
