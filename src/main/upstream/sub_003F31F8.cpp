// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_003F31F8.cpp
// file: src/main/unsorted/sub_003F31F8__0x003F31F8.cpp
// The same shape as 0x003F319C with other constants or offsets; type and field names are guesses.
#include "types.h"

//! 0x003F31F8 sub_003F31F8
extern "C" s32 sub_003F31F8(s32 kind) {
    switch (kind) {
    case 0:
        return 0x54;
    case 0xA:
    case 0xE:
    case 0xF:
    case 0x10:
    case 0x11:
    case 0x13:
    case 0x9B:
        return 0x58;
    }
    return kind;
}
