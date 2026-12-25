//@flags: fpreg
//! 0x0054BBE4 sub_main_0054BBE4
#include "types.h"
#include "nw_CurveSegment.h"

static inline const nw_CurveKeyFSS* FindKey(const nw_FloatKeyTrack<nw_CurveKeyFSS>* p, const nw_CurveKeyFSS *const &last, f32 t) {
    const nw_CurveKeyFSS* k = p->m_keys;
    if (k->m_frame > t) {
        return k;
    }
    if (last->m_frame <= t) {
        return last;
    }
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

extern "C" f32 sub_main_0054BBE4(const nw_FloatKeyTrack<nw_CurveKeyFSS>* p, f32 t) {
    f32 t_s = t;
    const nw_CurveKeyFSS* last = p->m_keys + p->m_count - 1;
    const nw_CurveKeyFSS* k = FindKey(p, last, t);
    f32 f0 = k->m_frame;
    if (f0 == t || k == last) {
        return k->m_value;
    }
    const nw_CurveKeyFSS* n = k + 1;
    f32 d = n->m_frame - f0;
    f32 r = (t_s - f0) / d;
    const nw_CurveKeyFSS *k_s = k;
    return k_s->m_value * (1.0f - r) + n->m_value * r;
}
