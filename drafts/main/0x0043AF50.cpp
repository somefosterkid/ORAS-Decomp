//@flags: fpreg
//! 0x0043AF50 sub_main_0043AF50
#include "HeapNew.h"
#include "RemovedCall.h"
#include "Unk_main_vtable_005E0330.h"

extern "C" void sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" s32 sub_main_001FCD20(Unk_main_vtable_005E0330 *allocator);
extern "C" void *sub_main_001FF248(void *self, int a1);

__forceinline void Unk_main_vtable_005E0330::SetHeap(Unk_main_Heap *heap) {
    if (m_4 != 0) {
        sub_main_0011F074(0, 0, 0);
    }
    m_4 = heap;
}

extern "C" void sub_main_0043AF50(Unk_0043AF50 *self, Unk_main_Heap *heap) {
    self->m_heap = heap;
    Unk_main_vtable_005E0330 *a = new (heap) Unk_main_vtable_005E0330;
    Unk_main_vtable_005E0330 *const &r = a;
    self->m_allocator = a;
    r->SetHeap(heap);
    if ((s32)(sub_main_001FCD20(self->m_allocator) & 0x80000000) < 0) {
        sub_removed(0, 0, 0);
    }
    void *p = operator new(0x8BC, heap);
    if (p != 0) {
        p = sub_main_001FF248(p, 0);
    }
    self->m_4 = p;
}
