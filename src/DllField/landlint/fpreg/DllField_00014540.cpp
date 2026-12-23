//@flags: fpreg
//! DllField:0x00014540 _ZN28Unk_DllField_vtable_0010704CD0Ev
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010704C.h"
extern "C" void sub_DllField_00000248(Unk_DllField_vtable_0010704C *self);
extern "C" void sub_DllField_00000250(Unk_DllField_vtable_0010704C *self);
Unk_DllField_vtable_0010704C::~Unk_DllField_vtable_0010704C()
{
    if (m_7c != 0) {
        delete m_7c;
        m_7c = 0;
    }
    sub_DllField_00000248(this);
    sub_DllField_00000250(this);
}
