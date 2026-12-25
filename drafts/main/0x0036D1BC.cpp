//@flags: fpreg
//! 0x0036D1BC sub_main_0036D1BC
#include "types.h"
extern "C" s32 sub_main_0054010C(u32);
extern "C" s32 sub_main_0036D684(s32, u32);

static __forceinline u32 GetGroup(u32 id)
{
    return (id & 0x3FC00) >> 10;
}

template <s32 LOW, s32 HIGH>
static __forceinline bool IsIn(u32 group, s32 value)
{
    return group == 0x11 && value >= LOW && value <= HIGH;
}

extern "C" s32 sub_main_0036D1BC(s32 arg0, u32 id)
{
  u32 id_l = id;
  s32 arg0_l = arg0;
    s32 special = sub_main_0054010C(id_l);
    u32 group = GetGroup(id_l);
    s32 no = id_l & 0x3FF;

    if (special != 0) {
        if (IsIn<0x82, 0xB3>(group, no)) {
            return 3;
        }
        return 2;
    }
    if (IsIn<0x154, 0x167>(group, no)) {
        return 7;
    }
    if (IsIn<0x168, 0x185>(group, no)) {
        return 4;
    }
    if (IsIn<0x186, 0x18F>(group, no)) {
        return 9;
    }
    if (IsIn<0xE6, 0x153>(group, no)) {
        if (IsIn<0x104, 0x117>(group, no)) {
            return 6;
        }
        if (IsIn<0x118, 0x14E>(group, no)) {
            return 5;
        }
        return 6;
    }
    sub_main_0036D684(arg0_l, id_l);
    return 0xB;
}
