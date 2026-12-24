#include "HeapNew.h"
#include "Unk_main_vtable_005DD4D0.h"

//! 0x00366F1C _ZN24Unk_main_vtable_005DD4D0C1EP13Unk_main_Heapj
Unk_main_vtable_005DD4D0::Unk_main_vtable_005DD4D0(Unk_main_Heap *heap, u32 a2)
    : m_14(0), m_18(0), m_1c(a2), m_20(0)
{
    m_4 = 0;
    m_10 = 0;
    void *mem = operator new(sizeof(Unk_main_Resource_003D9F08), heap);
    if (mem) {
        mem = sub_main_00112C08(mem, heap, 1);
    }
    m_c = static_cast<Unk_main_Resource_003D9F08 *>(mem);
}
