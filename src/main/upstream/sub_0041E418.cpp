// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_0041E418.cpp
// file: src/main/unsorted/sub_0041E418__0x0041E418.cpp
// The same shape as 0x0041E3DC with other constants or offsets; type and field names are guesses.
#include "types.h"

//! 0x0041E418 sub_0041E418
extern "C" void sub_0014EA9C(u32, u32, u32);
extern "C" u32 sub_0041E418(u32 kind) {
    if (kind == 0 || kind > 25) {
        sub_0014EA9C(0, 0, 0);
    }
    if (kind - 1 <= 24) {
        return kind * 2 - 1;
    }
    return 7;
}
