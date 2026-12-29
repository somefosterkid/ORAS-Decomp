// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_004C218C.cpp
// file: src/main/unsorted/sub_004C218C__0x004C218C.cpp
// Small functions known by address only; every type and field name is a guess.
#include "types.h"
#include <stdarg.h>
#include "main/upstream/sub_004BF194_classes.h"

//! 0x004C218C sub_004C218C
extern "C" const char data_0062F26C[];
extern "C" u32 sub_0017CFD8(void* index, s32* offset, u32 key);
extern "C" const char* sub_004C218C(u8* pack) {
    s32 offset;
    if (sub_0017CFD8(pack + 4, &offset, 9) == 0) {
        return data_0062F26C;
    }
    return reinterpret_cast<const Unk_main_TextEntry*>(&pack[offset])->Text();
}

