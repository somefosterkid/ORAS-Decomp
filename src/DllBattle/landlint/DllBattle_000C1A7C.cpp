#include "types.h"
#include "DllBattle/BtlEventHandlers.h"

//! DllBattle:0x000C1A7C f_DllBattle_000C1A7C
extern "C" void f_DllBattle_000C1A7C(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    if (f_DllBattle_00071668(4) == pokemon && f_DllBattle_00050744(f_DllBattle_00071668(0x12)) == 0 && f_DllBattle_00063DCC(f_DllBattle_00058C4C(flow, pokemon)) != 0) {
        u8 other = f_DllBattle_00071668(3);
        Unk_DllBattle_PokeParam* attacker = f_DllBattle_00058C4C(flow, other);
        u16 move = f_DllBattle_00071668(0x14);
        u32 slot = f_DllBattle_00050160(attacker, move);
        if (slot != 4) {
            Btl_RequestBytesText *r = static_cast<Btl_RequestBytesText*>(f_DllBattle_0006FCC0(flow, 9, pokemon));
            r->unk_5 = other;
            r->unk_6 = slot;
            r->unk_4 = 0 - f_DllBattle_00056714(attacker, slot);
            r->unk_7 |= 2;
            f_DllBattle_00051210(&r->text, 2, 0x27B);
            f_DllBattle_000511D8(&r->text, other);
            f_DllBattle_000511D8(&r->text, move);
            f_DllBattle_0006D88C(flow, r);
        }
        f_DllBattle_00051108(factor);
    }
}
