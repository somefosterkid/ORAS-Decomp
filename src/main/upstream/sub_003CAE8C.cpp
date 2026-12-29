// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_003CAE8C.cpp
// file: src/main/unsorted/sub_003CAE8C__0x003CAE8C.cpp
#include "types.h"
// Type, field and helper names are guesses unless the game's own class names say them.
typedef unsigned long long u64;

//! 0x003CAE8C sub_003CAE8C
extern "C" const u32 data_00583524[];
extern "C" void sub_0011F074(u32, u32, u32);
extern "C" u32 sub_003CAE8C(u32 row) {
    if (row >= 0xAE) { sub_0011F074(0, 0, 0); }
    return data_00583524[row];
}
