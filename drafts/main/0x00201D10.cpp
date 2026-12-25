//! 0x00201D10 sub_main_00201D10
#include <stdint.h>
#include "types.h"
#include "main/ExpHeap.h"

extern "C" u32 sub_main_00201D10(ExpHeap *heap, s32 alignment) {
    ExpHeapBlockList &list = heap->freeList;
    if (alignment < 0) alignment = -alignment;
    u32 maxSize = 0;
    u32 minGap = 0xFFFFFFFF;
    for (ExpHeapBlock *block = list.head; block != 0; block = block->next) {
        u8 *p = reinterpret_cast<u8 *>(block);
        u8 *aligned = reinterpret_cast<u8 *>(reinterpret_cast<uintptr_t>(p + alignment + 0xF) & ~static_cast<uintptr_t>(alignment - 1));
        if (p + 0x10 + block->size > aligned) {
            u32 size = block->size + p - aligned + 0x10;
            u32 gap = aligned - p - 0x10;
            if (maxSize < size || (maxSize == size && minGap > gap)) {
                maxSize = size;
                minGap = gap;
            }
        }
    }
    return maxSize;
}
