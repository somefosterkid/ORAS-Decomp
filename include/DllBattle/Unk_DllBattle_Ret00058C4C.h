// the object sub_DllBattle_00058C4C(owner, index) returns: only the fields its callers read (g6t211)
#ifndef INCLUDE_UNK_DLLBATTLE_RET00058C4C_H
#define INCLUDE_UNK_DLLBATTLE_RET00058C4C_H

#include "types.h"

struct Unk_DllBattle_Ret00058C4C {
    u8 pad_0[12];
    u16 m_c;
    u8 pad_e[4];
    u16 m_12;
    u8 pad_14[5];
    u8 m_19;

    s16 f_DllBattle_00051230(u32 k);
    u32 f_DllBattle_00078818(u32 a1, u32 a2);
};

#endif
