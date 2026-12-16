//@flags: O2
#include "Unk_KeyTrack.h"

const Unk_Key6* sub_00549924(Unk_KeyTrack* p, f32 t);

static inline f32 Key6Value(const Unk_KeyTrack* p, const Unk_Key6* k) {
    return p->m_offset + (u32)(k->m_value[0] + (k->m_value[1] << 8)) * p->m_scale;
}

//! 0x005466E4 f_KeyTrack_005466E4
f32 f_KeyTrack_005466E4(Unk_KeyTrack* p, f32 t) {
    const Unk_Key6* k = sub_00549924(p, t);
    const Unk_Key6* last = &p->m_keys[p->m_count - 1];
    f32 f0 = k->m_frame * p->m_frameScale;
    if (f0 == t || k == last) {
        return Key6Value(p, k);
    }
    const Unk_Key6* n = k + 1;
    f32 r = (t - f0) / (n->m_frame * p->m_frameScale - f0);
    return Key6Value(p, k) * (1.0f - r) + Key6Value(p, n) * r;
}
