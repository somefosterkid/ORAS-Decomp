#include "Unk_main_vtable_005DF810.h"

// gives back the held handle unless someone else owns it
//! 0x004114AC Unk_main_vtable_005DF810D0Ev
//! 0x00411504 Unk_main_vtable_005DF810D1Ev
Unk_main_vtable_005DF810::~Unk_main_vtable_005DF810() {
    if (m_14 != 0 && m_08 == 0) {
        (*m_04)->Release();
    }
    m_14 = 0;
    m_18 = 0;
}
