//! 0x004C3F24 sub_main_004C3F24
#include "types.h"
#include <math.h>
#include "main/Unk_main_ParamSet_004C3F24.h"
extern "C" void sub_main_004C3F24(Unk_main_ParamRef_004C3F24 *ref, Unk_main_ParamSet_004C3F24 *set, const Unk_main_ParamValue_004C3F24 *value)
{
    s32 kind = ref->m_0->m_14;
    switch (kind) {
    case 0: {
        f32 x = value->m_f[0];
        f32 y = value->m_f[1];
        f32 z = value->m_f[2];
        f32 w = value->m_f[3];
        set->m_b8.x = x;
        set->m_b8.y = y;
        set->m_b8.z = z;
        set->m_b8.w = w;
        return;
    }
    case 1: {
        f32 x = value->m_f[0];
        f32 y = value->m_f[1];
        f32 z = value->m_f[2];
        f32 w = value->m_f[3];
        set->m_c8.x = x;
        set->m_c8.y = y;
        set->m_c8.z = z;
        set->m_c8.w = w;
        return;
    }
    default:
        if (kind == 2) {
            f32 x = value->m_f[0];
            f32 y = value->m_f[1];
            f32 z = value->m_f[2];
            f32 y2 = y;
            f32 inv = 1.0f / sqrtf(x * x + y2 * y2 + z * z);
            f32 x2 = x;
            set->m_d8.x = x2 * inv;
            set->m_d8.y = y * inv;
            f32 z2 = z;
            set->m_d8.z = z2 * inv;
            return;
        }
        if (kind == 3) {
            set->m_e4 = value->m_word;
        }
        return;
    }
}
