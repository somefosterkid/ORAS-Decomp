//! 0x004C5A9C sub_main_004C5A9C
#include "types.h"
extern "C" f32 sub_main_004C5A9C(f32 t, f32 p0, f32 m0, f32 p1, f32 m1) {
    f32 s = t;
    f32 r = p0;  // needed for the match
    f32 d = p0 - p1;
    f32 c = m0 + m1 + d * 2.0f;
    f32 e = m0 * -2.0f - m1 - d * 3.0f;
    return r + s * (m0 + s * (e + c * s));
}
