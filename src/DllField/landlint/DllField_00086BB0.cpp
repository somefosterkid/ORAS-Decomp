//! DllField:0x00086BB0 sub_DllField_00086BB0
#include "types.h"
#include "DllField/Unk_DllField_SnapPos.h"
extern "C" f32 sub_DllField_00004430(f32);
extern "C" void sub_DllField_00086BB0(Unk_DllField_SnapPos *p, s32 half) {
    Unk_DllField_SnapPos * p_l = p;
    s32 half_l = half;
    f32 a = p_l->m_14;
    if (p_l->m_8 != 0) {
        if (half_l != 0) {
            a += 0.5f;
            p_l->m_14 = a;
            f32 k = 0.5f;
            p_l->m_18 = p_l->m_18 + k;
        }
        p_l->m_14 = sub_DllField_00004430(p_l->m_14);
        f32 arg0_14 = p_l->m_18;
        p_l->m_18 = sub_DllField_00004430(arg0_14);
        return;
    }
    if (half_l != 0) {
        p_l->m_10 = p_l->m_10 + 0.5f;
        p_l->m_c = p_l->m_c + 0.5f;
        p_l->m_14 = a + 0.5f;
    }
    p_l->m_c = sub_DllField_00004430(p_l->m_c);
    f32 arg0_24 = p_l->m_10;
    p_l->m_10 = sub_DllField_00004430(arg0_24);
    f32 arg0_26 = p_l->m_14;
    p_l->m_14 = sub_DllField_00004430(arg0_26);
}
