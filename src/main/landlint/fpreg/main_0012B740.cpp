//@flags: fpreg
//! 0x0012B740 _ZN24Unk_main_vtable_005DE3BCC1EjP13Unk_main_Heap
#include "types.h"
#include "Unk_main_vtable_005DE3BC.h"
#include "main/Unk_003A7950.h"
#include "HeapNew.h"
#include "Unk_FogCreate_g6t3418.h"
static __forceinline void *Alloc(Unk_main_Heap *h, u32 n) {
    u32 size = n * sizeof(u16);
    return sub_main_0012BB30(h, size, h->vf7(), 1);
}
Unk_main_vtable_005DE3BC::Unk_main_vtable_005DE3BC(u32 capacity, Unk_main_Heap *heap) {
    m_c = 0;
    m_a = 0;
    {
        u32 capacity_in = capacity;
        m_8 = capacity_in;
    }
    m_4 = Alloc(heap, m_8);
    if (m_4 != 0) {
        *(u16 *)m_4 = 0;
        m_c = 1;
    }
}
