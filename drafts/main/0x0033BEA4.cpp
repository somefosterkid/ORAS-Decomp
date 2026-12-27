//! 0x0033BEA4 _ZN24Unk_main_vtable_005DCC40D0Ev
#include "Unk_main_vtable_005DCC40.h"

extern "C" void sub_0033BD88(Unk_main_vtable_005DCC40 *self);

static __forceinline void ReleaseOwned(Unk_main_vtable_005DCC40_Owned *&o) {
    if (o) {
        o->Release();
        o = 0;
    }
}
Unk_main_vtable_005DCC40::~Unk_main_vtable_005DCC40()
{
    sub_0033BD88(this);
    ReleaseOwned(m_10);
}
