//@flags: fpreg
//! 0x0036D3EC sub_main_0036D3EC
#include "types.h"
#include "main/sub_main_0036D3EC.h"
#include "main/sub_main_0036D684.h"
extern "C" s32 sub_main_0054010C(u32);

static __forceinline u32 GetGroup(u32 id)
{
    return (id & 0x3FC00) >> 10;
}

template <s32 LOW, s32 HIGH>
static __forceinline bool IsIn(u32 group, s32 value)
{
    return group == 0x11 && value >= LOW && value <= HIGH;
}

extern "C" s32 sub_main_0036D3EC(void *arg0, u32 id)
{
    u32 id_c = id;
    s32 special = sub_main_0054010C(id_c);
    u32 group = GetGroup(id_c);
    s32 no = id_c & 0x3FF;

    if (special != 0) {
        if (IsIn<0x82, 0xB3>(group, no)) {
            return 3;
        }
        return 2;
    }
    if (IsIn<0x168, 0x185>(group, no)) {
        return 4;
    }
    if (IsIn<0xE6, 0x153>(group, no)) {
        if (IsIn<0x104, 0x117>(group, no)) {
            return 6;
        }
        if (IsIn<0x118, 0x14E>(group, no)) {
            return 5;
        }
        return 0xA;
    }
    sub_main_0036D684(arg0, id_c);
    return 0xB;
}
