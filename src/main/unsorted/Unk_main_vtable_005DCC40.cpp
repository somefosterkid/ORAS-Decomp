#include "Unk_main_vtable_005DCC40.h"

extern "C" void sub_0033BD88(Unk_main_vtable_005DCC40 *self);

//! code.bin:0x0033E2D8 Unk_main_vtable_005DCC40::~Unk_main_vtable_005DCC40@D1
Unk_main_vtable_005DCC40::~Unk_main_vtable_005DCC40()
{
    Unk_main_vtable_005DCC40* t_ = this;
    sub_0033BD88(t_);
    Unk_main_vtable_005DCC40_Owned *o = t_->m_owned;
    if (o) {
        o->Release();
        t_->m_owned = 0;
    }
}
