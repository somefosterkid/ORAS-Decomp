#include "types.h"
#include "proto/sub_main_0015EBE0.h"

// savedata::ReservedSaveData virtual slot 5 (clear via GetData() / GetSize())

#include "main/Unk_SaveDataSlot5.h"

//! code.bin:0x0045E340 sub_0045E340
void sub_0045E340(Unk_SaveDataSlot5* self) {
    void* data = self->GetData();
    u32 size = self->GetSize();
    sub_main_0015EBE0(data, size);
}
