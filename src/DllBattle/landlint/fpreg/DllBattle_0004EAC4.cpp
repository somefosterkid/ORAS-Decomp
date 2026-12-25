//@flags: fpreg
//! DllBattle:0x0004EAC4 sub_DllBattle_0004EAC4
#include "DllBattle/BtlEventHandlers.h"
extern "C" void sub_DllBattle_0004EAC4(Btl_MonCtx *flow, u8 pokemon, u32 k)
{
    Unk_DllBattle_PokeParam *mon = f_DllBattle_00058C4C(flow, pokemon);
    if (f_DllBattle_00051254(mon) == 0) {
        Btl_RequestValueText *r = static_cast<Btl_RequestValueText *>(f_DllBattle_0006FCC0(flow, 4, pokemon));
        r->unk_6 = pokemon;
        r->unk_4 = f_DllBattle_00051230(mon, k);
        r->unk_0_23 = 1;
        f_DllBattle_00051210(&r->text, 2, 0x183);
        f_DllBattle_000511D8(&r->text, pokemon);
        f_DllBattle_0006D88C(flow, r);
    } else {
        Btl_RequestText *r = static_cast<Btl_RequestText *>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        f_DllBattle_00051210(&r->text, 2, 0xD2);
        f_DllBattle_000511D8(&r->text, pokemon);
        r->unk_0_23 = 1;
        f_DllBattle_0006D88C(flow, r);
    }
    f_DllBattle_0006B618(0x53, 1);
}
