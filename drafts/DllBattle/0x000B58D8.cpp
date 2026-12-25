#include "types.h"
#include "DllBattle/BtlEventHandlers.h"

//! DllBattle:0x000B58D8 f_DllBattle_000B58D8
extern "C" void f_DllBattle_000B58D8(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    u8 pos;
    u32 move;
    pos = f_DllBattle_00071668(4);
    if ((f_DllBattle_0004FEFC(pos) == pokemon) && (f_DllBattle_00071668(3) != pos)) {
        move = f_DllBattle_00071668(0x12);
        move = move & 0xffff;
        if ((1 <= (s32) f_DllBattle_00071668(0x19)) && (f_DllBattle_000004A8(move, 3) != 0) && (f_DllBattle_0006B618(0x41, 1) != 0)) {
            Btl_Text* text = reinterpret_cast<Btl_Text*>(f_DllBattle_00071668(0x40));
            f_DllBattle_00051210(text, 2, 800);
            f_DllBattle_000511D8(text, pos);
        }
    }
}
