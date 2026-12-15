//@flags: fpreg
#include "main/Unk_main_vtable_005DD034.h"

//! 0x003464D0 Unk_main_vtable_005DD034::~Unk_main_vtable_005DD034@D1
//! 0x00346444 Unk_main_vtable_005DD034::~Unk_main_vtable_005DD034@D0
Unk_main_vtable_005DD034::~Unk_main_vtable_005DD034() {
    if (m_object1C) {
        delete m_object1C;
        m_object1C = 0;
    }
    if (m_object20) {
        delete m_object20;
        m_object20 = 0;
    }
    if (m_owns14 == 1 && m_object14) {
        delete m_object14;
        m_object14 = 0;
    }
    m_8 = 0;
}
