//@flags: fpreg
//! 0x00478E64 sub_main_00478E64
#include "types.h"
extern "C" f32 sub_main_00173EB0(f32);
static inline f32 ClampF32(f32 v, f32 lo, f32 hi) { if (v >= hi) { v = hi; } else if (!(v > lo)) { v = lo; } return v; }
static inline f32 CosDeg(f32 d) { return sub_main_00173EB0(d * 0.7111111f); }
extern "C" f32 sub_main_00478E64(s32 a, s32 b, f32 s0, f32 s1) {
    f32 t = 0.5f - CosDeg(((f32)a * 180.0f) / (f32)b) * 0.5f;
    t = ClampF32(t, 0.0f, 1.0f);
    return s1 + (s0 - s1) * t;
}
