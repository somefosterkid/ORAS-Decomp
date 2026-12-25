#ifndef UNK_REC36_DLLBATTLE_0007A180_H
#define UNK_REC36_DLLBATTLE_0007A180_H

#include "types.h"

// g6t820 (tools/g6/stackobj.py): the 36-byte record the function at DllBattle 0x0007A180 fills through the pointer in r0.
// Field types are the widths and register classes of its stores (str = u32, vstr = f32, strh, strb); the
// name and the field meanings are unknown: named by that function.
struct Unk_Rec36_DllBattle_0007A180 {
    u16 m_0;
    u8 m_2;
    void Set2(u8 v);  // removed setter of m_2
    u8 m_3;
    u32 m_4;
    u32 m_8;
    u32 m_C;
    u32 m_10;
    u32 m_14;
    u32 m_18;
    u32 m_1C;
    u32 m_20;
};

#endif
