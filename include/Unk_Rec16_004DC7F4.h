#ifndef UNK_REC16_004DC7F4_H
#define UNK_REC16_004DC7F4_H

#include "types.h"

// g6t820 (tools/g6/stackobj.py): the 16-byte record the function at 0x004DC7F4 fills through the pointer in r3.
// Field types are the widths and register classes of its stores (str = u32, vstr = f32, strh, strb); the
// name and the field meanings are unknown: named by that function.
struct Unk_Rec16_004DC7F4 {
    u32 m_0;
    u16 m_4;
    u16 m_6;
    f32 m_8;
    f32 m_C;
};

#endif
