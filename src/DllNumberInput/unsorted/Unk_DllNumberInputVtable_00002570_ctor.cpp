//@flags: fpreg
#include "DllNumberInput/Unk_DllNumberInputVtable_00002570.h"

// g6t964: the number input Proc makes its own heap (id 0x1B5, 0x1000 bytes) under heap 0x16 and its window on it
//! DllNumberInput:0x0000192C _ZN33Unk_DllNumberInputVtable_00002570C1EPv
Unk_DllNumberInputVtable_00002570::Unk_DllNumberInputVtable_00002570(void *param) {
    Unk_main_Heap *heap = sub_001120AC(sub_0012BCA4(0x16), 0x1B5, 0x1000, 0, 0);
    m_heap20 = heap;
    m_window24 = new (heap) Unk_DllNumberInput_Window(param);
}
