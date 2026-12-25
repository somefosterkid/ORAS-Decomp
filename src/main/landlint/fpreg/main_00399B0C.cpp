//@flags: fpreg
//! 0x00399B0C sub_main_00399B0C
#include "Unk_main_vtable_005DDC80.h"
extern "C" s32 sub_main_0038244C(Unk_main_vtable_005DDC80 *manager, Unk_HeapContext_00399B0C *context, u8 *owner, s32 a3, s32 a4);
extern "C" void sub_main_00399B0C(u8 *self, Unk_HeapContext_00399B0C *context, s32 a2, s32 a3)
{
    Unk_main_Heap *heap = context->m_heap;
    Unk_main_vtable_005DDC80 *manager = new (heap) Unk_main_vtable_005DDC80;
    *reinterpret_cast<Unk_main_vtable_005DDC80 **>(self + 0x13c) = manager;
    sub_main_0038244C(manager, context, self, a2, a3);
}
