//@flags: fpreg
#include "Unk_main_vtable_005DE8D4.h"

//! 0x003B5B38 Unk_main_vtable_005DE8D4::~Unk_main_vtable_005DE8D4@D1
//! 0x003B5ACC Unk_main_vtable_005DE8D4::~Unk_main_vtable_005DE8D4@D0
Unk_main_vtable_005DE8D4::~Unk_main_vtable_005DE8D4()
{
    if (m_4) {
        delete m_4;
        m_4 = 0;
    }
    if (m_8) {
        delete m_8;
        m_8 = 0;
    }
    if (m_c) {
        delete m_c;
        m_c = 0;
    }
}
