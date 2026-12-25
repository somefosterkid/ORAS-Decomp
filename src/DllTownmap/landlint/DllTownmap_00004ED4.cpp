//! DllTownmap:0x00004ED4 sub_DllTownmap_00004ED4
#include "types.h"

static inline f32 Abs_00004ED4(const f32 &x) { return x < 0.0f ? -x : x; }
static inline f32 Diff_00004ED4(f32 a, f32 b) { f32 d = a - b; return 0.0f > d ? b - a : d; }
extern "C" s32 sub_DllTownmap_00004ED4(f32 a, f32 b) {
    f32 m = Abs_00004ED4(a) > Abs_00004ED4(b) ? Abs_00004ED4(a) : Abs_00004ED4(b);
    return m == 0.0f || Diff_00004ED4(a, b) / m <= 1.1920929e-07f;
}
