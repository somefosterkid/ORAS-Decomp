#include "Unk_DllSangoZukan_vtable_00031288.h"

//! DllSangoZukan:0x00028BFC Unk_DllSangoZukan_vtable_00031288D1Ev
//! DllSangoZukan:0x00028BA8 Unk_DllSangoZukan_vtable_00031288D0Ev
Unk_DllSangoZukan_vtable_00031288::~Unk_DllSangoZukan_vtable_00031288() {
    if (m_allocation) {
        f_DllSangoZukan_00000180(m_allocation);
        m_allocation = 0;
    }
    if (m_owned14) {
        delete m_owned14;
        m_owned14 = 0;
    }
}
