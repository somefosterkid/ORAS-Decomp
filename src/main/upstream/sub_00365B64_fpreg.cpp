//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_00365B64.cpp
// file: src/main/unsorted/sub_00365B64__0x00365B64.cpp
#include "types.h"
#include "main/upstream/sub_00365B64_classes.h"

//! 0x00365B64 sub_00365B64
extern "C" void sub_0013D2D8(void*, void*, void*);
extern "C" void sub_00139A34(void*, u32, void*);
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

extern "C" void sub_00365B64(Unk_Pair_sub_00365B64* pair, void* item, void* text, void* format, u32 kind, u32 value) {
    void* first = pair->First();
    void* second = pair->Second();
    sub_00139A34(text, value, first);
    sub_0013D2D8(format, second, first);
    Draw(item, kind, second);
}

