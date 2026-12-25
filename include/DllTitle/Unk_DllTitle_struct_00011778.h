// shared layout: one object of 2 game functions, fields = the union of their accesses, size = a lower bound (g6t1154 sharedmint)
#ifndef INCLUDE_UNK_DLLTITLE_STRUCT_00011778_H
#define INCLUDE_UNK_DLLTITLE_STRUCT_00011778_H

#include "types.h"

struct Unk_DllFieldDemo_struct_00000D2C_14;
struct Unk_DllTitle_struct_00011778_44;
struct Unk_DllTitle_struct_00011778_48;
struct Unk_main_0046C5E8_Owner;

struct Unk_DllTitle_struct_00011778 {
    u8 pad_0[0x44];
    Unk_DllTitle_struct_00011778_44 *m_44;
    Unk_DllTitle_struct_00011778_48 *m_48;
    u8 pad_4C[0x8];
    u32 m_54;
    u32 m_58;
    Unk_main_0046C5E8_Owner *m_5c;
    Unk_DllFieldDemo_struct_00000D2C_14 *m_60;
    Unk_DllFieldDemo_struct_00000D2C_14 *m_64;
    u8 pad_68[0x30];
    u32 m_98;
    u32 m_9c;
    u32 m_a0;
};

#endif
