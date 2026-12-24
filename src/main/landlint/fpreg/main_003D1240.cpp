//@flags: fpreg
//! 0x003D1240 _ZN24Unk_main_vtable_005DEE44C1EP13Unk_main_Heap
#include "Unk_main_vtable_005DEE44.h"
#include "HeapNew.h"

Unk_main_vtable_005DEE44::Unk_main_vtable_005DEE44(Unk_main_Heap* heap)
    : Unk_main_vtable_005D47C0(heap), m_heap18(heap), m_24(0), m_28(0), m_29(0), m_b4(0), m_b8(0) {
    m_a8 = 0;
    m_ac = new (heap) Unk_sub_001129FC(heap);
    m_ac->sub_003B662C();
    m_b0 = sub_001E8CC4(heap);
    for (int i = 0; i < 6; i++) {
        sub_001823D8(&m_2c[i]);
        sub_001823D8(&m_68[i]);
    }
    m_a4 = 0;
}
