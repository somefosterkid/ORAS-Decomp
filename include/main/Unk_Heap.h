#ifndef INCLUDE_MAIN_UNK_HEAP_H
#define INCLUDE_MAIN_UNK_HEAP_H

#include "types.h"

// Allocator interface the main module calls through vtable slots 2 and 3. Names are guesses.
struct Unk_Heap {
    virtual void vf0();
    virtual void vf1();
    virtual void* Alloc(u32 size, u32 align);  // +0x08
    virtual void Free(void* p);                // +0x0C
};

#endif
