//@flags: fpreg
#include "DllSparringMenu/Unk_DllSparringMenu_vtable_00006AF0.h"

// g6t964: the sparring menu Proc makes its own heap (id 0x163, 0x1000 bytes) under heap 0x16 and its work on it
//! DllSparringMenu:0x00005898 _ZN35Unk_DllSparringMenu_vtable_00006AF0C1EPv
Unk_DllSparringMenu_vtable_00006AF0::Unk_DllSparringMenu_vtable_00006AF0(void *param) {
    Unk_main_Heap *heap = sub_001120AC(sub_0012BCA4(0x16), 0x163, 0x1000, 0, 0);
    m_heap20 = heap;
    m_work24 = new (heap) Unk_DllSparringMenu_Work(param);
}
