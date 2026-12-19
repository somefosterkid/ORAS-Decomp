//@flags: fpreg
#include "DllFieldDemo/Unk_DllFieldDemo_vtable_0000318C.h"

// g6t964: the field demo Proc makes its own heap (id 0x184, 0x10000 bytes) under heap 0x16 and its holder on it
//! DllFieldDemo:0x00001F8C _ZN32Unk_DllFieldDemo_vtable_0000318CC1EPv
Unk_DllFieldDemo_vtable_0000318C::Unk_DllFieldDemo_vtable_0000318C(void *param) {
    Unk_main_Heap *heap = sub_001120AC(sub_0012BCA4(0x16), 0x184, 0x10000, 0, 0);
    m_20 = heap;
    m_24 = new (heap) Unk_DllFieldDemo_Holder(param);
}
