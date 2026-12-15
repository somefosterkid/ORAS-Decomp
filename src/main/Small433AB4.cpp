#include "types.h"

s32 sub_002C47A8(u32 a, u32 b);

// 0x0043AFF4 (sub_001FDD38(o->m4, data_005F488C.m4, 0x11C5)) not matched: only the literal-pool load order differs

//! 0x00433AB4 sub_00433AB4
u32 sub_00433AB4(u32 a, u32 b)
{
    s32 r = sub_002C47A8(b, 0xB8) & 0x80000000;
    if (r < 0) {
        return 0;
    }
    return 1;
}
