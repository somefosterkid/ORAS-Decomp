//! 0x0033BEE8 _ZN24Unk_main_vtable_005DCC40D1Ev
// twin of 0x0033E2D8 Unk_main_vtable_005DCC40::~Unk_main_vtable_005DCC40@D1 (tools/g6/twinxfer.py, distance 0)
#include "Unk_main_vtable_005DCC40.h"

extern "C" void sub_0033BD88(Unk_main_vtable_005DCC40 *self);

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