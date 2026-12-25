#include "HeapNew.h"
#include "Unk_main_vtable_005DCC10.h"

//! 0x0033AD08 _ZN24Unk_main_vtable_005DCC10C1EP13Unk_main_Heap
Unk_main_vtable_005DCC10::Unk_main_vtable_005DCC10(Unk_main_Heap *heap)
    : m_4(0), m_18(0)
{
    for (u32 i = 0; i < 2; i++) {
        m_8[i] = 0;
        m_10[i] = 0;
    }
    void *mem = operator new(sizeof(Unk_main_vtable_005DCC10_Poly), heap);
    if (mem) {
        mem = sub_main_0011CA2C(mem, heap, 0x9A, 1);
    }
    m_4 = static_cast<Unk_main_vtable_005DCC10_Poly *>(mem);
}
