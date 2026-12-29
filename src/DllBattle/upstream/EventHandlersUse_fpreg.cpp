//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/EventHandlersUse.cpp
#include "DllBattle/BtlEventHandlers.h"

// Battle event handlers that use up the held item (guesses, from the values
// and requests they use). The labels of f_DllBattle_00071668 and the names of the steps are guesses too.

static void Hurt(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work, u32 kind) {
    if (f_DllBattle_00071668(4) == pokemon && f_DllBattle_00071668(0x47) == 0 &&
        f_DllBattle_00050744(f_DllBattle_00071668(0x12)) == 0 && f_DllBattle_00071668(0x1B) == kind) {
        f_DllBattle_000508A8(factor);
        *work = f_DllBattle_00071668(3) + 1;
        Btl_RequestFlags* request = static_cast<Btl_RequestFlags*>(f_DllBattle_0006FCC0(flow, 0, pokemon));
        request->unk_4 |= 2;
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000B2B24 f_DllBattle_000B2B24
extern "C" void f_DllBattle_000B2B24(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    Hurt(factor, flow, pokemon, work, 2);
}

