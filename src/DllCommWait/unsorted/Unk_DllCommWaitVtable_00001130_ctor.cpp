//@flags: fpreg
#include "DllCommWait/Unk_DllCommWaitVtable_00001130.h"

// g6t964: the comm-wait Proc keeps its param, makes its own heap (id 0x19D, 0x800 bytes) under heap 0x16 and its main system on it
//! DllCommWait:0x0000085C _ZN30Unk_DllCommWaitVtable_00001130C1EPv
Unk_DllCommWaitVtable_00001130::Unk_DllCommWaitVtable_00001130(void *param) : m_28(param) {
    m_20 = sub_001120AC(sub_0012BCA4(0x16), 0x19D, 0x800, 0, 0);
    m_24 = new (m_20) Unk_DllCommWaitVtable_00001120(param);
}
