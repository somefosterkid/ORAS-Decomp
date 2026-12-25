//! DllField:0x00086BB0 sub_DllField_00086BB0
#include "types.h"
#include "DllField/sub_DllField_00086BB0.h"
extern "C" f32 sub_DllField_00004430(f32);
extern "C" void sub_DllField_00086BB0(PositionRequest *p, s32 half) {
    PositionRequest * p_l = p;
    s32 half_l = half;
    f32 a = p_l->m_record.m_pos.z;
    if (p_l->m_record.m_type != field::POSITION_VECTOR) {
        if (half_l != 0) {
            a += 0.5f;
            p_l->m_record.m_pos.z = a;
            f32 k = 0.5f;
            p_l->m_record.m_rail.m_c = p_l->m_record.m_rail.m_c + k;
        }
        p_l->m_record.m_pos.z = sub_DllField_00004430(p_l->m_record.m_pos.z);
        f32 arg0_14 = p_l->m_record.m_rail.m_c;
        p_l->m_record.m_rail.m_c = sub_DllField_00004430(arg0_14);
        return;
    }
    if (half_l != 0) {
        p_l->m_record.m_pos.y = p_l->m_record.m_pos.y + 0.5f;
        p_l->m_record.m_pos.x = p_l->m_record.m_pos.x + 0.5f;
        p_l->m_record.m_pos.z = a + 0.5f;
    }
    p_l->m_record.m_pos.x = sub_DllField_00004430(p_l->m_record.m_pos.x);
    f32 arg0_24 = p_l->m_record.m_pos.y;
    p_l->m_record.m_pos.y = sub_DllField_00004430(arg0_24);
    f32 arg0_26 = p_l->m_record.m_pos.z;
    p_l->m_record.m_pos.z = sub_DllField_00004430(arg0_26);
}
