//@flags: fpreg
#include "DllPCMenu/Unk_DllPCMenu_vtable_0000344C.h"

// g6t964: the PC menu Proc makes its own heap (id 0x114, 0x1000 bytes) under heap 0x16 and its work on it
//! DllPCMenu:0x00002AA0 _ZN29Unk_DllPCMenu_vtable_0000344CC2EPv
Unk_DllPCMenu_vtable_0000344C::Unk_DllPCMenu_vtable_0000344C(void *param) {
    m_heap20 = sub_001120AC(sub_0012BCA4(0x16), 0x114, 0x1000, 0, 0);
    m_work = new (m_heap20) Unk_DllPCMenu_Work(m_heap20, param);
}
