//@flags: fpreg
#include "DllDendouPC/Unk_DllDendouPC_vtable_00004290.h"

// g6t964: the hall-of-fame PC Proc makes its own heap (id 0x1A2, 0x1000 bytes) under heap 0x16 and its work on it
//! DllDendouPC:0x00002E1C _ZN31Unk_DllDendouPC_vtable_00004290C2EPv
Unk_DllDendouPC_vtable_00004290::Unk_DllDendouPC_vtable_00004290(void *param) {
    Unk_main_Heap *heap = sub_001120AC(sub_0012BCA4(0x16), 0x1A2, 0x1000, 0, 0);
    m_heap20 = heap;
    m_work = new (heap) Unk_DllDendouPC_Work(param);
}
