//@flags: fpreg
#include "Unk_main_vtable_005DCFC0.h"
#include "Unk_main_vtable_005DCCE8.h"

//! 0x00345080 _ZN24Unk_main_vtable_005DCFC0D0Ev
Unk_main_vtable_005DCFC0::~Unk_main_vtable_005DCFC0()
{
    if (m_7c) {
        delete m_7c;
        m_7c = 0;
    }
    if (m_80) {
        delete m_80;
        m_80 = 0;
    }
    ReleaseA();
}
