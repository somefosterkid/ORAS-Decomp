#include "types.h"
#include "DllBattle/BtlEventHandlers.h"

//! DllBattle:0x000B288C f_DllBattle_000B288C
extern "C" void f_DllBattle_000B288C(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    int k15 = 2;
    u32 pokemon_c5 = pokemon;
    u16 move;
    u8 slot;
    u32 label;
    Unk_DllBattle_PokeParam* user;
    label = f_DllBattle_00071668(k15);
    if (label == pokemon_c5) {
        Btl_MonCtx* flow_c = flow;
        user = f_DllBattle_00058C4C(flow_c, pokemon);
        move = f_DllBattle_000501B4(user);
        slot = f_DllBattle_00050160(user, move);
        if ((slot != 4) && (f_DllBattle_00056714(user, slot) == 0)) {
            f_DllBattle_0006B618(0x53, 1);
        }
    }
}
