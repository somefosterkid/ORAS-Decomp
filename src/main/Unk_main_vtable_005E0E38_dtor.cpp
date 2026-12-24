#include "main/Unk_main_vtable_005E0E38.h"
//! 0x0046B0B4 _ZN24Unk_main_vtable_005E0E38D1Ev
Unk_main_vtable_005E0E38::~Unk_main_vtable_005E0E38()
{
    if (m_10a4) {
        sub_00139DA4(m_10a4);
    }
    if (m_109c) {
        delete m_109c;
        m_109c = 0;
    }
    if (m_10) {
        delete m_10;
        m_10 = 0;
    }
    if (m_c) {
        delete m_c;
        m_c = 0;
    }
}
