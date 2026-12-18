#ifndef UNK_REC60_DLLFIELD_000260A8_H
#define UNK_REC60_DLLFIELD_000260A8_H

#include "types.h"

// g6t820 (tools/g6/stackobj.py): the 60-byte record the function at DllField 0x000260A8 fills through the pointer in r1.
// Field types are the widths and register classes of its stores (str = u32, vstr = f32, strh, strb); the
// name and the field meanings are unknown: named by that function.
struct Unk_Rec60_DllField_000260A8 {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_C;
    u32 m_10;
    u32 m_14;
    f32 m_18;
    f32 m_1C;
    f32 m_20;
    f32 m_24;
    f32 m_28;
    f32 m_2C;
    f32 m_30;
    f32 m_34;
    f32 m_38;
};

#endif
