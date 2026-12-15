#include "types.h"

void sub_00126174(s32, s32, s32);

//! 0x001E988C sub_001E988C
u32 sub_001E988C(u8 *p, s32 i)
{
    if (i < 6)
        return ((u32 *)(p + 0x28))[i];
    sub_00126174(0, 0, 0);
    return 0;
}

//! 0x001E98B8 sub_001E98B8
u32 sub_001E98B8(u8 *p, s32 i)
{
    if (i < 6)
        return ((u32 *)(p + 0x10))[i];
    sub_00126174(0, 0, 0);
    return 0;
}

//! 0x001E98E4 sub_001E98E4
u32 sub_001E98E4(u8 *p, s32 i)
{
    if (i < 6)
        return ((u32 *)(p + 0x40))[i];
    sub_00126174(0, 0, 0);
    return 0;
}
