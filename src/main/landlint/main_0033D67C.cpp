//! 0x0033D67C _ZN24Unk_main_vtable_005DCC80D0Ev
#include "main/Unk_main_vtable_005DCC80.h"
extern "C" void sub_0033BD88(Unk_main_vtable_005DCC40 *self);
extern "C" void sub_main_0033D460(Unk_main_vtable_005DCC80 *self);
inline Unk_main_vtable_005DCC40::~Unk_main_vtable_005DCC40()
{
    sub_0033BD88(this);
    if (m_10) {
        m_10->Release();
        m_10 = 0;
    }
}
Unk_main_vtable_005DCC80::~Unk_main_vtable_005DCC80()
{
    sub_main_0033D460(this);
}
