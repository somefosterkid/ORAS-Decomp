//@flags: fpreg
//! DllSangoZukan:0x00003644 _ZN33Unk_DllSangoZukan_vtable_00030AA8D0Ev
//! DllSangoZukan:0x000036C0 _ZN33Unk_DllSangoZukan_vtable_00030AA8D1Ev
#include "Unk_StructorLayouts.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030AA8.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030F04.h"

Unk_DllSangoZukan_vtable_00030AA8::~Unk_DllSangoZukan_vtable_00030AA8() {
    if (m_14 != 0) {
        delete m_14;
        m_14 = 0;
    }
    if (m_10 != 0) {
        delete m_10;
        m_10 = 0;
    }
    if (m_4 != 0) {
        sub_DllSangoZukan_000002B0(0, 0, 0);
    }
}
