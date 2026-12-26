//! 0x005467D4 sub_main_005467D4
#include "types.h"
#include "main/sub_main_0054A01C.h"
static __forceinline f32 FrameOf(const nw_CurveKey64 *k, f32 s) { return (f32)k->m_frame * s; }
static __forceinline f32 ValueOf(const nw_CurveKey64 *k, f32 s, f32 o) { return (f32)k->m_value * s + o; }
extern "C" f32 sub_main_005467D4(const nw_Curve<nw_CurveKey64> *curve, f32 frame) {
    const nw_CurveKey64 *key = sub_main_0054A01C(curve, frame);
    const nw_CurveKey64 *last = curve->m_keys + curve->m_count - 1;
    f32 start = FrameOf(key, curve->m_frameScale);
    if (start == frame) {
        return ValueOf(key, curve->m_scale, curve->m_offset);
    }
    if (key == last) {
        return ValueOf(key, curve->m_scale, curve->m_offset);
    }
    const nw_CurveKey64 *next = key + 1;
    f32 end = FrameOf(next, curve->m_frameScale);
    f32 t = (frame - start) / (end - start);
    return ValueOf(key, curve->m_scale, curve->m_offset) * (1.0f - t) + ValueOf(next, curve->m_scale, curve->m_offset) * t;
}
