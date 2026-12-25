//@flags: fpreg
//! DllSangoZukan:0x000284D8 _ZN33Unk_DllSangoZukan_vtable_000311E8D0Ev
#include "Unk_DllSangoZukan_vtable_000311E8.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000228.h"

Unk_DllSangoZukan_vtable_000311E8::~Unk_DllSangoZukan_vtable_000311E8() {
    if (m_owned20 != 0) {
        delete m_owned20;
        m_owned20 = 0;
    }
    if (m_allocation1C != 0) {
        sub_DllSangoZukan_00000228(m_allocation1C);
        m_allocation1C = 0;
    }
}
