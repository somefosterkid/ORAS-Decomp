#ifndef INCLUDE_MAIN_UNK_MAIN_00499328_H
#define INCLUDE_MAIN_UNK_MAIN_00499328_H

#include "types.h"

void sub_00126174(s32 a, s32 b, s32 c);   // return-only (inlined by the linker)

// Object whose +0x28 points at a table of halfword offsets (from its own start) to byte-pair lists.
struct Unk_00499328_Obj {
    u8 m_pad0[0x28];
    s16* m_28;
};

#endif
