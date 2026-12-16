#include "types.h"

extern void sub_003016E0(void* dst, u32 size); // __aeabi_memclr4

#include "main/Unk_SaveDataInterface_0045F6C8.h"

//! 0x0045F6C8 sub_0045F6C8
void sub_0045F6C8(Unk_SaveDataInterface_0045F6C8* self) {
    u32 size = self->GetSize();
    sub_003016E0(self->data_04, size);
}
