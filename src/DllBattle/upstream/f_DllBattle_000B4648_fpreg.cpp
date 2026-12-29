//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_000B4648.cpp
// file: src/main/unsorted/f_DllBattle_000B4648__DllBattle_0x000B4648.cpp
#include "DllBattle/BtlEventHandlers.h"

// Battle event handlers (guesses, from the values and requests they use).

static u32 ItemParam(Btl_Rec38* factor, u8 param) {
    u16 item = factor->GetM38();
    return f_DllBattle_00050EB0(item, param);
}

static bool IsLucky(Btl_MonCtx* flow, u8 percent) {
    return f_DllBattle_00050034(percent) || f_DllBattle_00050028(flow, 2) != 0;
}

//! DllBattle:0x000B4648 f_DllBattle_000B4648
extern "C" void f_DllBattle_000B4648(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon) {
        if (IsLucky(flow, ItemParam(factor, 3))) {
            *work = f_DllBattle_0006B618(0x3B, 3);
        } else {
            *work = 0;
        }
    }
}
