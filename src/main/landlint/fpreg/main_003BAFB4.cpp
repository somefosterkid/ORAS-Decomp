//@flags: fpreg
//! 0x003BAFB4 sub_main_003BAFB4
#include "types.h"
#include "main/Unk_ExpHeap003BCA00.h"

extern "C" void sub_main_003BAF14(Unk_ExpHeap003BCA00 *, u32, u32);

extern "C" void sub_main_003BAFB4(Unk_ExpHeap003BCA00 *heap) {
    Unk_CondLock003BCA00 lock(&heap->m_50, heap->IsLocking());
    sub_main_003BAF14(heap, 0, 0);
    Unk_ExpHeap003BCA00 *parent = heap->m_20;
    if (parent != 0) {
        Unk_ExpHeap003BCA00 *child = heap;
        parent->removeChild(child);
    }
}
