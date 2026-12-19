//@flags: fpreg
#include "DllLiveCup/Unk_DllLiveCup_vtable_0000BDD0.h"

// g6t964: the live cup Proc keeps its param, makes its own heap (id 0x1BD, 0x800 bytes) under heap 0x16 and its main system on it
//! DllLiveCup:0x0000351C _ZN30Unk_DllLiveCup_vtable_0000BDD0C1EP24Unk_DllLiveCup_ProcParam
Unk_DllLiveCup_vtable_0000BDD0::Unk_DllLiveCup_vtable_0000BDD0(Unk_DllLiveCup_ProcParam *param) : m_28(param) {
    m_20 = sub_001120AC(sub_0012BCA4(0x16), 0x1BD, 0x800, 0, 0);
    m_24 = new (m_20) Unk_DllLiveCup_vtable_0000BB08(param);
}
