#include "types.h"
#include "DllBattle/BtlEventHandlers.h"

//! DllBattle:0x000C5E5C f_DllBattle_000C5E5C
extern "C" void f_DllBattle_000C5E5C(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    if (f_DllBattle_00071668(2) == pokemon) {
        Unk_DllBattle_PokeParam* user = f_DllBattle_00058C4C(flow, pokemon);
        if (f_DllBattle_0007399C(user) != 0 && (f_DllBattle_00050034(0x21) || f_DllBattle_00050028(flow, 1) != 0)) {
            Btl_RequestCure *r = static_cast<Btl_RequestCure*>(f_DllBattle_0006FCC0(flow, 0xA, pokemon));
            r->unk_0_23 = 1;
            r->unk_0_25 = 1;
            r->unk_5 = pokemon;
            r->unk_4 = 0x26;
            r->unk_11 = 1;
            f_DllBattle_0006D88C(flow, r);
        }
    }
}
