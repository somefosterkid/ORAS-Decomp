#ifndef INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_0005E9B0_H
#define INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_0005E9B0_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_0005E9B0.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllBattle_0005E9B0.cpp
#include "types.h"

// Guessed layouts.
struct SwapEntry {
    u8 pad[0xbc];
    u32 value; // 0xbc
};

struct SwapOwner {
    u8 pad[0x100];
    SwapEntry* entries[1]; // 0x100
};

#endif
