// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattleEventLists.cpp
#include "DllBattle/upstream/BattleFlow.h"

// The lists of factors and of an event's values (guesses).

extern "C" {
extern Unk_SideEffect data_DllBattle_00011C34[][17];
void f_DllBattle_0002132C(Btl_MonCtx* flow, u8 side, u8 kind);
}

//! DllBattle:0x000718D0 f_DllBattle_000718D0
extern "C" void f_DllBattle_000718D0() {
    while (data_DllBattle_000073D4.top < 0x60) {
        if (data_DllBattle_000073D4.labels[data_DllBattle_000073D4.top] == 0) {
            break;
        }
        data_DllBattle_000073D4.top++;
    }
    if (data_DllBattle_000073D4.top < 0x5F) {
        u32 i = data_DllBattle_000073D4.top++;
        data_DllBattle_000073D4.labels[i] = 1;
    } else {
        f_DllBattle_000003B8(0, 0, 0);
    }
}
