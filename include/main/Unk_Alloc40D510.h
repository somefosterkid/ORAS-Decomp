#ifndef INCLUDE_MAIN_UNK_ALLOC40D510_H
#define INCLUDE_MAIN_UNK_ALLOC40D510_H

#include "types.h"

// Allocator whose vtable slot 0 is the allocation (sub_main_0040D510). Name is a guess.
struct Unk_Alloc40D510 {
    virtual void* Alloc(u32 size, u32 align);  // +0x00
};

#endif
