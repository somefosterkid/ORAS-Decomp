#include "Unk_main_vtable_005DF66C.h"

// gives back the held handle unless someone else owns it
//! 0x00409928 Unk_main_vtable_005DF66CD0Ev
//! 0x00409980 Unk_main_vtable_005DF66CD1Ev
Unk_main_vtable_005DF66C::~Unk_main_vtable_005DF66C() {
    Free();
}

void Unk_main_vtable_005DF66C::Free() {
    if (m_14 != 0 && m_08 == 0) {
        (*m_04)->Release();
    }
    m_14 = 0;
    m_18 = 0;
}
