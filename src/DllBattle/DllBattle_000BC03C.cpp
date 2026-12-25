//@flags: O2
//! DllBattle:0x000BC03C sub_DllBattle_000BC03C
#include "types.h"
#include "DllBattle/Btl_Rec38.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_0007A934.h"
#include "DllBattle/sub_DllBattle_000506F8.h"
#include "DllBattle/sub_DllBattle_0006B618.h"

extern "C" void sub_DllBattle_000BC03C(Btl_Rec38 *factor, Btl_MonCtx *flow, s32 pokemon) {
    u32 var_r1;
    u8 temp_r4;

    if (sub_DllBattle_00071668(3) == pokemon) {
        temp_r4 = sub_DllBattle_0007A934(sub_DllBattle_00058C4C(flow, pokemon), 0xF);
        s32 v_h = (u16) (sub_DllBattle_000506F8(0x65) + 0x32);
        var_r1 = (u16) ((u32) (temp_r4 * v_h) / 100);
        if (var_r1 == 0) {
            var_r1 = 1;
        }
        sub_DllBattle_0006B618(0x38, var_r1);
    }
}
