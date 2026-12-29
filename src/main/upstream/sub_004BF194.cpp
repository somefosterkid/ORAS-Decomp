// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_004BF194.cpp
// file: src/main/unsorted/sub_004BF194__0x004BF194.cpp
// All struct, field and helper names are guesses; only the offsets are the game's.
#include "types.h"
#include "main/upstream/sub_004BF194_classes.h"

//! 0x004BF194 sub_004BF194
extern "C" const char data_0062F271[];
extern "C" u32 sub_0017CFD8(void* index, s32* offset, u32 key);
extern "C" const char* sub_004BF194(u8* pack) {
    s32 offset;
    if (sub_0017CFD8(pack, &offset, 9) == 0) {
        return data_0062F271;
    }
    return reinterpret_cast<const Unk_main_TextEntry*>(&pack[offset])->Text();
}

