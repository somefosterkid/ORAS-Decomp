//@flags: fpreg
//! 0x005464F0 sub_main_005464F0
#include "types.h"
#include "main/Unk_main_Curve_00548E1C.h"
#include "main/sub_main_00548E1C.h"
typedef Unk_main_Key_00548E1C Key;
typedef Unk_main_Curve_00548E1C Curve;
static __forceinline f32 FrameOf(const Key* k, f32 s) { const f32 unit = 1.0f / 32.0f; return (f32)k->m_frame * unit * s; }
static __forceinline f32 ValueOf(const Key* k, f32 s, f32 o) { return (f32)k->m_value * s + o; }
extern "C" f32 sub_main_005464F0(Curve* curve, f32 frame) {
    const Key* key = sub_main_00548E1C(curve, frame);
    const Key* last = curve->Last();
    f32 start = FrameOf(key, curve->m_18);
    if (start == frame) {
        return ValueOf(key, curve->m_10, curve->m_14);
    }
    if (key == last) {
        return ValueOf(key, curve->m_10, curve->m_14);
    }
    const Key* next = key + 1;
    f32 end = FrameOf(next, curve->m_18);
    f32 t = (frame - start) / (end - start);
    return ValueOf(key, curve->m_10, curve->m_14) * (1.0f - t) + ValueOf(next, curve->m_10, curve->m_14) * t;
}
