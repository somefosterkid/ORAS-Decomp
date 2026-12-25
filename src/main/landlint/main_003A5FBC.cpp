//! 0x003A5FBC _ZN24Unk_main_vtable_005DE3BCC1ERKS_P13Unk_main_Heap
#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DE3BC.h"
#include "Unk_FogCreate_g6t3418.h"
#include "proto/sub_main_0014E278.h"
static __forceinline void *Alloc(Unk_main_Heap *h, u32 n) {
    u32 size = n * sizeof(u16);
    return sub_main_0012BB30(h, size, h->vf7(), 1);
}
Unk_main_vtable_005DE3BC::Unk_main_vtable_005DE3BC(const Unk_main_vtable_005DE3BC &other, Unk_main_Heap *heap) {
    m_c = 0;
    m_a = other.m_a;
    m_8 = other.m_8;
    m_4 = Alloc(heap, m_8);
    if (m_4 != 0) {
        sub_main_0014E278(m_4, other.m_4, m_8);
        m_c = 1;
    }
}
