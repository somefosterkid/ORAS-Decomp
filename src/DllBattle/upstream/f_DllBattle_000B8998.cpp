// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_000B8998.cpp
// file: src/main/unsorted/f_DllBattle_000B8998__DllBattle_0x000B8998.cpp
#include "DllBattle/upstream/BattleFlow.h"

// Battle event handlers (guesses, from the values and requests they use).

//! DllBattle:0x000B8998 f_DllBattle_000B8998
extern "C" void f_DllBattle_000B8998(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u8 target = f_DllBattle_00071668(6);
        if (f_DllBattle_0005BCEC(f_DllBattle_00058C4C(flow, target), 0xC) == 0) {
            Btl_RequestCondition* request =
                static_cast<Btl_RequestCondition*>(f_DllBattle_0006FCC0(flow, 0xB, pokemon));
            request->unk_4 = 0xC;
            request->unk_8.raw = f_DllBattle_000D0E24();
            request->unk_F = target;
            f_DllBattle_0006D88C(flow, request);
        }
    }
}
