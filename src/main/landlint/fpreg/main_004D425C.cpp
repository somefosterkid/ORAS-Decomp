//@flags: fpreg
//! 0x004D425C sub_main_004D425C
#include "types.h"
#include "main/Unk_ExpHeap003BCA00.h"

extern "C" void sub_main_004D425C(Unk_ExpHeap003BCA00 *heap) {
    Unk_CondLock003BCA00 lock(&heap->m_50, heap->IsLocking());
    for (Unk_OffsetIter003BCA00<Unk_MemBlock003BCA00> it = heap->m_74.Begin<Unk_MemBlock003BCA00>(); it != heap->m_74.End<Unk_MemBlock003BCA00>(); ++it) {
    }
}
