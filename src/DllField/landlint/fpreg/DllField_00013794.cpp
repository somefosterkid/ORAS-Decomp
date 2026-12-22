//@flags: fpreg
//! DllField:0x00013794 _ZN28Unk_DllField_vtable_00106F98D0Ev
#include "types.h"
#include "DllField/Unk_DllField_vtable_00106F98.h"
extern "C" void sub_DllField_00000248(Unk_DllField_vtable_00106F98 *self);
extern "C" void sub_DllField_00000250(Unk_DllField_vtable_00106F98 *self);
Unk_DllField_vtable_00106F98::~Unk_DllField_vtable_00106F98()
{
    sub_DllField_00000248(this);
    sub_DllField_00000250(this);
}
