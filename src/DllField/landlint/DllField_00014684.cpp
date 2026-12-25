//! DllField:0x00014684 _ZN28Unk_DllField_vtable_001070B4C1EP20Unk_DllField_Flagged
#include "DllField/Unk_DllField_vtable_001070B4.h"
#include "DllField/Unk_DllField_vtable_0010702C.h"
#include "HeapNew.h"
Unk_DllField_vtable_001070B4::Unk_DllField_vtable_001070B4(Unk_DllField_Flagged *owner) {
    Unk_main_Heap *heap = sub_001120AC(sub_0012BCA4(0xED), 0xC8, 0x800, 0, 0);
    m_20 = heap;
    m_24 = new (heap) Unk_DllField_vtable_0010702C(owner);
}
