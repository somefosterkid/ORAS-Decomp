//@flags: O2
//! 0x005467D4 sub_main_005467D4
#include "types.h"
#include "nw_CurveSegment.h"

typedef nw_CurveKey64 Key;
typedef nw_Curve<nw_CurveKey64> Curve;

extern "C" const Key* sub_main_0054A01C(const Curve* p, f32 t);

static __forceinline f32 FrameOf(const Key* k, const Curve* c) {
    return (f32)k->m_frame * c->m_frameScale;
}

static __forceinline f32 ValueOf(const Key* k, const Curve* c) {
    return (f32)k->m_value * c->m_scale + c->m_offset;
}

static __forceinline const Key* LastOf(const Curve* c) {
    return c->m_keys + (c->m_count - 1);
}

extern "C" f32 sub_main_005467D4(const Curve* curve, f32 frame) {
    const Key* key = sub_main_0054A01C(curve, frame);
    const Key* last = LastOf(curve);
    f32 keyFrame = FrameOf(key, curve);
    if (keyFrame == frame || key == last) {
        return ValueOf(key, curve);
    }
    const Key* next = key + 1;
    f32 end = FrameOf(next, curve);
    f32 t = (frame - keyFrame) / (end - keyFrame);
    return ValueOf(key, curve) * (1.0f - t) + ValueOf(next, curve) * t;
}
