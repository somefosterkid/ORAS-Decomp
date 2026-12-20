//@flags: fpreg
#include "DllGts/Unk_DllGts_vtable_00020A44.h"

// g6t964: the GTS Proc keeps its param and makes its own heap (id 0x120) under heap 0x16
//! DllGts:0x0001BA64 _ZN26Unk_DllGts_vtable_00020A44C1EPv
Unk_DllGts_vtable_00020A44::Unk_DllGts_vtable_00020A44(void *param) {
    sub_00139C3C();
    sub_0047F5B8();
    m_28 = param;
    m_24 = 0;
    m_20 = sub_001120AC(sub_0012BCA4(0x16), 0x120, 0x106000, 0, 0);
}
