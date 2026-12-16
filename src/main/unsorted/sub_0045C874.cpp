#include "types.h"

// savedata::MoveModelSave virtual slot 5 (clear 32 x 0x108 entries)
extern void sub_003016E0(void* dst, u32 size);

#include "main/Unk_MoveModelSaveEntry.h"

#include "main/Unk_MoveModelSave.h"

//! code.bin:0x0045C874 sub_0045C874
void sub_0045C874(Unk_MoveModelSave* self) {
    for (u32 i = 0; i < 0x20; i++) {
        sub_003016E0(&self->entries[i], sizeof(Unk_MoveModelSaveEntry));
    }
}
