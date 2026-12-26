//@flags: O2
//! 0x0054BDF4 sub_main_0054BDF4
#include "types.h"
#include "nw_CurveSegment.h"

typedef nw_KeyTrack<nw_CurveKey48> Track48;

extern "C" const nw_CurveKey48* sub_main_0054AD34(const nw_KeyTrack<nw_CurveKey48>* p, f32 t);
extern "C" f32 sub_main_002DB430(f32 v0, f32 slope0, f32 v1, f32 slope1, f32 t, f32 dt);

static inline f32 KeyValue(const Track48* p, const nw_CurveKey48* k) {
    f32 v = k->m_value;
    return p->m_offset + v * p->m_scale;
}

static inline f32 KeyFrame(const Track48* p, const nw_CurveKey48* k) {
    const nw_CurveKey48* k_in = k;
return k_in->m_frame * 0.03125f * p->m_frameScale;
}

extern "C" f32 sub_main_0054BDF4(const nw_KeyTrack<nw_CurveKey48>* p, f32 t) {
    const nw_CurveKey48* k = sub_main_0054AD34(p, t);
    const nw_CurveKey48* last = &p->m_keys[p->m_count - 1];
    f32 f0 = KeyFrame(p, k);
    if (f0 == t || k == last) {
        return KeyValue(p, k);
    }
    const nw_CurveKey48* n = k + 1;
    f32 rhs = f0;
    return sub_main_002DB430(KeyValue(p, k), k->m_slope * 0.00390625f, KeyValue(p, n), n->m_slope * 0.00390625f, t - rhs, KeyFrame(p, n) - f0);
}
