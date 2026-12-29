// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_004C992C.cpp
// file: src/main/unsorted/sub_004C992C__0x004C992C.cpp
// The same shape as 0x004C98D0 with other constants or offsets; type and field names are guesses.
#include "types.h"
#include "main/upstream/sub_004C992C.h"

//! 0x004C992C sub_004C992C
extern "C" u32 sub_004C992C(Unk_main_Owner_sub_004C992C* owner, s32 index) {
    if (index >= 0) {
        Unk_main_Holder* holder = owner->holder;
        if (holder != 0) {
            Unk_main_Leaf* leaf = holder->set->leaves[index];
            if (leaf != 0) {
                return leaf->value;
            }
        }
    }
    return 0;
}
