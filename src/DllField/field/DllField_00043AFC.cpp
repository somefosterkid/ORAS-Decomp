//! DllField:0x00043AFC _ZN28Unk_DllField_vtable_00109150D1Ev
#include "types.h"
#include "DllField/Unk_DllField_vtable_00109150.h"
#include "DllField/FieldMonMessage.h"


Unk_DllField_vtable_00109150::~Unk_DllField_vtable_00109150() {
    if (m_24 != 0) {
        sub_DllField_00000330(0, 0, 0);
    }
}
