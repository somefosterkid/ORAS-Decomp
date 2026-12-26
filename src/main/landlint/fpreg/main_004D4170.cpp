//@flags: fpreg
//! 0x004D4170 sub_main_004D4170
#include "types.h"
#include "main/Unk_ExpHeap003BCA00.h"

extern "C" void sub_main_004D4170(Unk_ExpHeap003BCA00 *heap) {
    Unk_CondLock003BCA00 lock(&heap->m_50, heap->IsLocking());
    for (Unk_OffsetIter003BCA00<Unk_MemBlock003BCA00> it = heap->m_84.Begin<Unk_MemBlock003BCA00>(); it != heap->m_84.End<Unk_MemBlock003BCA00>(); ++it) {
    }
}
