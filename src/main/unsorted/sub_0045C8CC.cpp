#include "types.h"
#include "proto/sub_main_0015EBE0.h"

// savedata::PhotoSaveData virtual slot 5 (clear via GetData() / GetSize())

#include "main/Unk_SaveDataSlot5.h"

//! code.bin:0x0045C8CC sub_0045C8CC
void sub_0045C8CC(Unk_SaveDataSlot5* self) {
    void* data = self->GetData();
    u32 size = self->GetSize();
    sub_main_0015EBE0(data, size);
}
