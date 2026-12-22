//@flags: fpreg
#include "DllColosseum/Unk_DllColosseum_vtable_000069C4.h"
#include "Unk_main_vtable_005DCCE8.h"

extern "C" void sub_001DDDD8();
extern "C" void sub_001E0DE4();

//! DllColosseum:0x000050DC _ZN32Unk_DllColosseum_vtable_000069C4D1Ev
//! DllColosseum:0x0000503C _ZN32Unk_DllColosseum_vtable_000069C4D0Ev
Unk_DllColosseum_vtable_000069C4::~Unk_DllColosseum_vtable_000069C4()
{
    sub_001E0DE4();
    sub_001DDDD8();
    if (m_80) {
        delete m_80;
        m_80 = 0;
    }
    if (m_7c) {
        delete m_7c;
        m_7c = 0;
    }
    if (m_88) {
        delete m_88;
        m_88 = 0;
    }
    ReleaseA();
    ReleaseB();
}
