// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_0012FCB4.cpp
// file: src/main/unsorted/sub_0012FCB4__0x0012FCB4.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x0012FCB4 sub_0012FCB4
extern "C" void sub_00168E3C(void* pokemon);
extern "C" void sub_00168DCC(void* pokemon);
extern "C" u8* sub_0016BC00(void* pokemon, u32 part);
extern "C" u32 sub_0012FCB4(void* pokemon) {
    sub_00168E3C(pokemon);
    u32 value = sub_0016BC00(pokemon, 0)[0xD] & 1;
    sub_00168DCC(pokemon);
    return value;
}
