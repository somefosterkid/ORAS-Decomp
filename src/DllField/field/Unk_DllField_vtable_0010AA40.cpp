#include "DllField/Unk_DllField_vtable_0010AA40.h"

extern "C" void sub_003AA244(void* p);

//! DllField:0x000B37AC _ZN28Unk_DllField_vtable_0010AA40D0Ev
//! DllField:0x000B3800 _ZN28Unk_DllField_vtable_0010AA40D1Ev
Unk_DllField_vtable_0010AA40::~Unk_DllField_vtable_0010AA40()
{
    // the game reads the members through a local copy of this (changes the scheduling)
    Unk_DllField_vtable_0010AA40* t = this;
    if (t->m_430) {
        delete t->m_430;
        t->m_430 = 0;
    }
    if (t->m_04) {
        sub_003AA244(t->m_04);
        t->m_04 = 0;
    }
}
