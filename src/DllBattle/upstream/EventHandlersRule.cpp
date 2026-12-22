// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/EventHandlersRule.cpp
#include "DllBattle/BtlEventHandlers.h"
#include "DllBattle/upstream/EventHandlersRule.h"

// Battle event handlers that look something up: a rule in a table, a move among the pokemon's own.
// The helpers are plain static functions: with `inline` the compiler expands them in another way, and the
// arguments are not kept as in the game.

// one row for each of the first two effects, by the factor's number
extern "C" const Unk_DllBattle_Rule data_DllBattle_00011C34[][17];

static bool IsForm(Btl_MonCtx* flow, u8 pokemon) {
    Unk_DllBattle_PokeParam* user = f_DllBattle_00058C4C(flow, pokemon);
    if (user->GetM0c() == 0x1A5) {
        return true;
    }
    return false;
}

//! DllBattle:0x000CE79C f_DllBattle_000CE79C
extern "C" void f_DllBattle_000CE79C(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (work[0] == 0) {
        return;
    }
    if (!IsForm(flow, pokemon)) {
        return;
    }
    if (f_DllBattle_00071668(2) != pokemon) {
        return;
    }
    u32 move = f_DllBattle_00071668(0x10);
    u32 own = factor->GetM38();
    if (move != own) {
        f_DllBattle_0004E870(factor, flow, pokemon, 0, 0);
    }
}
