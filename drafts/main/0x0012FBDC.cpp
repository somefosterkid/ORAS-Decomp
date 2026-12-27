//! 0x0012FBDC sub_main_0012FBDC
#include "types.h"
extern "C" s32 sub_main_0013EB2C(s64 *q, u32 lo, u32 k0, u32 k1, s32 shift);
static __forceinline s64 Sub(const s64 &a, const s64 &b) { return a - b; }
static __forceinline s32 Call1(s64 * a0, u32 a1, const s32 &a2, s32 a3, s32 a4) { return sub_main_0013EB2C(a0, a1, a2, a3, a4);
}
extern "C" s32 sub_main_0012FBDC(s64 *p)
{
    s64 v = 1000000 * Sub(*p, 0);
    return Call1(&v, (u32)v, 0x26d694b3, 0x112e0be8, 0x1a);
}
