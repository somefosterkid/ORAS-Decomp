//@flags: fpreg
#include "DllTradeDemo/Unk_DllTradeDemo_vtable_000020EC.h"

// g6t964: the trade demo Proc makes its own heap (id 0x17B, 0x10000 bytes) under heap 0x16 and its work on it
//! DllTradeDemo:0x000018F8 _ZN32Unk_DllTradeDemo_vtable_000020ECC1EPv
Unk_DllTradeDemo_vtable_000020EC::Unk_DllTradeDemo_vtable_000020EC(void *param) {
    m_20 = sub_001120AC(sub_0012BCA4(0x16), 0x17B, 0x10000, 0, 0);
    m_24 = new (m_20) Unk_DllTradeDemo_Work(param);
}
