//! 0x00542CD0 sub_main_00542CD0
#include "types.h"
static __forceinline u64 Make(u32 a, u32 b, u32 c) {
    u64 k = (u64)((a << 24) | (b << 13) | ((u32)(c << 30) >> 8)) << 32;
    return k;
}
extern "C" u64 sub_main_00542CD0(u32 p1, u32 p2, u32 p3, u32 p4, u32 p5)
{
    u64 k = Make(p5, p4, p3);
    k |= (u64)0x200000 << 32;
    k |= p2;
    return k;
}
