// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_0001D880.cpp
#include "DllBattle/upstream/f_DllBattle_0001D880.h"
//! DllBattle:0x0001D880 f_DllBattle_0001D880
extern "C" u32 f_DllBattle_0001D880(Btl_MonCtx* flow, u32 value, u8 pokemon) {
    u8 kind = flow->rule->setup->unk_0;
    if (kind != 0 && kind != 1) {
        return 0;
    }
    Unk_DllBattle_Prize* prize = reinterpret_cast<Unk_DllBattle_PrizeServer*>(flow->unk_0)->prize;
    if (!prize->fixed) {
        prize->money += value;
        if (prize->money > 99999) {
            prize->money = 99999;
        }
    }
    return 1;
}
