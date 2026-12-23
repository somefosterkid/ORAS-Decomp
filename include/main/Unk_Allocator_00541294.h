#ifndef UNK_ALLOCATOR_00541294_H
#define UNK_ALLOCATOR_00541294_H
#include "types.h"
// Guessed from the vtable slots sub_main_00541294 calls: slot 2 (+0x8) allocates (size, alignment),
// slot 3 (+0xc) frees a block. Slots 0 and 1 are unused here. Names are ours.
class Unk_Allocator_00541294 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void *Alloc(u32 size, s32 align);
    virtual void Free(void *block);
};
#endif
