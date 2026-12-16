//@flags: fpreg
#include "DllNuts/Unk_DllNuts_vtable_0000E6C4.h"

//! DllNuts:0x00003898 Unk_DllNuts_vtable_0000E6C4::~Unk_DllNuts_vtable_0000E6C4@D1
//! DllNuts:0x000037E8 Unk_DllNuts_vtable_0000E6C4::~Unk_DllNuts_vtable_0000E6C4@D0
Unk_DllNuts_vtable_0000E6C4::~Unk_DllNuts_vtable_0000E6C4() {
    for (u32 i = 0; i < 3; i++) {
        if (m_c[i].m_obj) {
            sub_0046C400(m_8, m_c[i].m_obj);
        }
    }
    if (m_98) {
        delete m_98;
        m_98 = 0;
    }
    if (m_94) {
        delete m_94;
        m_94 = 0;
    }
    sub_0046BF20(m_8);
    if (m_8) {
        delete sub_0046CE44(m_8);
        m_8 = 0;
    }
}
