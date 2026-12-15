#include "Unk_DllSangoZukan_vtable_000311E8.h"

//! DllSangoZukan:0x00028530 Unk_DllSangoZukan_vtable_000311E8D1Ev
Unk_DllSangoZukan_vtable_000311E8::~Unk_DllSangoZukan_vtable_000311E8() {
    if (m_owned20) {
        delete m_owned20;
        m_owned20 = 0;
    }
    if (m_allocation1C) {
        f_DllSangoZukan_00000228(m_allocation1C);
        m_allocation1C = 0;
    }
}
