//! 0x004D47C8 sub_main_004D47C8
#include "types.h"
#include "main/Unk_ExpHeap003BCA00.h"

extern "C" void sub_main_004D4170(Unk_ExpHeap003BCA00 *);
extern "C" void sub_main_004D425C(Unk_ExpHeap003BCA00 *);

extern "C" void sub_main_004D47C8(Unk_ExpHeap003BCA00 *heap) {
    Unk_CondLock003BCA00 lock(&heap->m_50, heap->IsLocking());
    sub_main_004D4170(heap);
    sub_main_004D425C(heap);
}
