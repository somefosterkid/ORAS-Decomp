#ifndef UNK_REC48_004CBBD0_H
#define UNK_REC48_004CBBD0_H

#include "types.h"

// g6t820 (tools/g6/stackobj.py): the 48-byte record the function at 0x004CBBD0 fills through the pointer in r1.
// Field types are the widths and register classes of its stores (str = u32, vstr = f32, strh, strb); the
// name and the field meanings are unknown: named by that function.
struct Unk_Rec48_004CBBD0 {
    f32 m_0;
    f32 m_4;
    f32 m_8;
    f32 m_C;
    f32 m_10;
    f32 m_14;
    f32 m_18;
    f32 m_1C;
    u32 m_20;
    u32 m_24;
    u32 m_28;
    u32 m_2C;
};

#endif
