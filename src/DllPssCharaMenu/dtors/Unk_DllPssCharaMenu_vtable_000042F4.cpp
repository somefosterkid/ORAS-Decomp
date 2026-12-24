//@flags: fpreg
#include "DllPssCharaMenu/Unk_DllPssCharaMenu_vtable_000042F4.h"
#include "Unk_main_vtable_005DCCE8.h"

//! DllPssCharaMenu:0x00003454 _ZN35Unk_DllPssCharaMenu_vtable_000042F4D1Ev
//! DllPssCharaMenu:0x00003394 _ZN35Unk_DllPssCharaMenu_vtable_000042F4D0Ev
Unk_DllPssCharaMenu_vtable_000042F4::~Unk_DllPssCharaMenu_vtable_000042F4()
{
    if (m_90) {
        m_90->vf3();
        m_90 = 0;
    }
    if (m_80) {
        delete m_80;
        m_80 = 0;
    }
    if (m_7c) {
        delete m_7c;
        m_7c = 0;
    }
    if (m_ec) {
        delete m_ec;
        m_ec = 0;
    }
    ReleaseA();
    ReleaseB();
}
