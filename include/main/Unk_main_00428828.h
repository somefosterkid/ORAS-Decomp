#ifndef INCLUDE_MAIN_UNK_MAIN_00428828_H
#define INCLUDE_MAIN_UNK_MAIN_00428828_H

#include "types.h"

// Objects of code.bin 0x0041..0x0043 known only by the members read there. Names are guesses; offsets are the game's.
struct Unk_main_00428828_Child {
    u8 unk_0[0xf0];
    s32 m_f0;
    u8 unk_f4[8];
    u8 m_fc;
};

struct Unk_main_00428828 {
    u8 unk_0[0x10];
    s32 m_10;
    u8 unk_14[0x5c];
    Unk_main_00428828_Child *m_70;
    u8 unk_74[0x91];
    s8 m_105;
    u8 unk_106[0x26];
    s32 m_12c;
    u8 m_130;
};

// holds the object above
struct Unk_main_00435EDC {
    u8 unk_0[0x7c];
    Unk_main_00428828 *m_7c;
};

struct Unk_main_0044A5A0;

struct Unk_main_00435C68 {
    u8 unk_0[0x1b8];
    Unk_main_0044A5A0 *m_1b8;
};

struct Unk_main_004397D0 {
    u8 unk_0[0xc];
    s8 m_c;
    s8 m_d;
    s8 m_e;
    u8 unk_f[0x32d];
    u32 m_33c;      // set by Set33C, a one-instruction function armlink put in place of its calls (0x004405D4)
    u8 unk_340[0x4c];
    s8 m_38c;

    void Set33C(u32 value);
};

#endif
