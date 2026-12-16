#include "Unk_main_vtable_005DE47C.h"

//! 0x0054EA94 Unk_main_vtable_005DE47C::~Unk_main_vtable_005DE47C@D1
//! 0x0054EA00 Unk_main_vtable_005DE47C::~Unk_main_vtable_005DE47C@D0
Unk_main_vtable_005DE47C::~Unk_main_vtable_005DE47C() {
    if (m_20) {
        Unk_ArrayBlock* b = m_20;
        ::operator delete(b->m_4);
        ::operator delete(b);
    }
    if (m_1c) {
        for (u32 i = 0; i < m_4; i++)
            m_28(m_1c + i * 0x10, m_38);
        ::operator delete(m_1c);
    }
    m_28(m_c, m_38);
}
