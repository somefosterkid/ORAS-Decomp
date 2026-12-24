//@flags: fpreg
//! 0x0044B364 _ZN24Unk_main_vtable_005E0620D1Ev
#include "Unk_main_vtable_005E0620.h"

Unk_main_vtable_005E0620::~Unk_main_vtable_005E0620()
{
    if (m_7c8) {
        delete m_7c8;
        m_7c8 = 0;
    }
    if (m_7c4) {
        delete m_7c4;
        m_7c4 = 0;
    }
    if (m_7cc) {
        operator delete(m_7cc);
        m_7cc = 0;
    }
    if (m_7c0) {
        delete m_7c0;
        m_7c0 = 0;
    }
    if (m_14) {
        delete m_14;
        m_14 = 0;
    }
}
