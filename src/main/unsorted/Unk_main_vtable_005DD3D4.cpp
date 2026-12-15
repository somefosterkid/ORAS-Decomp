#include "Unk_main_vtable_005DD3D4.h"

//! 0x00355100 Unk_main_vtable_005DD3D4D1Ev
Unk_main_vtable_005DD3D4::~Unk_main_vtable_005DD3D4() {
    for (u32 i = 0; i < m_8; i++)
        Release(i);
    delete[] m_4;
}

void Unk_main_vtable_005DD3D4::Release(u32 i) {
    if (m_4[i] != 0)
        delete m_4[i];
}

//! 0x00363510 Unk_main_vtable_005DD4A0D1Ev
// D0 (0x003634A8): register allocation differs, left unmatched
Unk_main_vtable_005DD4A0::~Unk_main_vtable_005DD4A0() {
    Unk_main_Owned **a = m_4;
    if (a != 0) {
        for (u32 i = 0; i < 2; i++) {
            if (a[i] != 0) {
                delete a[i];
                a[i] = 0;
            }
        }
        delete a;
        m_4 = 0;
    }
}
