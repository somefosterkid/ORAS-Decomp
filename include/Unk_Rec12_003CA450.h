#ifndef UNK_REC12_003CA450_H
#define UNK_REC12_003CA450_H

#include "types.h"

// g6t820 (tools/g6/stackobj.py): the 12-byte record the function at 0x003CA450 fills through the pointer in r2.
// Field types are the widths and register classes of its stores (str = u32, vstr = f32, strh, strb); the
// name and the field meanings are unknown: named by that function.
struct Unk_Rec12_003CA450 {
    f32 m_0;
    u32 m_4;
    u32 m_8;
};

#endif
