//@flags: fpreg
#include "DllDendouDemo/Unk_DllDendouDemo_vtable_00004334.h"

// g6t964: the hall-of-fame demo Proc makes its own heap (id 0x1CC, 0x1000 bytes) under heap 0x16 and its work on it
//! DllDendouDemo:0x0000365C _ZN33Unk_DllDendouDemo_vtable_00004334C2EPv
Unk_DllDendouDemo_vtable_00004334::Unk_DllDendouDemo_vtable_00004334(void *param) {
    Unk_main_Heap *heap = sub_001120AC(sub_0012BCA4(0x16), 0x1CC, 0x1000, 0, 0);
    m_heap20 = heap;
    m_work = new (heap) Unk_DllDendouDemo_Work(param);
}
