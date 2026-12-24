//@flags: fpreg
//! DllSparring:0x000113A4 _ZN31Unk_DllSparring_vtable_00019138D0Ev
#include "DllSparring/Unk_DllSparring_vtable_00019138.h"
extern "C" void sub_DllSparring_00000630(void *, s32);
Unk_DllSparring_vtable_00019138::~Unk_DllSparring_vtable_00019138() {
    if (m_10_id != -1) {
        sub_DllSparring_00000630(m_8, m_10_id);
        m_10_id = -1;
    }
}
