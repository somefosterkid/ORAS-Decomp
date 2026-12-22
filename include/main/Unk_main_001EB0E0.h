#pragma once
#include "types.h"

// Names are guesses: only the offsets are the game's.
// 32 fixed-size buffers with a used flag each.
struct Unk_main_001EB0E0 {
    u8 unk_0[0x10];
    u8 m_slots[32][0x80E4];
    u8 m_used[32];
    s32 m_101CB0;
    s32 m_101CB4;
};
