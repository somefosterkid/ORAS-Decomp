//@flags: fpreg
#include "DllSangoZukan/Unk_Vtable_00030A48.h"

//! DllSangoZukan:0x00002134 33Unk_DllSangoZukan_vtable_00030A48D2Ev
//! DllSangoZukan:0x000020F0 _ZN33Unk_DllSangoZukan_vtable_00030A48D0Ev
Unk_DllSangoZukan_vtable_00030A48::~Unk_DllSangoZukan_vtable_00030A48() {
    if (m_20) {
        delete m_20;
        m_20 = 0;
    }
}
