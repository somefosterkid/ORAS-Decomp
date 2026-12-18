#ifndef UNK_REC48_DLLBATTLE_00001EF8_H
#define UNK_REC48_DLLBATTLE_00001EF8_H

#include "types.h"

// g6t820 (tools/g6/stackobj.py): the 48-byte record the function at DllBattle 0x00001EF8 fills through the pointer in r0.
// Field types are the widths and register classes of its stores (str = u32, vstr = f32, strh, strb); the
// name and the field meanings are unknown: named by that function.
struct Unk_Rec48_DllBattle_00001EF8 {
    f32 m_0;
    f32 m_4;
    f32 m_8;
    u32 m_C;
    f32 m_10;
    f32 m_14;
    f32 m_18;
    u32 m_1C;
    f32 m_20;
    f32 m_24;
    f32 m_28;
    u32 m_2C;
};

#endif
