#ifndef MAIN_EXPHEAP_H
#define MAIN_EXPHEAP_H
#include "types.h"

struct ExpHeapBlock {
    u16 signature;
    u16 attribute;
    u32 size;
    ExpHeapBlock *prev;
    ExpHeapBlock *next;
};

struct ExpHeapBlockList {
    ExpHeapBlock *head;
    ExpHeapBlock *tail;
};

struct ExpHeap {
    u8 unk_00[0x20];
    u32 flags;
    ExpHeapBlockList freeList;
};

struct ExpHeapRegion {
    u8 *start;
    u8 *end;
};

#endif
