#include "DllBattle/BtlEventHandlers.h"

//! DllBattle:0x000BA674 f_DllBattle_000BA674
extern "C" void f_DllBattle_000BA674(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    u32 var_r0;
    if (f_DllBattle_00071668(3) == pokemon) {
        u32 temp_r0 = f_DllBattle_000D22EC(f_DllBattle_00058C4C(flow, pokemon));
        if (temp_r0 > 1U) {
            Btl_RequestSwap* request = static_cast<Btl_RequestSwap*>(f_DllBattle_0006FCC0(flow, 0x2E, pokemon));
            request->unk_4 = pokemon;
            if (temp_r0 <= 0x3E9U) {
                var_r0 = 1;
            } else {
                var_r0 = temp_r0 - 0x3E8;
            }
            request->unk_6 = var_r0;
            f_DllBattle_00051210(&request->text, 2, 0x454);
            f_DllBattle_000511D8(&request->text, pokemon);
            f_DllBattle_0006D88C(flow, request);
        }
    }
}
