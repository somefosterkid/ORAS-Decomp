//@flags: fpreg
//! DllSangoZukan:0x00022E28 _ZN33Unk_DllSangoZukan_vtable_00030FF8D0Ev
#include "Unk_DllSangoZukan_vtable_00030FF8.h"
#include "proto/sub_DllSangoZukan_000002B0.h"
extern "C" void sub_DllSangoZukan_00011C60(void *p, u32 a);
Unk_DllSangoZukan_vtable_00030FF8::~Unk_DllSangoZukan_vtable_00030FF8() {
    sub_DllSangoZukan_00011C60(m_link18->m_target, 0);
    if (m_62c != 0) {
        delete m_62c;
        m_62c = 0;
    }
    if (m_index != 0) {
        sub_DllSangoZukan_000002B0(0, 0, 0);
    }
}
