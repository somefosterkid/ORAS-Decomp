//@flags: fpreg
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_vtable_000086BC.h"

// g6t964: the arranger Proc makes its own heap (id 0x15C, 0x1000 bytes) under heap 0x16 and its holder on it
//! DllKawaigariArrange:0x00007804 _ZN39Unk_DllKawaigariArrange_vtable_000086BCC1EPv
Unk_DllKawaigariArrange_vtable_000086BC::Unk_DllKawaigariArrange_vtable_000086BC(void *param) {
    Unk_main_Heap *heap = sub_001120AC(sub_0012BCA4(0x16), 0x15C, 0x1000, 0, 0);
    m_20 = heap;
    m_24 = new (heap) Unk_DllKawaigariArrange_Holder(param);
}
