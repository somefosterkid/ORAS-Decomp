//@flags: fpic
//! 0x0054BCE4 sub_main_0054BCE4
#include "types.h"
#include "nw_CurveSegment.h"

typedef nw_KeyTrack<nw_CurveKey32B> Track32;

extern "C" const nw_CurveKey32B* sub_main_0054AC84(const nw_KeyTrack<nw_CurveKey32B>* p, f32 t);
extern "C" f32 sub_main_002DB430(f32 v0, f32 slope0, f32 v1, f32 slope1, f32 t, f32 dt);

static inline f32 KeyValue(const Track32* p, const nw_CurveKey32B* k) {
    f32 v = k->Value();
    return p->m_offset + v * p->m_scale;
}

static inline f32 KeyFrame(const Track32 *const &p, const nw_CurveKey32B* k) {
    return k->m_frame * p->m_frameScale;
}

extern "C" f32 sub_main_0054BCE4(const nw_KeyTrack<nw_CurveKey32B>* p, f32 t) {
    const nw_CurveKey32B* k = sub_main_0054AC84(p, t);
    const nw_CurveKey32B* last = &p->m_keys[p->m_count - 1];
    f32 f0 = KeyFrame(p, k);
    if (f0 == t || k == last) {
        return KeyValue(p, k);
    }
    const nw_CurveKey32B * k_in = k;
    const nw_CurveKey32B* n = k_in + 1;
    f32 d = t - f0;
    f32 f1 = KeyFrame(p, n) - f0;
    return sub_main_002DB430(KeyValue(p, k_in), k_in->Slope() * 0.03125f, KeyValue(p, n), n->Slope() * 0.03125f, d, f1);
}
