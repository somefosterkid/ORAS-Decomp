// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_0036526C.cpp
// file: src/main/unsorted/sub_0036526C__0x0036526C.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.

//! 0x0036526C sub_0036526C
extern "C" u32 sub_0016B670(void* target, u32 id);
extern "C" u32 sub_0014D580(void* target, u32 id);
static u32 Step(void* target, u32 id) {
    if (sub_0016B670(target, id) != 0) {
        return sub_0014D580(target, id);
    }
    return 0;
}

extern "C" u32 sub_0036526C(void* me, void* target, u32 id) {
    return Step(target, id);
}
