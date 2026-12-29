// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/EventHandlersPower.cpp
#include "DllBattle/BtlEventHandlers.h"

// Battle event handlers that scale a move's numbers (guesses, from the values
// and requests they use). The labels of f_DllBattle_00071668 and the names of the steps are guesses too.

//! DllBattle:0x000B055C f_DllBattle_000B055C
extern "C" void f_DllBattle_000B055C(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        Unk_DllBattle_PokeParam* user = f_DllBattle_00058C4C(flow, pokemon);
        if (user->GetM0c() == 0x84 && f_DllBattle_00056258(user) == 0) {
            f_DllBattle_00050DC0(0x36, 0x2000);
        }
    }
}

