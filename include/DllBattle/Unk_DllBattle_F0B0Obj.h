#ifndef DLLBATTLE_UNK_DLLBATTLE_F0B0OBJ_H
#define DLLBATTLE_UNK_DLLBATTLE_F0B0OBJ_H

#include "types.h"

// the object of DllBattle 0xF0B0: its +0x58 part is handed to sub_DllBattle_000003E0 (the random generator)
struct Unk_DllBattle_F0B0Obj {
    u8 unk_0[0x58];
    u8 m_58[0x50];
    u8 *m_a8;
    s32 m_ac;
    u8 unk_b0[0x1c];
    u8 m_cc;
};

#endif
