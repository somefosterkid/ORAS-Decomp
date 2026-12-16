//@flags: fpreg
#include "types.h"
#include "Unk_main_vtable_005DCAFC.h"

extern "C" void sub_00339998(Unk_main_vtable_005DCAFC *self);

//! 0x00339D40 Unk_main_vtable_005DCAFC::~Unk_main_vtable_005DCAFC@D0
Unk_main_vtable_005DCAFC::~Unk_main_vtable_005DCAFC()
{
    if (m_4)
        sub_00339998(this);
}
