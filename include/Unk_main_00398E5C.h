#ifndef INCLUDE_UNK_MAIN_00398E5C_H
#define INCLUDE_UNK_MAIN_00398E5C_H

#include "types.h"

// g6t1228: entry table behind the pointer at +0x6C of sub_main_00398E5C's object
struct Unk_main_00398E5C_Entry {
    u32 m_b0 : 1;
    u32 m_b1 : 1;
    u32 m_b2 : 5;
    u32 m_mode : 2;
    u32 m_rest : 23;
    u32 m_04;
};

struct Unk_main_00398E5C_Slot {
    u8 m_00[0xF8];
    Unk_main_00398E5C_Entry m_entries[15];
    u8 m_170[4];
};

struct Unk_main_00398E5C {
    u8 m_00[0x6C];
    Unk_main_00398E5C_Slot *m_slots;
};

#endif
