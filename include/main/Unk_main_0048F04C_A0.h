#ifndef G6_UNK_MAIN_0048F04C_A0_H
#define G6_UNK_MAIN_0048F04C_A0_H
#include "types.h"
// two halfwords built as one value; names are guesses, widths and offsets are the game's
struct Unk_main_0048F04C_Pair {
    u16 m_0;
    u16 m_2;
    Unk_main_0048F04C_Pair() {}
    Unk_main_0048F04C_Pair(u16 a, u16 b) : m_0(a), m_2(b) {}
};
// the object set up by code.bin 0x0048F04C
struct Unk_main_0048F04C_A0 {
    u8 m_pad0[0x3c];
    Unk_main_0048F04C_Pair m_3c;
    Unk_main_0048F04C_Pair m_40;
    Unk_main_0048F04C_Pair m_44;
    Unk_main_0048F04C_Pair m_48;
    f32 m_4c;
    s32 m_50;
    const char *m_54;
    const char *m_58;
    const char *m_5c;
    s32 m_60;
    Unk_main_0048F04C_Pair m_64;
    s32 m_68;
    Unk_main_0048F04C_Pair m_6c;
    Unk_main_0048F04C_Pair m_70;
    s32 m_74;
};
#endif
