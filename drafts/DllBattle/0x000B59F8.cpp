#include "types.h"
#include "DllBattle/BtlEventHandlers.h"

//! DllBattle:0x000B59F8 f_DllBattle_000B59F8
extern "C" void f_DllBattle_000B59F8(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    u8 kind;
    u16 kind_c;
    u8 pos = f_DllBattle_00071668(4);
    if (f_DllBattle_0004FEFC(pos) == pokemon) {
        u16 move = f_DllBattle_00071668(0x12);
        kind = f_DllBattle_000004A0(move, 0x1b);
        kind_c = kind;
        if ((f_DllBattle_00000438(move) != 0) && (kind_c == 5 || kind_c == 4) && (f_DllBattle_0006B618(0x41, 1) != 0)) {
            Btl_Text* text = reinterpret_cast<Btl_Text*>(f_DllBattle_00071668(0x40));
            f_DllBattle_00051210(text, 2, 0x31d);
            f_DllBattle_000511D8(text, pos);
        }
    }
}
