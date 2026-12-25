//@flags: fpregO2
//! 0x0034FAB8 _ZN24Unk_main_vtable_005DD21CC1EP13Unk_main_Heapjj
#include "types.h"
#include "Unk_main_vtable_005DD21C.h"

Unk_main_vtable_005DD21C::Unk_main_vtable_005DD21C(Unk_main_Heap *heap, u32 a2, u32 a3)
{
    m_4 = heap;
    m_8 = new (heap) Unk_main_vtable_005DD044(heap, a2, a3);
}
