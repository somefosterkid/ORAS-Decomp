//@flags: fpreg
//! 0x003BADB8 sub_main_003BADB8
#include "types.h"
#include "main/sub_main_003BADB8.h"
#include "main/Unk_ExpHeap003BCA00.h"
extern "C" void sub_main_003BADB8(Unk_ExpHeap003BCA00 *heap, void *block) {
    Unk_CondLock003BCA00 lock(&heap->m_50, heap->IsLocking());
    heap->m_3c.erase(block);
}
