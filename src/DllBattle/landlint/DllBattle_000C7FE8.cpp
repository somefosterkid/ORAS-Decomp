#include "types.h"
#include "DllBattle/BtlEventHandlers.h"

//! DllBattle:0x000C7FE8 f_DllBattle_000C7FE8
extern "C" void f_DllBattle_000C7FE8(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    if (f_DllBattle_00071668(4) == pokemon && f_DllBattle_00071668(0x47) == 0) {
        u16 move = f_DllBattle_00071668(0x12);
        if (f_DllBattle_000004A8(move, 0) != 0) {
            u8 other = f_DllBattle_00071668(3);
            Unk_DllBattle_PokeParam* attacker = f_DllBattle_00058C4C(flow, other);
            if (!f_DllBattle_00063DCC(attacker)) {
                Btl_RequestEffect *r = static_cast<Btl_RequestEffect*>(f_DllBattle_0006FCC0(flow, 6, pokemon));
                r->unk_6 = other;
                r->unk_0_23 = 1;
                r->unk_4 = f_DllBattle_00051230(attacker, 8);
                f_DllBattle_00051210(&r->text, 2, 0x1ae);
                f_DllBattle_000511D8(&r->text, other);
                f_DllBattle_0006D88C(flow, r);
            }
        }
    }
}
