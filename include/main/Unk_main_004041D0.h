#ifndef MAIN_UNK_MAIN_004041D0_H
#define MAIN_UNK_MAIN_004041D0_H
#include "types.h"
// the record sub_main_004041D0 fills (names are guesses; the offsets are the game's)
struct Unk_main_004041D0_Rec {
    u8 m_0;
    u8 unk_1[0x1];
    s16 m_2;
    u16 m_4;
    u8 m_6;
    u8 unk_7[0x1];
    union {
        u16 m_8;
        u8 m_8b[2];   // m_8b[1] is the byte at +9
    };
    u32 m_c[8];
    u32 m_2c[3];
};
// the source block sub_main_004041D0 copies from (its first 8 words, then 3 more at +0x20)
struct Unk_main_004041D0_Src {
    u32 m_0[8];
    u32 m_20[3];
};
#endif
