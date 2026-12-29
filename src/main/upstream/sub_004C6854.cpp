// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_004C6854.cpp
// file: src/main/unsorted/sub_004C6854__0x004C6854.cpp
// All class, struct and member names are guesses.
#include "types.h"
#include "main/upstream/sub_004C6854_classes.h"

//! 0x004C6854 sub_004C6854
extern "C" Unk_Node_sub_004C6854* sub_004C9138(void* owner, u32 id);
extern "C" void sub_004C6854(void* self, void* owner, u32 id, Unk_Words3* out) {
    Unk_Node_sub_004C6854* node = sub_004C9138(owner, id);
    if (node != 0) {
        *out = node->place;
    }
}

