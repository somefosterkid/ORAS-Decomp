#include "types.h"
#include "DllBattle/BtlEventHandlers.h"

//! DllBattle:0x000CCC24 f_DllBattle_000CCC24
extern "C" void f_DllBattle_000CCC24(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    if (f_DllBattle_00071668(2) == pokemon) {
        u8 value = f_DllBattle_00071668(0x3a);
        if (f_DllBattle_0004F9EC(value)) {
            Unk_DllBattle_PokeParam* user = f_DllBattle_00058C4C(flow, pokemon);
            u32 amount = f_DllBattle_00051230(user, 8);
            f_DllBattle_00050884(flow, 1, pokemon);
            Btl_RequestEffect *r = static_cast<Btl_RequestEffect*>(f_DllBattle_0006FCC0(flow, 6, pokemon));
            r->unk_6 = pokemon;
            r->unk_4 = amount;
            f_DllBattle_0006D88C(flow, r);
            f_DllBattle_00050884(flow, 2, pokemon);
        }
    }
}
