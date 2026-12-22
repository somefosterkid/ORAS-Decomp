#include "types.h"
#include "DllBattle/BtlEventHandlers.h"

//! DllBattle:0x000BDDCC f_DllBattle_000BDDCC
extern "C" void f_DllBattle_000BDDCC(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_00071668(0x47) == 0) {
        u8 other = f_DllBattle_00071668(4);
        Unk_DllBattle_PokeParam* attacker = f_DllBattle_00058C4C(flow, other);
        u16 item = attacker->GetM12();
        if (f_DllBattle_00000810(item) != 0 || f_DllBattle_00001ED8(item) != 0) {
            Btl_RequestEffect *r = static_cast<Btl_RequestEffect*>(f_DllBattle_0006FCC0(flow, 0x21, pokemon));
            r->unk_6 = other;
            r->unk_4 = 0;
            f_DllBattle_00051210(&r->text, 2, 0x45A);
            f_DllBattle_000511D8(&r->text, other);
            f_DllBattle_000511D8(&r->text, item);
            f_DllBattle_0006D88C(flow, r);
        }
    }
}
