//! 0x003BC984 sub_main_003BC984
#include "types.h"
#include "main/Unk_ExpHeap003BCA00.h"
#include "main/Unk_main_struct_003BD124.h"

extern "C" void sub_main_003BAF14(Unk_ExpHeap003BCA00 *, u32, u32);
extern "C" void sub_main_003BC6AC(Unk_ExpHeap003BCA00 *);
extern "C" void sub_main_003BD124(Unk_main_struct_003BD124 *);

extern "C" void sub_main_003BC984(Unk_ExpHeap003BCA00 *heap) {
    Unk_CondLock003BCA00 lock(&heap->m_50, heap->IsLocking());
    sub_main_003BAF14(heap, 0, 0);
    sub_main_003BD124(reinterpret_cast<Unk_main_struct_003BD124 *>(&heap->m_84));
    sub_main_003BD124(reinterpret_cast<Unk_main_struct_003BD124 *>(&heap->m_74));
    sub_main_003BC6AC(heap);
}
