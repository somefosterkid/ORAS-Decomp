#ifndef INCLUDE_MAIN_UPSTREAM_SUB_004EBD80_H
#define INCLUDE_MAIN_UPSTREAM_SUB_004EBD80_H

// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_004EBD80.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/sub_004EBD80__0x004EBD80.cpp
// The highest numbered kind a dex search still reports, going down through one order of the dex. Names are guesses.
#include "types.h"

struct Unk_main_Dex {
    u32 unk_0;
    u32 magic;  // +0x4
    u32 low : 3;
    u32 kind : 3;
    u32 rest : 26;
    u8 marks[1];  // +0xC
};

#endif
