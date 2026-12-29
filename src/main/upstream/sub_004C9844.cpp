// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_004C9844.cpp
// file: src/main/unsorted/sub_004C9844__0x004C9844.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"
#include "main/upstream/sub_004C9844_classes.h"

//! 0x004C9844 sub_004C9844
extern "C" u32 sub_004C9844(Unk_Owner_sub_004C9844* owner, u32 index) {
    Unk_Holder_sub_004C9844* holder = owner->holder;
    if (holder != 0) {
        Unk_Leaf* leaf = holder->set->leaves[index];
        if (leaf != 0) {
            return leaf->value;
        }
    }
    return 0;
}

