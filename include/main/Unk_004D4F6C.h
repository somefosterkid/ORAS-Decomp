#ifndef MAIN_UNK_004D4F6C_H
#define MAIN_UNK_004D4F6C_H

#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
struct Unk_004D4F6C_Entry {
    u32 m_0;   // state (0 = free)
    u32 m_4;   // key
    u32 m_8;   // kind
    u32 m_c;   // value
};

class Unk_004D4F6C {
    u8 unk_0[0x810];
    Unk_004D4F6C_Entry m_810[0x20];
public:
    s32 sub_004D4F6C(u32 key, u32* outA, u32* outB, u32* outC);
};

#endif
