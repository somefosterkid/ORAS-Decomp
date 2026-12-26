//! 0x0033BEA4 _ZN24Unk_main_vtable_005DCC40D0Ev
#include "types.h"
#include "Unk_main_vtable_005DCC40.h"

extern "C" void sub_main_0033BD88(Unk_main_vtable_005DCC40 *self);

Unk_main_vtable_005DCC40::~Unk_main_vtable_005DCC40()
{
    sub_main_0033BD88(this);
    if (m_10 != 0) {
        m_10->Release();
        m_10 = 0;
    }
}
