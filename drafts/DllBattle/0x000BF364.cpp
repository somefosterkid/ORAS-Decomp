//@flags: fpreg
#include "types.h"
#include "DllBattle/BtlEventHandlers.h"

//! DllBattle:0x000BF364 f_DllBattle_000BF364
extern "C" void f_DllBattle_000BF364(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    s32 msg;
    Btl_Text* text;
    u32 who;
    if ((f_DllBattle_00071668(3) == pokemon) && (f_DllBattle_00071668(0x1E) == 8)) {
        text = reinterpret_cast<Btl_Text*>(f_DllBattle_00071668(0x40));
        who = (u8) f_DllBattle_00071668(4);
        switch (factor->GetM38()) {
        case 0xFA: msg = 0x33B; break;
        case 0x14: msg = 0x326; break;
        case 0x23: msg = 0x32D; break;
        case 0x53: msg = 0x33E; break;
        case 0x80: msg = 0x334; break;
        case 0x148: msg = 0x344; break;
        case 0x1CF: msg = 0x341; break;
        case 0x263: msg = 0x4D2; break;
        default: return;
        }
        f_DllBattle_00051210(text, 2, msg);
        f_DllBattle_000511D8(text, who);
        f_DllBattle_000511D8(text, pokemon);
    }
}
