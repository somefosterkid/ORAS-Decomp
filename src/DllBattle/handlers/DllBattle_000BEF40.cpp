#include "types.h"
#include "DllBattle/Unk_DllBattle_BtlSetup.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_0006B618.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/sub_DllBattle_0007A934.h"

//! DllBattle:0x000BEF40 sub_DllBattle_000BEF40
extern "C" void sub_DllBattle_000BEF40(s32 arg0, Unk_DllBattle_BtlSetup *flow, s32 arg2) {
    u32 temp_r0;
    u32 var_r1;
    if (sub_DllBattle_00071668(3) == arg2) {
        temp_r0 = sub_DllBattle_0007A934(sub_DllBattle_00058C4C(flow, (u8)sub_DllBattle_00071668(4)), 0xD);
        var_r1 = (u32) ((temp_r0 + (temp_r0 >> 0x1F)) << 0xF) >> 0x10;
        if (var_r1 == 0) {
            var_r1 = 1;
        }
        sub_DllBattle_0006B618(0x38, var_r1);
    }
}
