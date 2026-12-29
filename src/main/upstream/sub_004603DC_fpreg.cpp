//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_004603DC.cpp
// file: src/main/unsorted/sub_004603DC__0x004603DC.cpp
// All names are guesses: only the offsets, the values and the calls are the game's.
#include "types.h"
#include "main/upstream/sub_004603DC_classes.h"

//! 0x004603DC sub_004603DC
extern "C" {
void sub_00300CDC(void* to, const void* from, u32 size);
}
static void CopyId(Unk_HistoryId* to, const Unk_HistoryId* from) {
    *to = *from;
}

// Puts an entry at the end of the list; an equal one, or else the oldest, gives its place up.
extern "C" void sub_004603DC(Unk_History* self, const Unk_HistoryName* name, const Unk_HistoryId* id, u32 kind) {
    Unk_Lock& lock = self->lock;  // needed for the match
    Unk_Guard guard(lock);
    if (self->closed) {
        return;
    }
    u32 at = 0;
    if (id->IsSame(self->entries[0].id) && name->IsSame(self->entries[0].name)) {
        at = 0;
    } else if (id->IsSame(self->entries[1].id) && name->IsSame(self->entries[1].name)) {
        at = 1;
    } else if (id->IsSame(self->entries[2].id) && name->IsSame(self->entries[2].name)) {
        at = 2;
    } else if (id->IsSame(self->entries[3].id) && name->IsSame(self->entries[3].name)) {
        at = 3;
    } else if (id->IsSame(self->entries[4].id) && name->IsSame(self->entries[4].name)) {
        at = 4;
    }
    for (; at < 4; at++) {
        CopyId(&self->entries[at].id, &self->entries[at + 1].id);
        sub_00300CDC(&self->entries[at].name, &self->entries[at + 1].name, sizeof(self->entries[at].name));
        self->entries[at].kind = self->entries[at + 1].kind;
    }
    self->entries[4].id = *id;
    sub_00300CDC(&self->entries[4].name, name, sizeof(self->entries[4].name));
    self->entries[4].kind = kind;
    self->kinds |= kind;
}

