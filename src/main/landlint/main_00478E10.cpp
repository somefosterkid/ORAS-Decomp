//! 0x00478E10 sub_main_00478E10
#include "types.h"
static inline f32 ClampF(f32 x, f32 lo, f32 hi) { if (x >= hi) { x = hi; } else if (x <= lo) { x = lo; } return x; }
static inline f32 Lerp(f32 a, f32 b, f32 t) { return a + (b - a) * t; }
static inline f32 Ratio(s32 n, s32 d) { return (f32)n / (f32)d; }
extern "C" f32 sub_main_00478E10(f32 a, f32 b, s32 n, s32 d) {
    return Lerp(b, a, ClampF(Ratio(n, d), 0.0f, 1.0f));
}
