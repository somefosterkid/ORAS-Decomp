#ifndef UNK_REC36_003F0738_H
#define UNK_REC36_003F0738_H

#include "types.h"

// g6t820 (tools/g6/stackobj.py): the 36-byte record the function at 0x003F0738 fills through the pointer in r0.
// Field types are the widths and register classes of its stores (str = u32, vstr = f32, strh, strb); the
// name and the field meanings are unknown: named by that function.
struct Unk_Rec36_003F0738 {
    f32 m_0;
    f32 m_4;
    f32 m_8;
    f32 m_C;
    f32 m_10;
    f32 m_14;
    f32 m_18;
    f32 m_1C;
    u32 m_20;
};

#endif
