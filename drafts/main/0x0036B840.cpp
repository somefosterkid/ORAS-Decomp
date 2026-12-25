//@flags: O2
//! 0x0036B840 sub_main_0036B840
#include "types.h"
#include "proto/sub_main_0036B840.h"

extern "C" s32 sub_main_0054010C(u32 id);

static __forceinline u8 GetKind(u32 id)
{
    return (id & 0x3FC00) >> 10;
}

static __forceinline s32 GetIndex(u32 id)
{
    return id & 0x3FF;
}

extern "C" s8 sub_main_0036B840(void *a0)
{
    const u32 *id = static_cast<const u32 *>(a0);
    if ((s32)(*id & 0x80000000) >= 0)
        return 0;
    if (sub_main_0054010C(*id))
        return 1;
    if (GetKind(*id) == 0x11 && GetIndex(*id) >= 0xB4 && GetIndex(*id) <= 0xC7)
        return 2;
    if (GetKind(*id) == 0x11 && GetIndex(*id) >= 0x168 && GetIndex(*id) <= 0x185)
        return 3;
    if (GetKind(*id) == 0x11 && GetIndex(*id) >= 0x186 && GetIndex(*id) < 0x190)
        return 4;
    if (GetKind(*id) == 0x11 && GetIndex(*id) >= 0xE6 && GetIndex(*id) < 0x154)
        return 5;
    if (GetKind(*id) == 0x11 && GetIndex(*id) >= 0xC8 && GetIndex(*id) <= 0xDB)
        return 6;
    if (GetKind(*id) == 0x11 && GetIndex(*id) >= 0x258 && GetIndex(*id) <= 0x275)
        return 7;
    if (GetKind(*id) == 0x11 && GetIndex(*id) >= 0x276 && GetIndex(*id) < 0x294)
        return 8;
    return 9;
}
