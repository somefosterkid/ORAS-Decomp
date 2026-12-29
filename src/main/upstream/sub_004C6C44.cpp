// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_004C6C44.cpp
// file: src/main/unsorted/sub_004C6C44__0x004C6C44.cpp
// The same shape as 0x004C6854 with other constants or offsets; type and field names are guesses.
#include "types.h"
#include "main/upstream/sub_004C6C44_classes.h"

//! 0x004C6C44 sub_004C6C44
extern "C" Unk_Node_sub_004C6C44* sub_004C9138(void* owner, u32 id);
extern "C" void sub_004C6C44(void* self, void* owner, u32 id, Unk_Words3* out) {
    Unk_Node_sub_004C6C44* node = sub_004C9138(owner, id);
    if (node != 0) {
        *out = node->place;
    }
}

