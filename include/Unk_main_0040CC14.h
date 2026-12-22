#pragma once
#include "Unk_main_0040D480.h"

// The names are guesses, the offsets are the game's: sub_main_0040CC14 keeps the allocator and a flag, builds a
// 0x28-byte object and sets up the member at +0x10.
struct Unk_main_Work0040CC14 {
    u8 unk_0[0x28];
};

struct Unk_main_0040CC14 {
    Unk_main_Allocator0040D480 **m_00;
    s8 m_04;
    u8 m_pad05[3];
    Unk_main_Work0040CC14 *m_08;
    u32 m_0C;
    u8 m_10[4];
};
