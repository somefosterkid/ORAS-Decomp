#include "Unk_main_vtable_005E046C.h"

extern "C" void sub_main_00134924(u32 *head, void *first, void **end);

//! 0x004414A4 _ZN24Unk_main_vtable_005E046CD1Ev
//! 0x004413FC _ZN24Unk_main_vtable_005E046CD0Ev
Unk_main_vtable_005E046C::~Unk_main_vtable_005E046C()
{
    if (m_14) {
        Unk_main_vtable_005E046C_Poly * tmp = m_14;
        delete tmp;
        m_14 = 0;
    }
    if (m_18) {
        delete m_18;
        m_18 = 0;
    }
    if (m_c) {
        delete m_c;
        m_c = 0;
    }
    if (m_10) {
        delete m_10;
        m_10 = 0;
    }
    sub_main_00134924(&m_50, m_54, &m_54);
}
