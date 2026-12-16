#include "types.h"

// savedata::PhotoSaveData virtual slot 5 (clear via GetData() / GetSize())
extern void sub_0015EBE0(void* data, u32 size);

#include "main/Unk_SaveDataSlot5.h"

//! code.bin:0x0045C8CC sub_0045C8CC
void sub_0045C8CC(Unk_SaveDataSlot5* self) {
    void* data = self->GetData();
    u32 size = self->GetSize();
    sub_0015EBE0(data, size);
}
