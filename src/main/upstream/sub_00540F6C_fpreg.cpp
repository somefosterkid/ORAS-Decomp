//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_00540F6C.cpp
#include "main/upstream/sub_00540F6C.h"
#include "main/upstream/sub_00540F6C_classes.h"

//! 0x00540F6C sub_00540F6C
inline void* operator new(__typeof__(sizeof(0)), void* p) throw() { return p; }

static inline u32* CopyItems(u32* from, u32* last, u32* to) {
    for (; from != last; ++to, ++from) {
        new (to) u32(*from);
    }
    return to;
}

extern "C" bool sub_00540F6C(Unk_MoveArray* me, s32 capacity) {
    if (me->Capacity() >= capacity) {
        return true;
    }
    if (me->allocator == 0 || (me->flags & 0xC0000000) != 0x40000000) {
        return false;
    }
    u32* begin = static_cast<u32*>(me->allocator->Alloc(capacity * sizeof(u32), 32));
    if (begin == 0) {
        return false;
    }
    s32 count = 0;
    if (me->begin != me->end) {
        CopyItems(me->begin, me->end, begin);
        count = me->Size();
    }
    if (me->begin != 0) {
        me->allocator->Free(me->begin);
    }
    me->end = begin + count;
    me->begin = begin;
    me->SetCapacity(capacity);
    return true;
}

