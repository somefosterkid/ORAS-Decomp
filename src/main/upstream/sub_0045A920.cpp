// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_0045A920.cpp
// file: src/main/unsorted/sub_0045A920__0x0045A920.cpp
#include "types.h"
#include "main/upstream/sub_0045A920.h"
// All struct and member names are guesses.

//! 0x0045A920 sub_0045A920
static inline Unk_main_Entry* Find(Unk_main_Entries* self, u32 id, u32 none) {
    Unk_main_Entry* entry = self->entries;
    for (u32 i = 0; i < 30; i++, entry++) {
        if (entry->id != none && entry->id == id) {
            return entry;
        }
    }
    return 0;
}
extern "C" void* sub_0045A920(Unk_main_Entries* self, u32 id, u32* isFirst) {
    u32 none = 0xFFFF;
    if (id != none) {
        if (self->firstId == id) {
            if (isFirst != 0) {
                *isFirst = 1;
            }
            return self->first;
        }
        Unk_main_Entry* entry = Find(self, id, none);
        if (entry != 0) {
            if (isFirst != 0) {
                *isFirst = 0;
            }
            return entry;
        }
    }
    return 0;
}
