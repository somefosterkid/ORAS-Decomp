//@flags: fpreg
//! DllPorocCase:0x000051A4 _ZN32Unk_DllPorocCase_vtable_00010AA4D0Ev
#include "types.h"
#include "DllPorocCase/Unk_DllPorocCase_vtable_00010AA4.h"
extern "C" void sub_DllPorocCase_000004EC(Unk_DllPorocCase_vtable_00010AA4 *);
Unk_DllPorocCase_vtable_00010AA4::~Unk_DllPorocCase_vtable_00010AA4() {
    sub_DllPorocCase_000004EC(this);
}
