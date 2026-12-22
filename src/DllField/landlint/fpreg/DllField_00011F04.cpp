//@flags: fpreg
//! DllField:0x00011F04 _ZN28Unk_DllField_vtable_00106E1CD0Ev
#include "types.h"
#include "DllField/Unk_DllField_vtable_00106E1C.h"
extern "C" void sub_DllField_00000248(Unk_DllField_vtable_00106E1C *self);
extern "C" void sub_DllField_00000250(Unk_DllField_vtable_00106E1C *self);
Unk_DllField_vtable_00106E1C::~Unk_DllField_vtable_00106E1C()
{
    sub_DllField_00000248(this);
    sub_DllField_00000250(this);
}
