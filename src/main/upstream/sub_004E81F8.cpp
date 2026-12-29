// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_004E81F8.cpp
// file: src/main/unsorted/sub_004E81F8__0x004E81F8.cpp
// The same code as 0x0045A920, for other callees and data; type and field names are guesses.
#include "types.h"
#include "main/upstream/sub_004E81F8.h"

//! 0x004E81F8 sub_004E81F8
static inline Unk_main_Entry_sub_004E81F8* Find(Unk_main_Entries_sub_004E81F8* self, u32 id, u32 none) {
    Unk_main_Entry_sub_004E81F8* entry = self->entries;
    for (u32 i = 0; i < 30; i++, entry++) {
        if (entry->id != none && entry->id == id) {
            return entry;
        }
    }
    return 0;
}
extern "C" void* sub_004E81F8(Unk_main_Entries_sub_004E81F8* self, u32 id, u32* isFirst) {
    u32 none = 0xFFFF;
    if (id != none) {
        if (self->firstId == id) {
            if (isFirst != 0) {
                *isFirst = 1;
            }
            return self->first;
        }
        Unk_main_Entry_sub_004E81F8* entry = Find(self, id, none);
        if (entry != 0) {
            if (isFirst != 0) {
                *isFirst = 0;
            }
            return entry;
        }
    }
    return 0;
}
