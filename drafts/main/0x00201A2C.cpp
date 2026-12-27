//! 0x00201A2C sub_main_00201A2C
#include "types.h"
#include "main/ExpHeap.h"

static __forceinline ExpHeapBlock *RemoveBlock(ExpHeapBlockList *list, ExpHeapBlock *block)
{
    ExpHeapBlock *prev = block->prev;
    ExpHeapBlock *next = block->next;
    if (prev) {
        prev->next = next;
    } else {
        list->head = next;
    }
    if (next) {
        next->prev = prev;
    } else {
        list->tail = prev;
    }
    return prev;
}

static __forceinline ExpHeapBlock *InitFreeBlock(u8 *start, u8 *end)
{
    ExpHeapBlock *block = (ExpHeapBlock *)start;
    block->signature = 0x4652;
    ExpHeapBlock *block_s = block;
    block_s->attribute = 0;
    block_s->size = end - start - sizeof(ExpHeapBlock);
    block_s->prev = 0;
    block_s->next = 0;
    return block_s;
}

static __forceinline void InsertBlock(ExpHeapBlockList *list, ExpHeapBlock *block, ExpHeapBlock *prev)
{
    ExpHeapBlock *next;
    block->prev = prev;
    if (prev) {
        next = prev->next;
        prev->next = block;
    } else {
        next = list->head;
        list->head = block;
    }
    block->next = next;
    if (next) {
        next->prev = block;
    } else {
        list->tail = block;
    }
}

static __forceinline bool RecycleRegion(ExpHeapBlockList *list, u8 *start, u8 *end)
{
    ExpHeapBlock *prevFree = 0;
    for (ExpHeapBlock *block = list->head; block; block = block->next) {
        if ((u8 *)block < start) {
            prevFree = block;
            continue;
        }
        if ((u8 *)block == end) {
            end = (u8 *)(block + 1) + block->size;
            RemoveBlock(list, block);
        }
        break;
    }
    if (prevFree && (u8 *)(prevFree + 1) + prevFree->size == start) {
        start = (u8 *)prevFree;
        prevFree = RemoveBlock(list, prevFree);
    }
    if ((u32)(end - start) < sizeof(ExpHeapBlock)) {
        return false;
    }
    InsertBlock(list, InitFreeBlock(start, end), prevFree);
    return true;
}

extern "C" u32 sub_main_00201A2C(ExpHeap *heap, u8 *memory, u32 size) {
    u32 count;
    ExpHeapBlock *found;
    u32 i;
    ExpHeapBlockList *list = &heap->freeList;
    ExpHeapBlock * h4 = (ExpHeapBlock *)memory;
    size = (size + 3) & ~3;
    ExpHeapBlock *head = h4 - 1;
    u32 oldSize = head->size;
    if (size == head->size) {
        return size;
    }
    ExpHeapBlockList * h2 = list;
    if (size > head->size) {
        u8 *memEnd = (u8 *)(head + 1) + head->size;
        for (found = list->head; found; found = found->next) {
            if ((u8 *)found == memEnd) {
                break;
            }
        }
        ExpHeapBlock * found_in = found;
        if (!found_in || size > oldSize + sizeof(ExpHeapBlock) + found_in->size) {
            return 0;
        }
        s16 h0 = found_in->attribute;
        u8 *regionEnd = (u8 *)(found_in + 1) + found_in->size;
        u8 *regionStart = (u8 *)found_in - ((h0 >> 8) & 0x7F);
        ExpHeapBlock *prevFree = RemoveBlock(h2, found_in);
        u8 *newStart = memory + size;
        if ((u32)(regionEnd - newStart) < sizeof(ExpHeapBlock)) {
            newStart = regionEnd;
        }
        head->size = newStart - memory;
        u8 * h3 = regionEnd;
        if ((u32)(h3 - newStart) >= sizeof(ExpHeapBlock)) {
            InsertBlock(list, InitFreeBlock(newStart, h3), prevFree);
        }
        bool h1 = heap->flags;
        if (h1 & 1) {
            count = (s32)(newStart - regionStart) >> 3;
            u32 *word = (u32 *)newStart;
            s32 h5 = 0;
            for (i = h5; i < count; i++) {
                word[i] = h5;
            }
        }
    } else {
        head->size = size;
        u8 * val = (u8 *)(head + 1);
        u8 * h6 = val;
        if (!RecycleRegion(list, memory + size, h6 + oldSize)) {
            head->size = oldSize;
        }
    }
    return head->size;
}
