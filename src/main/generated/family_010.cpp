// written by tools/g6/genfamily.py: a matched sibling's source with this function's values; each matches

#include "types.h"
extern void sub_003016E0(void* dst, u32 size);
struct Unk_MoveModelSaveEntry {
    u8 data[0x108];
};
struct Unk_MoveModelSave {
    void* vptr;
    Unk_MoveModelSaveEntry entries[0x20];
};

//! 0x0045C498 sub_0045C498
void sub_0045C498(Unk_MoveModelSave* self) {
    for (u32 i = 0; i < 0x20; i++) {
        sub_003016E0(&self->entries[i], sizeof(Unk_MoveModelSaveEntry));
    }
}

