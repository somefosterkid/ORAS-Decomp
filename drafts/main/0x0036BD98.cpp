//! 0x0036BD98 sub_main_0036BD98
#include "types.h"

extern "C" s32 sub_main_0054010C(u32 id);

static __forceinline u8 GetKind(u32 id)
{
    return (id & 0x3FC00) >> 10;
}

static __forceinline s32 GetIndex(u32 id)
{
    return static_cast<u16>(id & 0x3FF);
}

extern "C" s32 sub_main_0036BD98(void *a0)
{
    const volatile u32 *id = static_cast<const volatile u32 *>(a0);
    u32 v = *id;
    if ((s32)(v & 0x80000000) >= 0)
        return 0;
    if (sub_main_0054010C(v)) {
        v = *id;
        if (GetKind(v) == 0x11 && GetIndex(v) >= 0x82 && GetIndex(v) <= 0xB3)
            return 7;
        return 1;
    }
    v = *id;
    if (GetKind(v) == 0x11 && GetIndex(v) >= 0xB4 && GetIndex(v) <= 0xC7)
        return 2;
    v = *id;
    if (GetKind(v) == 0x11 && GetIndex(v) >= 0x186 && GetIndex(v) < 0x190)
        return 3;
    v = *id;
    if (GetKind(v) == 0x11 && GetIndex(v) >= 0xDC && GetIndex(v) <= 0xE5)
        return 9;
    v = *id;
    if (GetKind(v) == 0x11 && GetIndex(v) >= 0xE6 && GetIndex(v) < 0x154) {
        v = *id;
        if (GetKind(v) == 0x11 && GetIndex(v) >= 0x104 && GetIndex(v) < 0x118)
            return 6;
        v = *id;
        if (GetKind(v) == 0x11 && GetIndex(v) >= 0x118 && GetIndex(v) <= 0x14E)
            return 8;
        return 4;
    }
    v = *id;
    if (GetKind(v) == 0x11 && GetIndex(v) >= 0xC8 && GetIndex(v) <= 0xDB)
        return 5;
    if (GetKind(*id) == 0x11)
        return 0xA;
    return 0xA;
}
