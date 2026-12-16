//@flags: fpreg
#include "Unk_main_vtable_005DE46C.h"

//! 0x0054E5F0 Unk_main_vtable_005DE46C::~Unk_main_vtable_005DE46C@D1
//! 0x0054E558 Unk_main_vtable_005DE46C::~Unk_main_vtable_005DE46C@D0
Unk_main_vtable_005DE46C::~Unk_main_vtable_005DE46C() {
    if (m_28) {
        Unk_ArrayBlock* b = m_28;
        ::operator delete(b->m_4);
        Unk_ArrayBlock * tmp = b;
        ::operator delete(tmp);
    }
    if (m_24) {
        for (u32 i = 0; i < m_4; i++)
            m_30(m_24 + i * 0x18, m_40);
        ::operator delete(m_24);
    }
    m_30(m_c, m_40);
}
