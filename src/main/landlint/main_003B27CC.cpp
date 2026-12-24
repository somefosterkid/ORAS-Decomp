//! 0x003B27CC Unk_main_vtable_005DE89C::Unk_main_vtable_005DE89C
#include "Unk_main_vtable_005DE89C.h"
extern "C" u32 sub_0013F928(Unk_main_vtable_005DE89C *self);
extern "C" u8 *sub_0012C0B4(Unk_main_Heap *heap, u32 size);
extern "C" void sub_0012C2BC(Unk_main_vtable_005DE8D4_Child *child, u8 *a, u8 *b);
extern "C" u32 sub_0012FE30(Unk_main_vtable_005DE89C *self);
extern "C" void sub_0012C218(Unk_main_vtable_005DE8D4_Child *child);
extern "C" void sub_0012C2F8(Unk_main_vtable_005DE89C *self, s32 flag);
extern "C" void sub_0013A1EC(Unk_main_vtable_005DE89C *self);
extern "C" void sub_0012FE04(Unk_main_vtable_005DE89C *self, u32 saved);
extern "C" void sub_003B5898(Unk_main_vtable_005DE89C *self, const Unk_main_vtable_005DE8D4 *src);
Unk_main_vtable_005DE89C::Unk_main_vtable_005DE89C(Unk_main_Heap *heap, const Unk_main_vtable_005DE8D4 *src) : Unk_main_vtable_005DE8D4(heap) {
    Unk_main_Heap *h = heap;
    m_8 = sub_0012C0B4(h, sub_0013F928(this));
    sub_0012C2BC(m_c, m_4, m_8);
    sub_003B5898(this, src);
    u32 saved = sub_0012FE30(this);
    sub_0012C218(m_c);
    sub_0012C2F8(this, 1);
    sub_0013A1EC(this);
    sub_0012FE04(this, saved);
}
