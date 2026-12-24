//@flags: fpreg
//! DllField:0x000B9C7C _ZN28Unk_DllField_vtable_0010AC74D0Ev
#include "DllField/Unk_DllField_vtable_0010AC74.h"
extern "C" void sub_DllField_000053F8(void *a0, Unk_DllField_SubProcListener50 *a1);
Unk_DllField_vtable_0010AC74::~Unk_DllField_vtable_0010AC74() {
    sub_DllField_000053F8(m_5c, this);
}
