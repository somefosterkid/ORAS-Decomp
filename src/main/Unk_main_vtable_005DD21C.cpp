//@flags: fpreg
#include "Unk_main_vtable_005DD21C.h"

//! 0x0034FBA0 Unk_main_vtable_005DD21C::~Unk_main_vtable_005DD21C@D1
//! 0x0034FB38 Unk_main_vtable_005DD21C::~Unk_main_vtable_005DD21C@D0
Unk_main_vtable_005DD21C::~Unk_main_vtable_005DD21C()
{
    if (m_c) {
        sub_00139DA4(m_c);
        m_c = 0;
    }
    if (m_10) {
        sub_00139DA4(m_10);
        m_10 = 0;
    }
    if (m_8) {
        delete m_8;
        m_8 = 0;
    }
}
