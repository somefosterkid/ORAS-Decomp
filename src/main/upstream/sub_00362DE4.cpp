// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_00362DE4.cpp
#include "main/upstream/sub_00362DE4.h"
#include "main/upstream/sub_00362DE4_classes.h"

inline void* operator new(__typeof__(sizeof(0)), Unk_main_Allocator* allocator, u32 size) {
    return allocator->Alloc(size, 4);
}

//! 0x00362DE4 sub_00362DE4
extern "C" void sub_00139A34(void*, u32, void*);
extern "C" void sub_0013D2D8(void*, void*, void*);
extern "C" void* sub_004C8CE0(void*, u32);
extern "C" void sub_004195F4(void*, void*, s32);
static inline void Draw(void* item, u32 kind, void* target) {
    void* found = sub_004C8CE0(item, kind);
    if (found != 0) {
        sub_004195F4(found, target, -1);
    } else {
        sub_0014EA9C(0, 0, 0);
    }
}

extern "C" void sub_00362DE4(Unk_Screen_sub_00362DE4* self, u32 row, u32 kind, u32 value) {
    void* first = self->pair->First();
    void* second = self->pair->Second();
    sub_00139A34(self->unk_28, value, first);
    sub_0013D2D8(self->unk_30, second, first);
    Draw(self->rows[row].item, kind, second);
}

