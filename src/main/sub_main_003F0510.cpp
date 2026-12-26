//@flags: fpreg
#include <math.h>
//! main:0x003F0510 sub_main_003F0510
#include "types.h"
#include "MathTypes.h"
#include "main/sub_main_00195FF4.h"
#include "main/Unk_sub_003F0510_Arg0.h"

// The limit reaches the compare as a variable, so armcc keeps a float vcmpe
// instead of the integer compare it uses against a literal.
static __forceinline f32 Value1(f32 v_1, f32 lo_1) { if (( v_1 > lo_1 )) return v_1; return lo_1; }
static inline f32 ClampMin(f32 v, f32 lo) {
    return Value1(v, lo);
}

extern "C" void sub_main_003F0510(Unk_sub_003F0510_Arg0 *value, s32 value2, s32 value3, nw::lyt::Vec2 scale) {
    Vec4 vec4;
    f32 value4;
    f32 value5;

    sub_main_00195FF4(&vec4, value3, value2);
    f32 lo2 = 0.020000001f; value5 = ClampMin(fabsf(vec4.w), lo2);
    value4 = vec4.x / value5;
    vec4.x = value4;
    vec4.y /= value5;
    value->m_0 = (f32) ((0.5f + (value4 * 0.5f)) * scale.x);
    value->m_4 = (f32) ((1.0f - (0.5f + (vec4.y * 0.5f))) * scale.y);
}
