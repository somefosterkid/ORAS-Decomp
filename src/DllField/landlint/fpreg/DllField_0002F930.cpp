//@flags: fpreg
#include "DllField/Unk_DllField_vtable_00107818.h"

//! DllField:0x0002F930 _ZN28Unk_DllField_vtable_00107818D0Ev
Unk_DllField_vtable_00107818::~Unk_DllField_vtable_00107818() {
    if (m_owned) {
        delete m_owned;
        m_owned = 0;
    }
}
