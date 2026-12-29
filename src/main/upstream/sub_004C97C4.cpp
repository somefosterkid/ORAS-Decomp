// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_004C97C4.cpp
// file: src/main/unsorted/sub_004C97C4__0x004C97C4.cpp
#include "types.h"
#include "main/upstream/sub_004C97C4_classes.h"

//! 0x004C97C4 sub_004C97C4
extern "C" void sub_0056D5E8(void* curve, u32 value);
extern "C" bool sub_004C97C4(Unk_Owner_sub_004C97C4* self, s32 at, u32 value) {
    bool done = false;
    if (at >= 0 && self->table->count > (u32)at) {
        Unk_Entry_sub_004C97C4* entry = self->table->entries[at];
        if ((entry->flags & 8) == 0) {
            sub_0056D5E8(entry->curve, value);
            done = true;
        }
    }
    return done;
}

