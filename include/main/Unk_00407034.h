#ifndef INCLUDE_MAIN_UNK_00407034_H
#define INCLUDE_MAIN_UNK_00407034_H

#include "types.h"

void sub_00126174(s32 a, s32 b, s32 c);   // return-only (inlined by the linker)

extern u8 data_005F4F80[0x40 / 8];   // flags 0x3000..0x303F

// A bit flag block of an unnamed class: flags 0..0xCFF live in the object.
struct EventWorkBlock {
    u16 m_works[0x178];    // work values 0x4000..0x4177
    u8 pad_2F0[4];
    u8 m_2F4[0xD00 / 8];   // +0x2F4
};

#endif
