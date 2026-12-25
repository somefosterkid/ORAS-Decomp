//@flags: fpreg
//! 0x003E4D1C _ZN24Unk_main_vtable_005DF144D2Ev
#include "Unk_main_vtable_005DF144.h"
Unk_main_vtable_005DF144::~Unk_main_vtable_005DF144() {
    if (m_a24 != 0) {
        delete m_a24;
        m_a24 = 0;
    }
    for (s32 i = 0; i < 4; i++) {
        if (m_a3c[i] != 0) {
            delete m_a3c[i];
            m_a3c[i] = 0;
        }
        if (m_48[i] != 0) {
            delete m_48[i];
            m_48[i] = 0;
        }
        if (m_38[i] != 0) {
            delete m_38[i];
            m_38[i] = 0;
        }
    }
    if (m_58 != 0) {
        operator delete(m_58);
        m_58 = 0;
    }
}
