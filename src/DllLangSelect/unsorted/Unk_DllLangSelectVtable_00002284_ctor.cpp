//@flags: fpreg
#include "DllLangSelect/Unk_DllLangSelectVtable_00002284.h"

// g6t964: the language select Proc makes its own heap (id 0x1B2, 0x1000 bytes) under heap 0x16 and its holder on it
//! DllLangSelect:0x00001A54 _ZN32Unk_DllLangSelectVtable_00002284C1EPv
Unk_DllLangSelectVtable_00002284::Unk_DllLangSelectVtable_00002284(void *param) {
    Unk_main_Heap *heap = sub_001120AC(sub_0012BCA4(0x16), 0x1B2, 0x1000, 0, 0);
    m_20 = heap;
    m_24 = new (heap) Unk_DllLangSelect_Holder(param);
}
