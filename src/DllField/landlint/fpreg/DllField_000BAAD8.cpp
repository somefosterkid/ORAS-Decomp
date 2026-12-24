//@flags: fpreg
//! DllField:0x000BAAD8 _ZN28Unk_DllField_vtable_0010ACCCD0Ev
#include "DllField/Unk_DllField_vtable_0010ACCC.h"
extern "C" void sub_DllField_000053F8(void *a0, Unk_DllField_SubProcListener50 *a1);
Unk_DllField_vtable_0010ACCC::~Unk_DllField_vtable_0010ACCC() {
    sub_DllField_000053F8(m_5c, this);
}
