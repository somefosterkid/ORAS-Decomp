//@flags: fpreg
//! 0x0054B668 sub_main_0054B668
#include "types.h"
#include "nw_CurveSegment.h"

static inline const nw_CurveKeyF* FindKey(const nw_FloatKeyTrack<nw_CurveKeyF>* p, f32 t) {
    const nw_CurveKeyF* k = p->m_keys;
    if (k->m_frame > t) {
        return k;
    }
    if (((const nw_CurveKeyF *) (p->m_keys + p->m_count - 1))->m_frame <= t) {
    } else {
        k = &p->m_keys[(u32)(p->m_invDuration * ((f32)(p->m_count - 1) * t))];
        if (k->m_frame > t) {
            do {
                --k;
            } while (k->m_frame > t);
        } else {
            do {
                ++k;
            } while (k->m_frame <= t);
            --k;
        }
        return k;
    }
    return ((const nw_CurveKeyF *) (p->m_keys + p->m_count - 1));
}

extern "C" f32 sub_main_0054B668(const nw_FloatKeyTrack<nw_CurveKeyF>* p, f32 t) {
    const nw_CurveKeyF* last = p->m_keys + p->m_count - 1;
    const nw_CurveKeyF* k = FindKey(p, t);
    f32 f0 = k->m_frame;
    if (f0 == t || k == last) {
        return k->m_value;
    }
    const nw_CurveKeyF* n = k + 1;
    f32 d = n->m_frame - f0;
    f32 r = (t - f0) / d;
    return k->m_value * (1.0f - r) + n->m_value * r;
}
