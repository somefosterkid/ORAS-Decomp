//! DllField:0x000E9D30 _ZThn56_N28Unk_DllField_vtable_0010ACCCD1Ev
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010ACCC.h"

extern "C" void sub_DllField_000053F8(void *a0, Unk_DllField_SubProcListener50 *a1);

Unk_DllField_vtable_0010ACCC::~Unk_DllField_vtable_0010ACCC() {
    sub_DllField_000053F8(m_5c, this);
}
