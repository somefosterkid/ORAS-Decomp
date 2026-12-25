//! DllField:0x00086BB0 sub_DllField_00086BB0
#include "types.h"
#include "DllField/sub_DllField_00086BB0.h"
extern "C" f32 sub_DllField_00004430(f32);
extern "C" void sub_DllField_00086BB0(PositionRequest *p, s32 half) {
    f32 a = p->m_record.m_pos.z;
    if (p->m_record.m_type != field::POSITION_VECTOR) {
        if (half != 0) {
            a += 0.5f;
            p->m_record.m_pos.z = a;
            f32 k = 0.5f;
            p->m_record.m_rail.m_c = p->m_record.m_rail.m_c + k;
        }
        p->m_record.m_pos.z = sub_DllField_00004430(p->m_record.m_pos.z);
        f32 arg0_14 = p->m_record.m_rail.m_c;
        p->m_record.m_rail.m_c = sub_DllField_00004430(arg0_14);
        return;
    }
    if (half != 0) {
        p->m_record.m_pos.y = p->m_record.m_pos.y + 0.5f;
        p->m_record.m_pos.x = p->m_record.m_pos.x + 0.5f;
        p->m_record.m_pos.z = a + 0.5f;
    }
    p->m_record.m_pos.x = sub_DllField_00004430(p->m_record.m_pos.x);
    f32 arg0_24 = p->m_record.m_pos.y;
    p->m_record.m_pos.y = sub_DllField_00004430(arg0_24);
    f32 arg0_26 = p->m_record.m_pos.z;
    p->m_record.m_pos.z = sub_DllField_00004430(arg0_26);
}
