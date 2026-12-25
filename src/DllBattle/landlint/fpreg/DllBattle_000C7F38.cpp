//@flags: fpreg
//! DllBattle:0x000C7F38 sub_DllBattle_000C7F38
#include "DllBattle/sub_DllBattle_000504E4.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/sub_DllBattle_0006B618.h"
#include "DllBattle/sub_DllBattle_00000830.h"
#include "DllBattle/sub_DllBattle_000ADA50.h"

extern "C" void sub_DllBattle_000C7F38(s32 arg0, s32 arg1, s32 arg2) {
    u16 temp_r4;
    u32 temp_r0;
    u32 var_r4;
    if (sub_DllBattle_000504E4((u8)sub_DllBattle_00071668(3U), arg2) == 0) {
        temp_r0 = (u32) sub_DllBattle_00071668(5U);
        for (var_r4 = 0; var_r4 < temp_r0; var_r4 += 1) {
            if (sub_DllBattle_00071668((u8) (var_r4 + 6)) == arg2) {
                sub_DllBattle_0006B618(0x21, (u8) (sub_DllBattle_00071668(0x21U) + 1));
                return;
            }
        }
        temp_r4 = sub_DllBattle_00071668(0x12U);
        if ((sub_DllBattle_00000830(temp_r4) == 0xA) || (sub_DllBattle_000ADA50(temp_r4) != 0)) {
            sub_DllBattle_0006B618(0x21, (u8) (sub_DllBattle_00071668(0x21U) + 1));
        }
    }
}
