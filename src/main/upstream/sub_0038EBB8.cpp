// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_0038EBB8.cpp
// file: src/main/unsorted/sub_0038EBB8__0x0038EBB8.cpp
#include "types.h"

// All struct and member names are guesses.

//! 0x0038EBB8 sub_0038EBB8
extern "C" void* sub_0038AB6C(void*, void*, s32*, u8*);
extern "C" void sub_0038A174(void*, void*, u32);
extern "C" void sub_0038A1F8(void*, void*, u32);
static void Clear(s32& index, u8& flag) {
    index = -1;
    flag = 0;
}

extern "C" void sub_0038EBB8(void* self, void* source, u32 value) {
    void* from = source;  // needed for the match
    u32 amount = value;  // needed for the match
    s32 index;
    u8 flag;
    Clear(index, flag);
    if (sub_0038AB6C(self, from, &index, &flag) == 0) {
        sub_0038A174(self, from, 0u);
    }
    sub_0038A1F8(self, from, amount);
}
