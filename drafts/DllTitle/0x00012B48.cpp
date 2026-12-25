//! DllTitle:0x00012B48 sub_DllTitle_00012B48
// twin of DllField:0x0008097C sub_DllField_0008097C (tools/g6/twinxfer.py, distance 0)
#include "types.h"

extern "C" s64 sub_DllTitle_000003E8(s64 value, s32 shift);

static __forceinline s64 MultiplyHigh(s64 u, s64 v)
{
    u64 u0 = (u32)u;
    s64 u1 = u >> 32;
    u64 v0 = (u32)v;
    s64 v1 = v >> 32;
    u64 w0 = u0 * v0;
    s64 t = u1 * v0 + (w0 >> 32);
    s64 w1 = u0 * v1 + (u32)t;
    return u1 * v1 + (t >> 32) + (w1 >> 32);
}

extern "C" s64 sub_DllTitle_00012B48(const s64 *value, s32 unused, s64 magic, s32 shift) {
    s64 n = *value;
    s64 q = MultiplyHigh(n, magic);
    if (magic < 0) {
        q += n;
    }
    return sub_DllTitle_000003E8(q, shift) + ((u64)*value >> 63);
}