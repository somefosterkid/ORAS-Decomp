//@flags: fpreg
//! DllField:0x00010CF4 _ZN28Unk_DllField_vtable_00106D68D0Ev
#include "types.h"
#include "DllField/Unk_DllField_vtable_00106D68.h"
extern "C" void sub_DllField_00000248(Unk_DllField_vtable_00106D68 *self);
extern "C" void sub_DllField_00000250(Unk_DllField_vtable_00106D68 *self);
Unk_DllField_vtable_00106D68::~Unk_DllField_vtable_00106D68()
{
    if (m_owned != 0) {
        m_owned->vf3();
        m_owned = 0;
    }
    sub_DllField_00000248(this);
    sub_DllField_00000250(this);
}
