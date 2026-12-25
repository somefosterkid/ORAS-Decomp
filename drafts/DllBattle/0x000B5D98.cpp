#include "types.h"
#include "DllBattle/BtlEventHandlers.h"

//! DllBattle:0x000B5D98 f_DllBattle_000B5D98
extern "C" void f_DllBattle_000B5D98(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    u8 pos = f_DllBattle_00071668(4);
    u16 move;
    if (f_DllBattle_0004FEFC(pos) == pokemon) {
        move = f_DllBattle_00071668(0x12);
        if ((f_DllBattle_00000438(move) != 0) && (f_DllBattle_0006B618(0x41, 1) != 0)) {
            Btl_Text* text = reinterpret_cast<Btl_Text*>(f_DllBattle_00071668(0x40));
            f_DllBattle_00051210(text, 1, 0xd5);
            f_DllBattle_000511D8(text, move);
            f_DllBattle_0006B618(0x53, 1);
        }
    }
}
