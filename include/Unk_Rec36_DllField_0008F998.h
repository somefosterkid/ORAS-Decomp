#ifndef UNK_REC36_DLLFIELD_0008F998_H
#define UNK_REC36_DLLFIELD_0008F998_H

#include "types.h"

// g6t820 (tools/g6/stackobj.py): the 36-byte record the function at DllField 0x0008F998 fills through the pointer in r0.
// Field types are the widths and register classes of its stores (str = u32, vstr = f32, strh, strb); the
// name and the field meanings are unknown: named by that function.
struct Unk_Rec36_DllField_0008F998 {
    u32 m_0;
    f32 m_4;
    f32 m_8;
    f32 m_C;
    u32 m_10;
    f32 m_14;
    f32 m_18;
    f32 m_1C;
    u32 m_20;
};

#endif
