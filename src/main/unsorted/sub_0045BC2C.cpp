#include "types.h"

extern void sub_003016E0(void* dst, u32 size); // __aeabi_memclr4

#include "main/Unk_SaveDataInterface_0045BC2C.h"

//! 0x0045BC2C sub_0045BC2C
void sub_0045BC2C(Unk_SaveDataInterface_0045BC2C* self) {
    u32 size = self->GetSize();
    sub_003016E0(self->data_04, size);
}
