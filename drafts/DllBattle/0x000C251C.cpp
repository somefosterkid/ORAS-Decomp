#include "types.h"
#include "DllBattle/BtlEventHandlers.h"

//! DllBattle:0x000C251C f_DllBattle_000C251C
extern "C" void f_DllBattle_000C251C(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    u32 pokemon_c = pokemon;
    u16 move;
    Btl_Text* text;
    if (f_DllBattle_00071668(2) == pokemon_c) {
        text = reinterpret_cast<Btl_Text*>(f_DllBattle_00071668(0x40));
        move = f_DllBattle_00071668(0x12);
        f_DllBattle_00051210(text, 1, 127);
        f_DllBattle_000511D8(text, move);
        f_DllBattle_0006B618(0x53, 1);
    }
}
