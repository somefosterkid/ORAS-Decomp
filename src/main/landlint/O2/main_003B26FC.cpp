//@flags: O2
//! 0x003B26FC _ZN24Unk_main_vtable_005DE89CC1EP13Unk_main_Heap
#include "Unk_main_vtable_005DE89C.h"
#include "HeapNew.h"
extern "C" u32 sub_0013F928(Unk_main_vtable_005DE89C *self);
extern "C" u8 *sub_0012C0B4(Unk_main_Heap *heap, u32 size);
extern "C" void sub_0012C2BC(Unk_main_vtable_005DE8D4_Child *child, u8 *a, u8 *b);
extern "C" void sub_003B3470(Unk_main_vtable_005DE8D4_Child *child, u8 *work);
extern "C" void sub_003B3758(Unk_main_vtable_005DE8D4_Child *child, u8 *work);
extern u8 data_00687A00[];
Unk_main_vtable_005DE89C::Unk_main_vtable_005DE89C(Unk_main_Heap *heap) : Unk_main_vtable_005DE8D4(heap) {
    m_8 = sub_0012C0B4(heap, sub_0013F928(this));
    sub_0012C2BC(m_c, m_4, m_8);
}
