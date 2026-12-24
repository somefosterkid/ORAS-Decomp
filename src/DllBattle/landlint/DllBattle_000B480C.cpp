#include "types.h"
#include "DllBattle/BtlEventHandlers.h"

static u8 ItemParam(Btl_Rec38* factor, u8 param) {
    return f_DllBattle_00050EB0(factor->GetM38(), param);
}

//! DllBattle:0x000B480C f_DllBattle_000B480C
extern "C" void f_DllBattle_000B480C(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    Btl_MonCtx* flow_c68 = flow;
    u8 pokemon_c13 = pokemon;
    if (f_DllBattle_00071668(0xC) != 6 && f_DllBattle_00071668(2) == pokemon_c13) {
        u8 a_12 = pokemon_c13;
        f_DllBattle_00058C4C(flow_c68, a_12);
        if (f_DllBattle_0005066C(flow_c68, pokemon_c13, ItemParam(factor, 3)) != 0) {
            f_DllBattle_000508A8(factor);
            f_DllBattle_00050884(flow_c68, 0, pokemon_c13);
        }
    }
}
