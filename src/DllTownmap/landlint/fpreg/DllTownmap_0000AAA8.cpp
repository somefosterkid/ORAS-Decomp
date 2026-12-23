//@flags: fpreg
//! DllTownmap:0x0000AAA8 _ZN30Unk_DllTownmap_vtable_0000F4B4D0Ev
#include "types.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F4B4.h"
extern "C" void sub_DllTownmap_00000540(Unk_DllTownmap_vtable_0000F4B4 *self);
Unk_DllTownmap_vtable_0000F4B4::~Unk_DllTownmap_vtable_0000F4B4()
{
    sub_DllTownmap_00000540(this);
}
