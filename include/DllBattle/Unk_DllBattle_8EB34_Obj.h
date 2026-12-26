// objects of sub_DllBattle_0008EB34 (g6t7213): fields at the offsets the game reads
#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_8EB34_OBJ_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_8EB34_OBJ_H

#include "types.h"
#include "DllBattle/Unk_DllBattle_struct_0000C260_C8_C8_19C.h"

// the record the caller passes as argument 2: two words (its start and end)
struct Unk_DllBattle_8EB34_Arg2 {
    u8 pad_0[4];
    s32 m_4;
    s32 m_8;
};

// the object the 0x128 pointer leads to: one byte at 0x141
struct Unk_DllBattle_8EB34_Sub128 {
    u8 pad_0[0x141];
    s8 m_141;
};

// argument 1 of sub_DllBattle_0008EB34
struct Unk_DllBattle_8EB34_Arg1 {
    u8 pad_0[0x128];
    Unk_DllBattle_8EB34_Sub128 *m_128;
    u8 pad_12C[0x19C - 0x12C];
    Unk_DllBattle_struct_0000C260_C8_C8_19C *m_19C;
};

#endif
