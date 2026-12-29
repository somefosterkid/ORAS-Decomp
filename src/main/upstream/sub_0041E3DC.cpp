// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_0041E3DC.cpp
// file: src/main/unsorted/sub_0041E3DC__0x0041E3DC.cpp
// Type and field names are guesses; only the offsets are the game's.
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;

//! 0x0041E3DC sub_0041E3DC
extern "C" void sub_0014EA9C(u32, u32, u32);
extern "C" u32 sub_0041E3DC(u32 kind) {
    if (kind == 0 || kind > 25) {
        sub_0014EA9C(0, 0, 0);
    }
    if (kind - 1 <= 24) {
        return kind * 2 - 2;
    }
    return 6;
}
