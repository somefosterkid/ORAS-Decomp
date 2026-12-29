// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_0041B96C.cpp
// file: src/main/unsorted/sub_0041B96C__0x0041B96C.cpp
// Type and field names below are guesses.
#include "types.h"

//! 0x0041B96C sub_0041B96C
extern "C" void* sub_00139C4C();
extern "C" void sub_00421824(void* manager, u32 id);
extern "C" bool sub_0041B96C(void* self, u32 kind) {
    u32 id;
    switch (kind) {
    case 0x1F4:
        id = 0x19;
        break;
    case 0x1F6:
        id = 0x1A;
        break;
    case 0x1F7:
        id = 0x1B;
        break;
    default:
        return false;
    }
    sub_00421824(sub_00139C4C(), id);
    return true;
}
