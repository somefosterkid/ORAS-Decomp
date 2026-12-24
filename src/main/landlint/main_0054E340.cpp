//! 0x0054E340 _ZN24Unk_main_vtable_005DE45CD1Ev
#include "types.h"
#include "Unk_main_vtable_005DE45C.h"
Unk_main_vtable_005DE45C::~Unk_main_vtable_005DE45C() {
    delete m_28;
    if (m_24) {
        for (u32 i = 0; i < m_4; i++)
            m_30(m_24 + i * 0x18, m_40);
        ::operator delete(m_24);
    }
    m_30(m_c, m_40);
}
