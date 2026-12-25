//@flags: O2
//! 0x0054BB0C sub_main_0054BB0C
#include "types.h"
#include "nw_CurveSegment.h"

typedef nw_KeyTrack<nw_CurveKey64> Track64;

extern "C" const nw_CurveKey64* sub_main_0054AEB0(const nw_KeyTrack<nw_CurveKey64>* p, f32 t);

static inline f32 KeyValue(const Track64* p, const nw_CurveKey64* k) {
    f32 v = k->m_value;
    return p->m_offset + v * p->m_scale;
}

static inline f32 KeyFrame(const Track64* p, const nw_CurveKey64* k) {
    return p->m_frameScale * k->m_frame;
}

extern "C" f32 sub_main_0054BB0C(const nw_KeyTrack<nw_CurveKey64>* p, f32 t) {
    const nw_CurveKey64* k = sub_main_0054AEB0(p, t);
    const nw_CurveKey64* last = &p->m_keys[p->m_count - 1];
    f32 f0 = KeyFrame(p, k);
    if (f0 == t || k == last) {
        return KeyValue(p, k);
    }
    const nw_CurveKey64* n = k + 1;
    const f32 one = 1.0f;
    f32 r = (t - f0) / (KeyFrame(p, n) - f0);
    return KeyValue(p, k) * (one - r) + KeyValue(p, n) * r;
}
