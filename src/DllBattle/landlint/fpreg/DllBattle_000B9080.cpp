//@flags: fpreg
#include "types.h"
#include "DllBattle/BtlEventHandlers.h"

//! DllBattle:0x000B9080 f_DllBattle_000B9080
extern "C" void f_DllBattle_000B9080(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u8 other = f_DllBattle_00071668(6);
        Unk_DllBattle_PokeParam* attacker = f_DllBattle_00058C4C(flow, other);
        u16 item = attacker->GetM12();
        if (f_DllBattle_00000810(item) != 0) {
            Btl_RequestEffect *r = static_cast<Btl_RequestEffect*>(f_DllBattle_0006FCC0(flow, 0x21, pokemon));
            r->unk_6 = other;
            r->unk_4 = 0;
            f_DllBattle_00051210(&r->text, 2, 0x308);
            f_DllBattle_000511D8(&r->text, pokemon);
            f_DllBattle_000511D8(&r->text, item);
            f_DllBattle_0006D88C(flow, r);
            Btl_RequestSwap *r2 = static_cast<Btl_RequestSwap*>(f_DllBattle_0006FCC0(flow, 0x23, pokemon));
            r2->unk_6 = item;
            r2->unk_4 = pokemon;
            r2->unk_0_24 = 1;
            r2->unk_5 = 1;
            f_DllBattle_0006D88C(flow, r2);
        }
    }
}
