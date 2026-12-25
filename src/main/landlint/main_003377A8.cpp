//! 0x003377A8 sub_main_003377A8
#include "types.h"
#include "main/sub_main_00337A90.h"
extern "C" void sub_main_003377A8(Vec3 *out, u32 *flags, Unk_Rec337330 *rec, f32 t) {
    const f32 *at1;
    u32 *flags_c = flags;
    f32 frac;
    f32 frame;
    u32 result;
    u32 i;
    u32 idx2;
    u32 next;
    Unk_CurveKey *k0;
    Unk_CurveKey *k1;
    if (rec->m_flags & 1) {
        frame = rec->m_00;
    } else {
        frame = sub_main_00337A90(rec, t);
    }
    i = (u32) frame;
    k0 = &rec->m_keys[i];
    frac = frame - (f32) i;
    if (frac == 0.0f) {
        *out = k0->m_value;
        result = k0->m_flags | *flags_c;
    } else {
        if (rec->m_04 == frame) {
            next = i + 1;
            *out = rec->m_keys[next].m_value;
            u32 *f = flags_c;
            *f |= rec->m_keys[next].m_flags;
            return;
        }
        idx2 = (u32) sub_main_00337A90(rec, frame + 1.0f);
        k1 = &rec->m_keys[idx2];
        out->x = k0->m_value.x + (frac * (k1->m_value.x - k0->m_value.x));
        at1 = &k0->m_value.y;
        out->y = *at1 + (frac * (k1->m_value.y - *at1));
        out->z = k0->m_value.z + (frac * (k1->m_value.z - k0->m_value.z));
        result = (k0->m_flags & k1->m_flags) | *flags_c;
    }
    *flags_c = result;
}
