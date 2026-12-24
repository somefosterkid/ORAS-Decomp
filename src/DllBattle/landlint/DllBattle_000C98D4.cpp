#include "DllBattle/BtlEventHandlers.h"

//! DllBattle:0x000C98D4 f_DllBattle_000C98D4
extern "C" void f_DllBattle_000C98D4(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    if ((f_DllBattle_00071668(2) == pokemon) && ((u16) f_DllBattle_00071668(0x1E) == 5)) {
        Unk_DllBattle_PokeParam* user = f_DllBattle_00058C4C(flow, pokemon);
        f_DllBattle_0006B618(0x33, 0);
        Btl_RequestValueText* request = static_cast<Btl_RequestValueText*>(f_DllBattle_0006FCC0(flow, 4, pokemon));
        u32 temp_r1 = f_DllBattle_00051230(user, 8);
        request->unk_6 = pokemon;
        request->unk_4 = temp_r1;
        request->unk_0_23 = 1;
        f_DllBattle_0006D88C(flow, request);
    }
}
