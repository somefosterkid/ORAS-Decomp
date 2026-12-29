//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/EventHandlersMessage.cpp
#include "DllBattle/BtlEventHandlers.h"

// Battle event handlers that only tell something (guesses, from the values
// and requests they use). The labels of f_DllBattle_00071668 and the names of the steps are guesses too.

static bool Full(Btl_MonCtx* flow, u8 pokemon) {
    return f_DllBattle_0004F808(flow, pokemon) != 0;
}

//! DllBattle:0x000BA4EC f_DllBattle_000BA4EC
extern "C" void f_DllBattle_000BA4EC(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && !Full(flow, pokemon)) {
        Btl_RequestText* request = static_cast<Btl_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        f_DllBattle_00051210(&request->text, 2, 0x2EF);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_0006D88C(flow, request);
        work[6] = 1;
    }
}
