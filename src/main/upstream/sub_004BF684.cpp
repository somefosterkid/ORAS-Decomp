// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_004BF684.cpp
// file: src/main/unsorted/sub_004BF684__0x004BF684.cpp
// Type, field and helper names are guesses; only the offsets are the game's.
#include "types.h"
#include "main/upstream/sub_004BF684_classes.h"

//! 0x004BF684 sub_004BF684
static inline const Unk_Entry_sub_004BF684* FindEntry(const Unk_Table_sub_004BF684* object, u32 id) {
    if (object->entries[0].id == id) { return &object->entries[0]; }
    if (object->entries[1].id == id) { return &object->entries[1]; }
    if (object->entries[2].id == id) { return &object->entries[2]; }
    return 0;
}

extern "C" u32 sub_004BF684(const Unk_Table_sub_004BF684* object) {
    return FindEntry(object, 0x4000)->value;
}

