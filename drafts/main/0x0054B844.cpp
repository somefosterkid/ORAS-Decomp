//@flags: O2
//! 0x0054B844 sub_main_0054B844
#include "types.h"
#include "nw_CurveSegment.h"

typedef nw_KeyTrack<nw_CurveKey48> Track48;

extern "C" const nw_CurveKey48* sub_main_0054AD34(const nw_KeyTrack<nw_CurveKey48>* p, f32 t);

static inline f32 KeyValue(const Track48* p, const nw_CurveKey48* k) {
    f32 v = k->m_value;
    return p->m_offset + v * p->m_scale;
}

static inline f32 KeyFrame(const Track48* p, const nw_CurveKey48* k) {
    return k->m_frame * 0.03125f * p->m_frameScale;
}

//! 0x0054B844 sub_main_0054B844
extern "C" f32 sub_main_0054B844(const nw_KeyTrack<nw_CurveKey48>* p, f32 t) {
    f32 a_72 = t;
    const nw_CurveKey48* k = sub_main_0054AD34(p, a_72);
    const nw_CurveKey48* last = &p->m_keys[p->m_count - 1];
    f32 f0 = KeyFrame(p, k);
    if (f0 == t || k == last) {
        return KeyValue(p, k);
    }
    const nw_CurveKey48* n = k + 1;
    f32 f1 = KeyFrame(p, n);
    f32 r = (t - f0) / (f1 - f0);
    f32 s = 1.0f - r;
    return KeyValue(p, k) * s + KeyValue(p, n) * r;
}
