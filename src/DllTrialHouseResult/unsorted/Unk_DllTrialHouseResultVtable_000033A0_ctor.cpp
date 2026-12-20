//@flags: fpreg
#include "DllTrialHouseResult/Unk_DllTrialHouseResultVtable_000033A0.h"

// g6t964: the trial house result Proc makes its own heap (id 0x1BA, 0x1000 bytes) under heap 0x16 and its window on it
//! DllTrialHouseResult:0x000024F8 _ZN38Unk_DllTrialHouseResultVtable_000033A0C1EPv
Unk_DllTrialHouseResultVtable_000033A0::Unk_DllTrialHouseResultVtable_000033A0(void *param) {
    Unk_main_Heap *heap = sub_001120AC(sub_0012BCA4(0x16), 0x1BA, 0x1000, 0, 0);
    m_heap20 = heap;
    m_window24 = new (heap) Unk_DllTrialHouseResult_Window(param);
}
