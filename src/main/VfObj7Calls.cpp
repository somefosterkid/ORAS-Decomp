#include "HeapNew.h"

//! 0x00123574 _Z12sub_00123574jP13Unk_main_Heap
void* sub_00123574(u32 size, Unk_main_Heap* heap)
{
    int align = heap->vf7();
    return sub_0012BB30(heap, size, align, 1);
}

//! 0x001120AC _Z12sub_001120ACP13Unk_main_Heapjjji
Unk_main_Heap* sub_001120AC(Unk_main_Heap* parent, u32 id, u32 size, u32 kind, int fromBack)
{
    int n = fromBack;
    int align = parent->vf7();
    if (n != 0)
        align = -align;
    void* block = sub_0012BB30(parent, size, align, 0);
    return sub_00112118(block, id, size, kind, 0, 0);
}
