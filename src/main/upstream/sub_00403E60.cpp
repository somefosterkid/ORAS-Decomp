// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_00403E60.cpp
// file: src/main/unsorted/sub_00403E60__0x00403E60.cpp
#include "types.h"
// Type, field and helper names are guesses unless the game's own class names say them.
typedef unsigned long long u64;

//! 0x00403E60 sub_00403E60
extern "C" void sub_0014EA9C(u32, u32, u32);
extern "C" const u16 data_005860E4[];
extern "C" u16 sub_00403E60(u32 index) {
    if (index < 0x100) { return data_005860E4[index]; }
    sub_0014EA9C(0, 0, 0);
    return 1;
}
