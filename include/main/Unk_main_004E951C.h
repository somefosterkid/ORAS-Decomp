// g6t7746: the record table sub_main_004E951C searches: 28 entries of 12 bytes at +4; m_0 is the halfword it compares, m_0..m_8 are copied out as three words
#ifndef INCLUDE_MAIN_UNK_MAIN_004E951C_H
#define INCLUDE_MAIN_UNK_MAIN_004E951C_H

#include "types.h"

struct Unk_main_004E951C_Entry {
    u16 m_0;   // +0x0: the id the search compares (ldrh)
    u16 m_2;   // +0x2: copied with m_0 as one word
    s32 m_4;   // +0x4
    s32 m_8;   // +0x8
};

struct Unk_main_004E951C_Table {
    s32 m_0;                            // +0x0: not read by sub_main_004E951C
    Unk_main_004E951C_Entry m_4[0x1C];  // +0x4: 28 entries
};

#endif
