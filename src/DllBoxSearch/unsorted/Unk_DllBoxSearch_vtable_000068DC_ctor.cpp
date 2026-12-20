#include "DllBoxSearch/Unk_DllBoxSearch_vtable_000068DC.h"

// g6t964: the box search Proc makes its own heap (id 0x154, 0x1000 bytes) under heap 0x16 and its main system on it
//! DllBoxSearch:0x0000509C _ZN32Unk_DllBoxSearch_vtable_000068DCC1EPv
Unk_DllBoxSearch_vtable_000068DC::Unk_DllBoxSearch_vtable_000068DC(void *param) {
    m_20 = sub_001120AC(sub_0012BCA4(0x16), 0x154, 0x1000, 0, 0);
    m_24 = new (m_20) Unk_DllBoxSearch_vtable_000068BC(param);
}
