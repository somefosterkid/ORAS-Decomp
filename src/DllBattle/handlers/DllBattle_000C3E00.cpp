#include "DllBattle/BtlEventHandlers.h"

//! DllBattle:0x000C3E00 f_DllBattle_000C3E00
extern "C" void f_DllBattle_000C3E00(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    u8 var_r4;
    if (f_DllBattle_00071668(3) == pokemon) {
        s32 temp_r0 = f_DllBattle_0004FA68(f_DllBattle_00058C4C(flow, pokemon), 4);
        bool report = true;
        if ((temp_r0 != 0) && (var_r4 = temp_r0 - 1, ((u32) var_r4 < 0x18U))) {
            report = f_DllBattle_00050AB4(flow, var_r4) == 0xA;
        } else {
            var_r4 = 0x1F;
        }
        if (report) {
            f_DllBattle_0006B618(0x42, 1);
        }
        f_DllBattle_0006E128(flow, pokemon, 0, 0);
        work[0] = 1;
        work[1] = (s32) var_r4;
    }
}
