//@flags: fpreg
#include "types.h"
#include "DllBattle/BtlEventHandlers.h"

//! DllBattle:0x000BFCE0 f_DllBattle_000BFCE0
extern "C" void f_DllBattle_000BFCE0(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        Btl_Text* text = reinterpret_cast<Btl_Text*>(f_DllBattle_00071668(0x40));
        switch (*work) {
        case 2:
            f_DllBattle_00051210(text, 2, 0x2EC);
            f_DllBattle_000511D8(text, pokemon);
            f_DllBattle_0006B618(0x53, 1);
            return;
        case 1:
            f_DllBattle_00051210(text, 2, 0x2E9);
            f_DllBattle_000511D8(text, pokemon);
            f_DllBattle_0006B618(0x53, 1);
            return;
        }
    }
}
