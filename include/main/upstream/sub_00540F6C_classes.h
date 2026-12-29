#ifndef INCLUDE_MAIN_UPSTREAM_SUB_00540F6C_CLASSES_H
#define INCLUDE_MAIN_UPSTREAM_SUB_00540F6C_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of sub_00540F6C.cpp; names are guesses
#include "main/upstream/sub_00540F6C.h"

class Unk_Allocator_sub_00540F6C {
public:
    virtual void v0();
    virtual void v1();
    virtual void* Alloc(u32 size, u32 align);
    virtual void Free(void* block);
};

struct Unk_MoveArray {
    Unk_Allocator_sub_00540F6C* allocator;
    u32* begin;
    u32* end;
    u32 flags;

    s32 Capacity() const { return flags & 0x3FFFFFFF; }
    s32 Size() const { return end - begin; }
    void SetCapacity(s32 capacity) { flags = (flags & 0xC0000000) | capacity; }
};


#endif
