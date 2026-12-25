//@flags: fpreg
//! DllBattle:0x0004BEC0 _ZN29Unk_DllBattle_vtable_000E57E0D1Ev
//! DllBattle:0x0004BE3C _ZN29Unk_DllBattle_vtable_000E57E0D0Ev
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"

extern "C" void *sub_0012BADC();
extern "C" void sub_0048AE58(void *manager, Unk_DllBattle_vtable_000E57E0 *listener);

Unk_DllBattle_vtable_000E57E0::~Unk_DllBattle_vtable_000E57E0()
{
    // no longer listen to the system events; the members go after this
    sub_0048AE58(sub_0012BADC(), this);
}
