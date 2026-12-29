//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/EventHandlersRaise.cpp
#include "DllBattle/BtlEventHandlers.h"

// Battle event handlers that change the stages of a pokemon's values (guesses, from the values
// and requests they use). The labels of f_DllBattle_00071668 and the names of the steps are guesses too.

//! DllBattle:0x000CB70C f_DllBattle_000CB70C
extern "C" void f_DllBattle_000CB70C(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        u32 area = f_DllBattle_00050AB4(flow, pokemon) | 0x100;
        u8* list = f_DllBattle_0005070C(flow, 10);
        u32 count = f_DllBattle_0004FB5C(flow, area, list);
        if (count != 0) {
            f_DllBattle_00050884(flow, 1, pokemon);
            Btl_RequestStatMany* request = static_cast<Btl_RequestStatMany*>(f_DllBattle_0006FCC0(flow, 0xD, pokemon));
            request->unk_4 = 1;
            request->unk_16 = count;
            request->unk_17 = -1;
            request->unk_18_1 = 1;
            for (u32 i = 0; i < count; i++) {
                request->unk_C[i] = list[i];
            }
            f_DllBattle_0006D88C(flow, request);
            f_DllBattle_00050884(flow, 2, pokemon);
        }
    }
}
