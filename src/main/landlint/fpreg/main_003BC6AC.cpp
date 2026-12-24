//@flags: fpreg
//! 0x003BC6AC sub_main_003BC6AC
#include "types.h"
#include "main/Unk_ExpHeap003BCA00.h"
#include <new>

extern "C" void sub_main_003BC564(Unk_ExpHeap003BCA00 *, Unk_MemBlock003BCA00 *);

extern "C" void sub_main_003BC6AC(Unk_ExpHeap003BCA00 *heap) {
    Unk_CritSec003BCA00 *cs = &heap->m_50;
    Unk_CondLock003BCA00 lock(cs, heap->IsLocking());

    Unk_MemBlock003BCA00 *block;
    if (heap->m_4c == 1) {
        block = new (heap + 1) Unk_MemBlock003BCA00;
    } else {
        block = new (heap->m_18) Unk_MemBlock003BCA00;
    }
    block->m_size = heap->m_1c - (sizeof(Unk_ExpHeap003BCA00) + sizeof(Unk_MemBlock003BCA00));
    sub_main_003BC564(heap, block);
}
