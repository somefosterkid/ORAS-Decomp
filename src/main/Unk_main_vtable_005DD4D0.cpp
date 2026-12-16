//@flags: fpreg
#include "Unk_main_vtable_005DD4D0.h"

//! 0x00366FEC Unk_main_vtable_005DD4D0::~Unk_main_vtable_005DD4D0@D1
//! 0x00366F80 Unk_main_vtable_005DD4D0::~Unk_main_vtable_005DD4D0@D0
Unk_main_vtable_005DD4D0::~Unk_main_vtable_005DD4D0()
{
    if (m_10) {
        sub_00139DA4(m_10);
        m_10 = 0;
    }
    if (m_c) {
        delete m_c;
        m_c = 0;
    }
    if (m_4) {
        sub_00139DA4(m_4);
        m_4 = 0;
    }
}
