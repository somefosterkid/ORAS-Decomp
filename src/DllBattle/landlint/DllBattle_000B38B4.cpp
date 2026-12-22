#include "types.h"
#include "DllBattle/BtlEventHandlers.h"

static u32 ItemParam(Btl_Rec38* factor, u8 param) {
    return f_DllBattle_00050EB0(factor->GetM38(), param);
}

//! DllBattle:0x000B38B4 f_DllBattle_000B38B4
extern "C" void f_DllBattle_000B38B4(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    if (f_DllBattle_00071668(2) == pokemon) {
        f_DllBattle_00058C4C(flow, pokemon);
        f_DllBattle_000500D4(factor, flow, pokemon, ItemParam(factor, 3), 0);
    }
}
