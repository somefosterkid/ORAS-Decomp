#include "Unk_main_vtable_005DCCE8.h"

extern "C" void sub_0033BD88(Unk_main_vtable_005DCC40 *self);

inline Unk_main_vtable_005DCC40::~Unk_main_vtable_005DCC40()
{
    sub_0033BD88(this);
    if (m_10) {
        m_10->Release();
        m_10 = 0;
    }
}

//! code.bin:0x0033E2D8 _ZN24Unk_main_vtable_005DCCE8D1Ev
//! code.bin:0x0033E290 _ZN24Unk_main_vtable_005DCCE8D0Ev
Unk_main_vtable_005DCCE8::~Unk_main_vtable_005DCCE8()
{
}
