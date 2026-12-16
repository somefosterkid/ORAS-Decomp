//@flags: fpreg
#include "DllHeading/Unk_DllHeading_vtable_00015270.h"

//! DllHeading:0x00002B84 Unk_DllHeading_vtable_00015270::~Unk_DllHeading_vtable_00015270@D1
//! DllHeading:0x00002AD4 Unk_DllHeading_vtable_00015270::~Unk_DllHeading_vtable_00015270@D0
Unk_DllHeading_vtable_00015270::~Unk_DllHeading_vtable_00015270() {
    for (u32 i = 0; i < 3; i++) {
        if (m_c[i].m_obj) {
            sub_0046C400(m_8, m_c[i].m_obj);
        }
    }
    if (m_b0) {
        delete m_b0;
        m_b0 = 0;
    }
    if (m_ac) {
        delete m_ac;
        m_ac = 0;
    }
    sub_0046BF20(m_8);
    if (m_8) {
        delete sub_0046CE44(m_8);
        m_8 = 0;
    }
}
