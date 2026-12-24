//! 0x0046B9DC _ZN24Unk_main_vtable_005E0EE0C2EP13Unk_main_Heapi
#include "main/Unk_main_vtable_005E0EE0.h"
extern "C" s32 sub_main_0046B7C4(Unk_main_vtable_005E0EE0 *, Unk_main_Heap *, s32);
Unk_main_vtable_005E0EE0::Unk_main_vtable_005E0EE0(Unk_main_Heap *heap, s32 a2) {
    m_owned = new (heap) Unk_sub_main_0012BFB8(heap);
    sub_main_0046B7C4(this, heap, a2);
}
