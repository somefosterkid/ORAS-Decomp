//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattlePacking.cpp
#include "types.h"

// Three small numbers next to each other in one word, taken apart (all names are guesses).

extern "C" {
void f_DllBattle_000003A8(u32, u32, u32);
}

static u32 Mask(u32 bits) {
    return static_cast<u16>((1 << bits) - 1);
}

//! DllBattle:0x000516FC f_DllBattle_000516FC
extern "C" void f_DllBattle_000516FC(s32 size, u32 value, s32 first, s32 second, s32 third, u32* out, u32 at) {
    if (third + 10 > size * 8) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (first == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (second == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (third == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    u16 firstMask = Mask(first);
    u16 secondMask = Mask(second);
    u16 thirdMask = Mask(third);
    out[at++] = (value >> (second + third)) & firstMask;
    out[at++] = (value >> third) & secondMask;
    out[at] = value & thirdMask;
}
