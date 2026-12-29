// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/EventHandlersRaise.cpp
#include "DllBattle/BtlEventHandlers.h"

// Battle event handlers that change the stages of a pokemon's values (guesses, from the values
// and requests they use). The labels of f_DllBattle_00071668 and the names of the steps are guesses too.

//! DllBattle:0x000C3F7C f_DllBattle_000C3F7C
extern "C" void f_DllBattle_000C3F7C(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon &&
        f_DllBattle_000004A8(static_cast<u16>(f_DllBattle_00071668(0x12)), 0) != 0) {
        Btl_RequestStat* request = static_cast<Btl_RequestStat*>(f_DllBattle_0006FCC0(flow, 0xD, pokemon));
        request->unk_4 = 1;
        request->unk_17 = -2;
        request->unk_16 = 1;
        request->unk_18_1 = 1;
        request->unk_18_2 = 1;
        request->unk_18_4 = 1;
        request->unk_C = f_DllBattle_00071668(3);
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000CBF28 f_DllBattle_000CBF28
extern "C" void f_DllBattle_000CBF28(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(0x23) == 6 && f_DllBattle_00071668(2) == pokemon) {
        Btl_RequestStat* request = static_cast<Btl_RequestStat*>(f_DllBattle_0006FCC0(flow, 0xD, pokemon));
        request->unk_0_23 = 1;
        request->unk_4 = 5;
        request->unk_17 = 1;
        request->unk_18_1 = 0;
        request->unk_C = pokemon;
        request->unk_16 = 1;
        f_DllBattle_0006D88C(flow, request);
    }
}
