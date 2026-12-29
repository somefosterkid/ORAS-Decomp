// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_0041BBCC.cpp
// file: src/main/unsorted/sub_0041BBCC__0x0041BBCC.cpp
// The same shape as 0x0041B96C with other constants or offsets; type and field names are guesses.
#include "types.h"

//! 0x0041BBCC sub_0041BBCC
extern "C" void* sub_00139C4C();
extern "C" void sub_00421824(void* manager, u32 id);
extern "C" bool sub_0041BBCC(void* self, u32 kind) {
    u32 id;
    switch (kind) {
    case 0x1F4:
        id = 0x26;
        break;
    case 0x1F6:
        id = 0x27;
        break;
    case 0x1F7:
        id = 0x28;
        break;
    default:
        return false;
    }
    sub_00421824(sub_00139C4C(), id);
    return true;
}
