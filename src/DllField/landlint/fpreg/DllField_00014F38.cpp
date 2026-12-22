//@flags: fpreg
//! DllField:0x00014F38 _ZN28Unk_DllField_vtable_001070FCD0Ev
#include "types.h"
#include "DllField/Unk_DllField_vtable_001070FC.h"
extern "C" void sub_DllField_00000248(Unk_DllField_vtable_001070FC *self);
extern "C" void sub_DllField_00000250(Unk_DllField_vtable_001070FC *self);
Unk_DllField_vtable_001070FC::~Unk_DllField_vtable_001070FC()
{
    sub_DllField_00000248(this);
    sub_DllField_00000250(this);
}
