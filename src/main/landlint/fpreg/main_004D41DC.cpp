//@flags: fpreg
//! 0x004D41DC sub_main_004D41DC
#include "types.h"
#include "main/Unk_ExpHeap003BCA00.h"

extern "C" u32 sub_main_004D41DC(Unk_ExpHeap003BCA00 *heap) {
    Unk_CondLock003BCA00 lock(&heap->m_50, heap->IsLocking());
    u32 total = 0;
    for (Unk_OffsetIter003BCA00<Unk_MemBlock003BCA00> it = heap->m_74.Begin<Unk_MemBlock003BCA00>(); it != heap->m_74.End<Unk_MemBlock003BCA00>(); ++it) {
        total += it->m_size;
    }
    return total;
}
