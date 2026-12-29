//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_00365864.cpp
// file: src/main/unsorted/sub_00365864__0x00365864.cpp
#include "types.h"
#include "main/upstream/sub_00365864_classes.h"

//! 0x00365864 sub_00365864
extern "C" void sub_003B7A64(t_003B7B9C_sub_00365864*, void*, u32);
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

extern "C" void sub_00365864(Unk_Holder* self, void* item, u32 kind, u32 value, Unk_Source_sub_00365864* source) {
    void* target = self->Get();
    u32 size = source->GetSize();
    t_003B7B9C_sub_00365864 writer(value, source);
    sub_003B7A64(&writer, target, size);
    Draw(item, kind, target);
}

