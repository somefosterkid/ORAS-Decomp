//@flags: fpreg
//! DllField:0x00012948 _ZN28Unk_DllField_vtable_00106EC4D0Ev
#include "types.h"
#include "DllField/Unk_DllField_vtable_00106EC4.h"
extern "C" void sub_DllField_00000248(Unk_DllField_vtable_00106EC4 *self);
extern "C" void sub_DllField_00000250(Unk_DllField_vtable_00106EC4 *self);
Unk_DllField_vtable_00106EC4::~Unk_DllField_vtable_00106EC4()
{
    sub_DllField_00000248(this);
    sub_DllField_00000250(this);
}
