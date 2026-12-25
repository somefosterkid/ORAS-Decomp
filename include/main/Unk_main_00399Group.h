#ifndef INCLUDE_MAIN_UNK_MAIN_00399GROUP_H
#define INCLUDE_MAIN_UNK_MAIN_00399GROUP_H

#include "types.h"

// one 8-byte slot; slot k sits at row + 8k (0x00399C70 reads slot k+1 as +8 and +0xD)
struct Unk_main_00399Slot {
    s32 m_0;
    u8 m_4;
    s8 m_5;
    u8 m_6[0x2];
};

// one 0x24-byte row of a group; names are guesses
struct Unk_main_00399Row {
    Unk_main_00399Slot m_slot[4];
    s8 m_20;
    s8 m_21;
    u8 m_22[0x2];
};

// the 0x174-byte group at obj->m_6C[index]; rows are indexed from its start, m_fc pads the stride
struct Unk_main_00399Group {
    Unk_main_00399Row m_row[7];
    u8 m_fc[0x78];
};

// the object the 0x00399Cxx group functions take; only the group pointer at +0x6C is read here
class Unk_main_00399Obj {
public:
    u8 m_0[0x6C];
    Unk_main_00399Group *m_6C;
};

#endif
