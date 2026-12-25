#ifndef DLLBATTLE_UNK_OWNER816C8_H
#define DLLBATTLE_UNK_OWNER816C8_H

#include "types.h"

// The object that the second argument of sub_DllBattle_000816C8 points at (through one pointer).
struct Unk_DllBattle_Owner816C8 {
    u8 unk_0[0xE0];
    s32 (*m_e0)(Unk_DllBattle_Owner816C8 **self);
};

// The two words of the third argument that the function reads: a count range.
struct Unk_DllBattle_Range816C8 {
    u8 unk_0[0x4];
    s32 m_4;
    s32 m_8;
};

#endif
