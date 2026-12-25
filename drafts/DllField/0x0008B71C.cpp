//! DllField:0x0008B71C sub_DllField_0008B71C
#include "types.h"
// High 64 bits of the signed 128-bit product (the textbook four-part multiply).
__forceinline s64 MulHigh64(s64 u, s64 v)
{
    u64 u0 = (u32)u, v0 = (u32)v;
    s64 u1 = u >> 32, v1 = v >> 32;
    u64 w0 = u0 * v0;
    s64 t = u1 * v0 + (w0 >> 32);
    s64 w1 = (u32)t;
    s64 w2 = t >> 32;
    w1 = u0 * v1 + w1;
    return u1 * v1 + w2 + (w1 >> 32);
}

// 32.32 fixed-point product of two signed 64-bit values.
__forceinline s64 MulFix32(s64 a, s64 b)
{
    u32 al = (u32)a, bl = (u32)b;
    s64 ah = a >> 32;
    u32 bh = (u32)(b >> 32);
    u64 r = (((u64)al * bl) >> 32) + ((u64)(ah * bh) << 32);
    u64 val = (u64)bl;
    r += ah * val + al * (u64)bh;
    return r;
}

// System ticks (268.111856 MHz) to microseconds: ticks * (10^9 / 268111856) / 1000.
__forceinline s64 TickToMicroSeconds(s64 ticks)
{
    s64 ns = MulFix32(ticks, 0x3BAD34AEELL);
    return (MulHigh64(ns, 0x20C49BA5E353F7CFLL) >> 7) + ((u64)ns >> 63);
}
#include "proto/sub_0015EB98.h"
#include "DllField/FieldSlide.h"
#include "DllField/FieldPoolSpawn.h"

extern "C" u32 sub_DllField_0008B71C(void)
{
    return (u32)TickToMicroSeconds(sub_DllField_00002170() - data_DllField_00141690.m_40);
}
