//@flags: fpreg
//! DllTownmap:0x000040EC _ZN30Unk_DllTownmap_vtable_0000F284D0Ev
#include "types.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F284.h"
extern "C" void sub_DllTownmap_00000540(Unk_DllTownmap_vtable_0000F284 *self);
Unk_DllTownmap_vtable_0000F284::~Unk_DllTownmap_vtable_0000F284()
{
    sub_DllTownmap_00000540(this);
}
