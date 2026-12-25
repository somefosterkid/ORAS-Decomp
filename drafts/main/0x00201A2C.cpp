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
    block->attribute = 0;
    block->size = end - start - sizeof(ExpHeapBlock);
    block->prev = 0;
    block->next = 0;
    return block;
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
    ExpHeapBlock *found;
    u32 i;
    ExpHeapBlockList *list = &heap->freeList;
    size = (size + 3) & ~3;
    ExpHeapBlock *head = (ExpHeapBlock *)memory - 1;
    u32 oldSize = head->size;
    if (size == head->size) {
        return size;
    }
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
        u8 *regionEnd = (u8 *)(found_in + 1) + found_in->size;
        u8 *regionStart = (u8 *)found_in - ((found_in->attribute >> 8) & 0x7F);
        ExpHeapBlock *prevFree = RemoveBlock(list, found_in);
        u8 *newStart = memory + size;
        if ((u32)(regionEnd - newStart) < sizeof(ExpHeapBlock)) {
            newStart = regionEnd;
        }
        head->size = newStart - memory;
        if ((u32)(regionEnd - newStart) >= sizeof(ExpHeapBlock)) {
            InsertBlock(list, InitFreeBlock(newStart, regionEnd), prevFree);
        }
        if (heap->flags & 1) {
            u32 count = (u32)(newStart - regionStart) >> 2;
            u32 *word = (u32 *)newStart;
            for (i = 0; i < count; i++) {
                word[i] = 0;
            }
        }
    } else {
        head->size = size;
        u8 * val = (u8 *)(head + 1);
        if (!RecycleRegion(list, memory + size, val + oldSize)) {
            head->size = oldSize;
        }
    }
    return head->size;
}
