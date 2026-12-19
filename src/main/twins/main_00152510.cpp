//! 0x00152510 sub_main_00152510
// twin of DllSparring:0x00009490 sub_DllSparring_00009490 (tools/g6/twinxfer.py, distance 4)
//@flags: fpreg
#include "types.h"

static inline u32 ToByte(float v, float lo, float hi) {
    if (v > hi) {
        v = hi;
    } else if (v < lo) {
        v = lo;
    }
    return (u8)(v * 255.0f + 0.5f);
}

static inline u32 ToByteLast(float v, float lo, float hi) {
    float r = hi;
    if (v > hi) {
    } else if (v < lo) {
        r = lo;
    } else {
        r = v;
    }
    return (u8)(r * 255.0f + 0.5f);
}

// packs four 0..1 floats (r, g, b, a) into 0xAABBGGRR
extern "C" u32 sub_main_00152510(const float* c) {
    float hi = 1.0f;
    float lo = 0.0f;
    u32 r = ToByte(c[0], lo, hi);
    const float * tmp = c;
    u32 g = ToByte(tmp[1], lo, hi);
    u32 b = ToByte(c[2], lo, hi);
    u32 a = ToByteLast(c[3], lo, hi);
    return (a << 24) | (b << 16) | (g << 8) | r;
}