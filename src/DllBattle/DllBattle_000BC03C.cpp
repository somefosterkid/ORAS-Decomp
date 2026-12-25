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
    u32 value;
    u8 value2;

    if (sub_DllBattle_00071668(3) == pokemon) {
        value2 = sub_DllBattle_0007A934(sub_DllBattle_00058C4C(flow, pokemon), 0xF);
        s32 v_h = (u16) (sub_DllBattle_000506F8(0x65) + 0x32);
        value = (u16) ((u32) (value2 * v_h) / 100);
        if (value == 0) {
            value = 1;
        }
        sub_DllBattle_0006B618(0x38, value);
    }
}
