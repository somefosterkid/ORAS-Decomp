//! DllDendouDemo:0x00001F6C sub_DllDendouDemo_00001F6C
// twin of DllBackGround:0x000021B0 sub_DllBackGround_000021B0 (tools/g6/twinxfer.py, distance 0)
#include "types.h"

static __forceinline u32 ToByte(f32 v, f32 lo, f32 hi) {
    if (v > hi) {
        v = hi;
    } else if (v < lo) {
        v = lo;
    }
    return (u8)(v * 255.0f + 0.5f);
}

static __forceinline u32 ToByteFromLow(f32 v, const f32 &lo, f32 hi) {
    f32 r = lo;
    if (v > hi) {
        r = hi;
    } else if (!(v < lo)) {
        r = v;
    }
    return (u8)(r * 255.0f + 0.5f);
}

// packs four 0..1 floats (r, g, b, a) into four bytes
extern "C" void sub_DllDendouDemo_00001F6C(u8 *dst, const f32 *src) {
    const f32 h2 = src[0];
    const f32 * h0 = src;
    f32 hi = 1.0f;
    f32 arg1_2 = hi;
    u32 r = ToByte(h2, 0.0f, hi);
    f32 h1 = 0.0f;
    s16 g = ToByte(src[1], h1, arg1_2);
    u32 b = ToByteFromLow(h0[2], h1, hi);
    u32 a = ToByte(src[3], h1, hi);
    dst[0] = r;
    dst[1] = g;
    dst[2] = b;
    dst[3] = a;
}