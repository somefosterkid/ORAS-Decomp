#ifndef UNK_REC12_003F04DC_H
#define UNK_REC12_003F04DC_H

#include "types.h"

// g6t820 (tools/g6/stackobj.py): the 12-byte record the function at 0x003F04DC fills through the pointer in r0.
// Field types are the widths and register classes of its stores (str = u32, vstr = f32, strh, strb); the
// name and the field meanings are unknown: named by that function.
struct Unk_Rec12_003F04DC {
    f32 m_0;
    f32 m_4;
    u32 m_8;
};

#endif
