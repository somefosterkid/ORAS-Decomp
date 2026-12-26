//! DllBattle:0x000B6E58 sub_DllBattle_000B6E58
#include "types.h"

extern "C" s32 sub_DllBattle_00071668(...);
extern "C" u8 *sub_DllBattle_0006FCC0(...);
extern "C" s32 sub_DllBattle_0006D88C(...);
extern "C" s32 sub_DllBattle_0007CD74(...);

extern "C" void sub_DllBattle_000B6E58(s32 arg0, s32 arg1, s32 arg2)
{
    u8 *temp_r0;
    s32 t;
    if (sub_DllBattle_00071668(3) == arg2) {
        temp_r0 = sub_DllBattle_0006FCC0(arg1, 0x1C, arg2);
        *(u8 *)(temp_r0 + 4) = 3;
        *(s32 *)(temp_r0 + 8) = sub_DllBattle_0007CD74(arg2);
        *(u8 *)(temp_r0 + 0x30) = 1;
        *(u16 *)(temp_r0 + 0xC) = 0x24A;
        *(s32 *)(temp_r0 + 0x10) = arg2;
        t = *(u16 *)(temp_r0 + 0xE);
        t = (s32)((u32)t >> 14);
        t = t << 14;
        *(u16 *)(temp_r0 + 0xE) = (u16)(t | 0x82);
        sub_DllBattle_0006D88C(arg1, temp_r0);
    }
}
