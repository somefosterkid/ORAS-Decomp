//@flags: fpreg
#include "DllSangoZukan/Unk_Vtable_00030D00.h"

//! DllSangoZukan:0x0000B520 Unk_DllSangoZukan_vtable_00030D00::~Unk_DllSangoZukan_vtable_00030D00@D1
//! DllSangoZukan:0x0000B4DC Unk_DllSangoZukan_vtable_00030D00::~Unk_DllSangoZukan_vtable_00030D00@D0
Unk_DllSangoZukan_vtable_00030D00::~Unk_DllSangoZukan_vtable_00030D00() {
    if (m_7c) {
        delete (char*)m_7c;
        m_7c = 0;
    }
}
