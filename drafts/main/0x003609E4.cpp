//! 0x003609E4 _ZN24Unk_main_vtable_005DD460C1EP13Unk_main_Heapj
#include "types.h"
#include "Unk_main_vtable_005DD460.h"
#include "proto/sub_0014E380.h"
#include "proto/sub_0010E060.h"
extern "C" void *sub_0010E080(void *a);

Unk_main_vtable_005DD460::Unk_main_vtable_005DD460(Unk_main_Heap *heap, u32 a2) : m_4(heap), m_8(a2), m_20(0) {
    Unk_main_vtable_005DD460_Root *whole = static_cast<Unk_main_vtable_005DD460_Root *>(sub_0014E380());
    m_24 = whole;
    m_28 = whole->m_1c;
    m_2c = sub_0010E080(whole);
    m_30 = sub_0010E060(m_24);
    m_34 = (*m_28)->m_13648;
    m_38 = (*m_28)->m_2d4;
    m_3c = (*m_28)->m_3418;
    m_18 = new (m_4) Unk_main_vtable_005DE3BC(0x80, m_4);
    m_1c = new (m_4) Unk_main_vtable_005DE3BC(0x80, m_4);
}
