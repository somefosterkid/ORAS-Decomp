#include "Unk_main_vtable_005DF7B8.h"

// gives back the held handle unless someone else owns it
//! 0x0041126C Unk_main_vtable_005DF7B8D0Ev
//! 0x004112C4 Unk_main_vtable_005DF7B8D1Ev
Unk_main_vtable_005DF7B8::~Unk_main_vtable_005DF7B8() {
    if (m_14 != 0 && m_08 == 0) {
        (*m_04)->Release();
    }
    m_14 = 0;
    m_18 = 0;
}
