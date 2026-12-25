#ifndef MAIN_UNK_MAIN_BATCH4915_H
#define MAIN_UNK_MAIN_BATCH4915_H

#include "types.h"

// Objects of unknown class; the offsets are the game's, the names are guesses.

// 0x10-byte entries from +4, set up by 0x0045A63C and stepped by 0x0045A5EC.
struct Unk_main_Fade0045A5EC {
    u8 m_0;
    s16 m_2;
    s16 m_4;
    s16 m_6;
    f32 m_8;
    u8 m_c;
};
struct Unk_main_Fades0045A5EC {
    u32 m_0;
    Unk_main_Fade0045A5EC m_4[1];  // count unknown
};

// 200 counters capped at 25, from +8.
struct Unk_main_Count0045A674 {
    u16 m_0;
    u8 m_2;
    u8 m_3;
};
struct Unk_main_Counts0045A674 {
    u32 m_0[2];
    Unk_main_Count0045A674 m_8[200];
};

// 14 pairs from +0x4D4.
struct Unk_main_Pair0045BA9C {
    s32 m_0;
    s32 m_4;
};
struct Unk_main_Pairs0045BA9C {
    u8 m_0[0x4D4];
    Unk_main_Pair0045BA9C m_4d4[14];
};

#endif
