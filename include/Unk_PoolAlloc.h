#ifndef UNK_POOLALLOC_H
#define UNK_POOLALLOC_H

#include "types.h"

// Allocator-like interface the main module reaches through sub_0040B000. Names guessed.
struct Unk_PoolAlloc {
    virtual void* Alloc(u32 heap, u32 size);   // slot 0
    virtual void Free(void* p);
};

Unk_PoolAlloc** sub_0040B000();

#endif
