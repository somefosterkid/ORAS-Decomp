#ifndef MAIN_UNK_SUB_MAIN_003E9B38_H
#define MAIN_UNK_SUB_MAIN_003E9B38_H
#include "types.h"

// Names unknown; only the offsets are the game's.
struct Unk_sub_main_003E9B38_Cell {
    s32 m_x;
    s32 m_y;
};

struct Unk_sub_main_003E9B38_Point {
    u8 unk_0[0x2C];
};

struct Unk_sub_main_003E9B38_Entry {
    u8 unk_0[0xC];
    u16 m_0c;
    u8 unk_0e[0x90 - 0xE];
    Unk_sub_main_003E9B38_Point m_90;
    Unk_sub_main_003E9B38_Point m_bc;
};

#endif
