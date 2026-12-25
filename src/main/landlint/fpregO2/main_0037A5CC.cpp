//@flags: fpregO2
//! 0x0037A5CC _ZN24Unk_main_vtable_005DDB50C1EP13Unk_main_Heapih
#include "types.h"
#include "Unk_main_vtable_005DDB50.h"

Unk_main_vtable_005DDB50::Unk_main_vtable_005DDB50(Unk_main_Heap *heap, s32 count, u8 kind) : m_4(count), m_8(kind), m_c(0), m_10(0) {
    Unk_main_ObjectManagerBuf *bits = static_cast<Unk_main_ObjectManagerBuf *>(Unk_main_ManagerAlloc(sizeof(Unk_main_ObjectManagerBuf), heap));
    if (bits != 0) bits = sub_main_003A8064(bits, heap, count);
    m_10 = bits;
    m_c = new (heap) Unk_main_ObjectManagerList(heap, count);
}
