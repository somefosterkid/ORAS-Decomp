//! 0x0054B75C sub_main_0054B75C
#include "types.h"
#include "nw_CurveSegment.h"

typedef nw_KeyTrack<nw_CurveKey32B> Track32;

extern "C" const nw_CurveKey32B* sub_main_0054AC84(const nw_KeyTrack<nw_CurveKey32B>* p, f32 t);

static inline f32 KeyValue(const Track32* p, const nw_CurveKey32B* k) {
    return k->Value() * p->m_scale + p->m_offset;
}

static inline f32 KeyFrame(const Track32* p, const nw_CurveKey32B* k) {
    return k->m_frame * p->m_frameScale;
}

extern "C" f32 sub_main_0054B75C(const nw_KeyTrack<nw_CurveKey32B>* p, f32 t) {
    const nw_CurveKey32B* k = sub_main_0054AC84(p, t);
    const nw_CurveKey32B* last = &p->m_keys[p->m_count - 1];
    f32 f0 = KeyFrame(p, k);
    if (f0 == t || k == last) {
        return KeyValue(p, k);
    }
    const nw_CurveKey32B* n = k + 1;
    f32 r = (t - f0) / (KeyFrame(p, n) - f0);
    return KeyValue(p, k) * (1.0f - r) + KeyValue(p, n) * r;
}
