//~ 0x0054A01C sub_main_0054A01C
#include "types.h"
#include "nw_CurveSegment.h"

extern "C" const nw_CurveKey64* sub_main_0054A01C(const nw_Curve<nw_CurveKey64>* p, f32 t) {
    u32 frame = (u32)(t / p->m_frameScale);
    const nw_CurveKey64* k = p->m_keys;
    if (frame < k->m_frame) {
        return k;
    }
    const nw_CurveKey64* last = p->m_keys + p->m_count - 1;
    if (frame >= last->m_frame) {
        return last;
    }
    k = &p->m_keys[(u32)(p->m_invDuration * ((f32)(p->m_count - 1) * t))];
    if (k->m_frame > frame) {
        do {
            --k;
        } while (k->m_frame > frame);
    } else {
        do {
            ++k;
        } while (k->m_frame <= frame);
        --k;
    }
    return k;
}
