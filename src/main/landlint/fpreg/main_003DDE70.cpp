//@flags: fpreg
//! 0x003DDE70 _ZN24Unk_main_vtable_005DF084D0Ev
#include "Unk_main_vtable_005DF084.h"

Unk_main_vtable_005DF084::~Unk_main_vtable_005DF084() {
    if (m_fc != 0) {
        delete m_fc;
        m_fc = 0;
    }
    if (m_f8 != 0) {
        delete m_f8;
        m_f8 = 0;
    }
    if (m_f4 != 0) {
        operator delete(m_f4);
        m_f4 = 0;
    }
    if (m_b4 != 0) {
        operator delete(m_b4);
        m_b4 = 0;
    }
    if (m_f0 != 0) {
        delete m_f0;
        m_f0 = 0;
    }
}
