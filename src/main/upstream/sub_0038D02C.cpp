// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_0038D02C.cpp
// file: src/main/unsorted/sub_0038D02C__0x0038D02C.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.

//! 0x0038D02C sub_0038D02C
extern "C" u32 sub_0038A174(void* me, u32 a1, u32 a2, u32 a3);
extern "C" u32 sub_0038A1F8(void* me, u32 a1, u32 a3);
static u32 Step(void* me, u32 a1, u32 a2, u32 a3) {
    if (sub_0038A174(me, a1, a2, a3) != 0) {
        return sub_0038A1F8(me, a1, a3);
    }
    return 0;
}

extern "C" u32 sub_0038D02C(void* me, u32 a1, u32 a2, u32 a3) {
    return Step(me, a1, a2, a3);
}
