#pragma once
#include "types.h"

// microsecond stopwatch over the system tick (name guessed)
struct TickTimer {
    s64 m_startUs;
    s64 m_elapsedUs;
};

// (a * b) >> 32 of two 64-bit values
inline s64 MulShift32S64(const s64& a, const s64& b)
{
    u32 al = a;
    s64 ah = a >> 32;
    u32 bh = b >> 32;
    u64 bl = (u32)b;
    s64 t = ((u64)al * (u32)bl >> 32) + ((ah * bh) << 32);
    return ah * bl + (u64)al * bh + t;
}
// high 64 bits of the signed 128-bit product
inline s64 MulHighS64(s64 u, s64 v)
{
    u64 u0 = (u32)u;
    s64 u1 = u >> 32;
    u64 v0 = (u32)v;
    s64 v1 = v >> 32;
    u64 w0 = u0 * v0;
    s64 t = u1 * v0 + (w0 >> 32);
    s64 w1 = t & 0xFFFFFFFF;
    s64 w2 = t >> 32;
    w1 = u0 * v1 + w1;
    return u1 * v1 + w2 + (w1 >> 32);
}
inline s64 DivideBy1000S64(s64 n)
{
    return (MulHighS64(n, 0x20C49BA5E353F7CFLL) >> 7) + ((u64)n >> 63);
}
// system tick (268.111856 MHz) to nanoseconds: 32.32 fixed-point factor
inline s64 SystemTickToNs(s64 tick)
{
    return MulShift32S64(tick, 0x3BAD34AEELL);
}
