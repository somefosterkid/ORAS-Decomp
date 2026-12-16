#include "types.h"

// savedata::Footer virtual slot 5 (clear and reset header words)
extern void sub_003016E0(void* dst, u32 size);

#include "main/Unk_FooterData.h"

#include "main/Unk_Footer.h"

//! code.bin:0x004632C8 sub_004632C8
void sub_004632C8(Unk_Footer* self) {
    sub_003016E0(&self->body, sizeof(Unk_FooterData));
    self->body.a = 1;
    self->body.b = 1;
}
