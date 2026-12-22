// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/EventHandlersItem.cpp
#include "DllBattle/BtlEventHandlers.h"

// Battle event handlers that use a parameter of the factor's item.
// The helpers are plain static functions: with `inline` the compiler expands them in another way, and the
// arguments are not kept as in the game.

static u32 ItemParam(Btl_Rec38* factor, u8 param) {
    u16 item = factor->GetM38();
    return f_DllBattle_00050EB0(item, param);
}

//! DllBattle:0x000B1088 f_DllBattle_000B1088
extern "C" void f_DllBattle_000B1088(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) != pokemon) {
        return;
    }
    if (f_DllBattle_00071668(0x4E) != 0) {
        return;
    }
    u32 damage = f_DllBattle_00071668(0x33);
    if (damage == 0) {
        return;
    }
    u32 value = damage / ItemParam(factor, 3);
    if (value == 0) {
        value = 1;
    }
    Btl_RequestValueText* request = static_cast<Btl_RequestValueText*>(f_DllBattle_0006FCC0(flow, 4, pokemon));
    request->unk_6 = pokemon;
    request->unk_4 = value;
    f_DllBattle_00051210(&request->text, 2, 0x398);
    f_DllBattle_000511D8(&request->text, pokemon);
    f_DllBattle_000511D8(&request->text, factor->GetM38());
    f_DllBattle_0006D88C(flow, request);
}
