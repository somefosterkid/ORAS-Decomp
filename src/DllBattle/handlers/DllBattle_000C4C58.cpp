#include "DllBattle/BtlEventHandlers.h"

//! DllBattle:0x000C4C58 f_DllBattle_000C4C58
extern "C" void f_DllBattle_000C4C58(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    if (f_DllBattle_00071668(3) == pokemon) {
        Unk_DllBattle_PokeParam* user = f_DllBattle_00058C4C(flow, f_DllBattle_00071668(4));
        u16 temp_r0_2 = user->m_c;
        switch (temp_r0_2) {                        
        case 0x32:
        case 0x33:
            f_DllBattle_0006B618(0x41, 1);
            return;
        case 0x5E:
            if (f_DllBattle_000D20C4(user) == 0) {
            default:
                if ((f_DllBattle_0005BCEC(user, 0x1F) != 0) || (f_DllBattle_0005BCEC(user, 0x15) != 0)) {
                    f_DllBattle_0006B618(0x41, 1);
                    return;
                }
            } else {
                f_DllBattle_0006B618(0x41, 1);
                return;
            }
            break;
        }
    }
}
