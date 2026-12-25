//@flags: fpreg
//! 0x00337918 sub_main_00337918
#include "types.h"
#include "main/sub_main_00337A90.h"
#include "main/Unk_CamRec_004C4178.h"
extern "C" void sub_main_00337918(Unk_CamFocusMtx_00482B70 *out, u32 *flags, Unk_Rec337330 *rec, f32 frame) {
    f32 t;
    u32 result;
    Unk_Rec337330 *src = rec;  // needed for the match
    if (rec->m_flags & 1) {
        t = rec->m_00;
    } else {
        t = sub_main_00337A90(src, frame);
    }
    u32 i = (u32) t;
    Unk_CurveKey *k = &src->m_keys[i];  // needed for the match
    f32 frac = t - (f32) i;
    if (frac == 0.0f) {
        out->m[0][3] = k->m_value.x;
        out->m[1][3] = k->m_value.y;
        out->m[2][3] = k->m_value.z;
        result = k->m_flags | *flags;
    } else {
        if (src->m_04 == t) {
            u32 j = i + 1;
            Unk_CurveKey *n = &src->m_keys[j];
            out->m[0][3] = n->m_value.x;
            out->m[1][3] = n->m_value.y;
            out->m[2][3] = n->m_value.z;
            *flags |= n->m_flags;
            return;
        }
        u32 idx = (u32) sub_main_00337A90(src, t + 1.0f);
        f32 k2 = k->m_value.z;
        f32 k1 = k->m_value.y;
        Unk_CurveKey *n = &src->m_keys[idx];
        f32 n2 = n->m_value.z;
        f32 n1 = n->m_value.y;
        f32 k0 = k->m_value.x;
        out->m[0][3] = k0 + (frac * (n->m_value.x - k0));
        out->m[1][3] = k1 + (frac * (n1 - k1));
        out->m[2][3] = k2 + (frac * (n2 - k2));
        result = (k->m_flags & n->m_flags) | *flags;
    }
    *flags = result;
}
