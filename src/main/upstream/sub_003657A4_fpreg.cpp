//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_003657A4.cpp
#include "main/upstream/sub_003657A4.h"
#include "main/upstream/sub_003657A4_classes.h"

inline void* operator new(__typeof__(sizeof(0)), Unk_main_Allocator_sub_003657A4* allocator, u32 size) {
    return allocator->Alloc(size, 4);
}

//! 0x003657A4 sub_003657A4
extern "C" void sub_003B79D8(t_003B7B9C*, void*, u32);
extern "C" void* sub_004C8CE0(void*, u32);
extern "C" void sub_004195F4(void*, void*, s32);
static inline void Draw(void* item, u32 kind, void* target) {
    void* found = sub_004C8CE0(item, kind);
    if (found == 0) {
        sub_0014EA9C(0, 0, 0);
    } else {
        sub_004195F4(found, target, -1);
    }
}

extern "C" void sub_003657A4(Unk_Holder* self, void* item, u32 kind, u32 value, Unk_Source_sub_003657A4* source) {
    void* target = self->Get();
    u32 size = source->GetSize();
    t_003B7B9C writer(value, source);
    sub_003B79D8(&writer, target, size);
    Draw(item, kind, target);
}

