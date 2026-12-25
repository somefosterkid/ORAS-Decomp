//! 0x003BAD48 sub_main_003BAD48
#include "types.h"
#include "main/Unk_ExpHeap003BCA00.h"

extern "C" void sub_main_003BAD48(Unk_ExpHeap003BCA00 *heap, u8 *object) {
    Unk_CondLock003BCA00 lock(&heap->m_50, heap->IsLocking());
    heap->m_3c.PushBack(object);
}
