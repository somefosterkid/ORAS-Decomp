#include "Unk_main_vtable_005DF868.h"

// gives back the held handle unless someone else owns it
//! 0x00411C84 Unk_main_vtable_005DF868D0Ev
//! 0x00411CDC Unk_main_vtable_005DF868D1Ev
Unk_main_vtable_005DF868::~Unk_main_vtable_005DF868() {
    if (m_14 != 0 && m_08 == 0) {
        (*m_04)->Release();
    }
    m_14 = 0;
    m_18 = 0;
}
