//! 0x003450FC _ZN24Unk_main_vtable_005DCFC0D1Ev
#include "Unk_main_vtable_005DCFC0.h"
#include "Unk_SafeDelete.h"

Unk_main_vtable_005DCFC0::~Unk_main_vtable_005DCFC0()
{
    if (m_7c) {
        delete m_7c;
        m_7c = 0;
    }
    SafeDelete(m_80);
    ReleaseA();
}
