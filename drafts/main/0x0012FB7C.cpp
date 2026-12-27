//! 0x0012FB7C sub_main_0012FB7C
#include "types.h"
extern "C" void sub_main_0013EB2C(s64 *q, u32 lo, u32 k0, u32 k1, s32 shift);
static __forceinline s64 Sub(const s64 &a, const s64 &b) { return a - b; }
static __forceinline void Call1(s64 * a0, u32 a1, const s32 &a2, s32 a3, s32 a4) { sub_main_0013EB2C(a0, a1, a2, a3, a4); }
//! 0x0012FB7C sub_main_0012FB7C
extern "C" void sub_main_0012FB7C(s64 *p)
{
    s64* p_c47 = p;
    s64 v = Sub(*p_c47, 0) * 1000000;
    s8 k4 = 0x2d;
    Call1(&v, (u32)v, 0x48f948e3, 0x683fff6f, k4);
}
