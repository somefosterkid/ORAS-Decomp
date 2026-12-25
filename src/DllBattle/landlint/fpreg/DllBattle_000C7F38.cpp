//@flags: fpreg
//! DllBattle:0x000C7F38 sub_DllBattle_000C7F38
#include "DllBattle/sub_DllBattle_000504E4.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/sub_DllBattle_0006B618.h"
#include "DllBattle/sub_DllBattle_00000830.h"
#include "DllBattle/sub_DllBattle_000ADA50.h"

extern "C" void sub_DllBattle_000C7F38(s32 value, s32 value2, s32 value3) {
    u16 value4;
    u32 count;
    u32 i;
    if (sub_DllBattle_000504E4((u8)sub_DllBattle_00071668(3U), value3) == 0) {
        count = (u32) sub_DllBattle_00071668(5U);
        for (i = 0; i < count; i += 1) {
            if (sub_DllBattle_00071668((u8) (i + 6)) == value3) {
                sub_DllBattle_0006B618(0x21, (u8) (sub_DllBattle_00071668(0x21U) + 1));
                return;
            }
        }
        value4 = sub_DllBattle_00071668(0x12U);
        if ((sub_DllBattle_00000830(value4) == 0xA) || (sub_DllBattle_000ADA50(value4) != 0)) {
            sub_DllBattle_0006B618(0x21, (u8) (sub_DllBattle_00071668(0x21U) + 1));
        }
    }
}
