//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattleEventLists.cpp
#include "DllBattle/upstream/BattleFlow.h"

// The lists of factors and of an event's values (guesses).

extern "C" {
extern Unk_SideEffect data_DllBattle_00011C34[][17];
void f_DllBattle_0002132C(Btl_MonCtx* flow, u8 side, u8 kind);
}

//! DllBattle:0x000B61FC f_DllBattle_000B61FC
extern "C" void f_DllBattle_000B61FC(Btl_MonCtx* flow) {
    for (u32 side = 0; side < 2; side++) {
        for (u32 kind = 0; kind < 17; kind++) {
            Unk_SideEffect* effect = &data_DllBattle_00011C34[side][kind];
            if (effect->count != 0 && effect->time.type == 2) {
                effect->turns++;
                if (effect->turns >= effect->time.turns) {
                    effect->count = 0;
                    effect->time.type = 0;
                    f_DllBattle_00051108(effect->factor);
                    effect->factor = 0;
                    f_DllBattle_0002132C(flow, side, kind);
                }
            }
        }
    }
}
