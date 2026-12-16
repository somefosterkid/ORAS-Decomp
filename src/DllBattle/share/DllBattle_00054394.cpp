//@flags: O2
//! DllBattle:0x00054394 sub_DllBattle_00054394
#include "types.h"
extern "C" s32 sub_DllBattle_00000508(...);
extern "C" s32 sub_DllBattle_00001020(...);
extern "C" s32 sub_DllBattle_00001668(...);
extern "C" s32 sub_DllBattle_000016B0(...);
extern "C" s32 sub_DllBattle_000016E8(...);
extern "C" void sub_DllBattle_000565E4(...);
extern "C" void sub_DllBattle_00064AAC(...);
extern u8 data_DllBattle_00104AC8[];
extern "C" void sub_DllBattle_00054394(u8 *p)
{
    s32 buf[5];
    sub_DllBattle_000016B0(p + 4, *(s32 *)(p + 0xf4), 0x53, 1);
    sub_DllBattle_000016B0(p + 4, *(s32 *)(p + 0xf4), 0x5c, 1);
    sub_DllBattle_000016B0(p + 4, *(s32 *)(p + 0xf4), 0x5e, 1);
    sub_DllBattle_000565E4(p, *(s32 *)(p + 0xf4), 4);
    s32 h = sub_DllBattle_00001020(*(s32 *)(p + 0xf4), 0x5c);
    s32 i = *(s32 *)(data_DllBattle_00104AC8 + 0x14);
    s32 a = *(s32 *)(p + 0x1c);
    if (i == 0xffff) i = *(s32 *)(p + 0x34);
    s32 v = sub_DllBattle_00000508(a, i);
    sub_DllBattle_00001668(buf, v, 6);
    sub_DllBattle_00064AAC(h, 0, buf);
    buf[0] = 1;
    sub_DllBattle_000016E8(p + 4, *(s32 *)(p + 0xf4), 0xc, 1);
}
