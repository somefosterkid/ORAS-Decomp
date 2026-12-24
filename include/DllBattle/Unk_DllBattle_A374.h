#ifndef DLLBATTLE_UNK_DLLBATTLE_A374_H
#define DLLBATTLE_UNK_DLLBATTLE_A374_H
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_0004263C_Arg0.h"

// names are guesses; offsets and widths from the accesses of sub_DllBattle_0000A374
struct Unk_DllBattle_A374_Text {
    u32 m_len;        // +0x0
    u32 m_pos;        // +0x4
    u16 m_str[6000];  // +0x8
};
struct Unk_DllBattle_A374_View {
    u8 unk_0[0x1088];
    u8 m_1088;
    u8 unk_1089[4];
    u8 m_108d;
};
struct Unk_DllBattle_A374_Sub {
    u8 unk_0[0x4C];
    Unk_DllBattle_A374_View *m_4c;
    u8 unk_50[0xB4 - 0x50];
    u8 m_b4[0x1898 - 0xB4];
    Unk_DllBattle_A374_Text *m_1898;
};
struct Unk_DllBattle_A374_Info {
    u8 unk_0[0x154];
    u8 m_154;
};
struct Unk_DllBattle_A374_Env {
    u8 unk_0[0x10];
    Unk_DllBattle_A374_Info *m_10;
};
struct Unk_DllBattle_A374 {
    typedef bool (Unk_DllBattle_A374::*Step)(s32 *step, u32 *args);

    Unk_DllBattle_A374_Env *m_0;
    u8 unk_4[0x22 - 0x4];
    u8 m_22;
    u8 unk_23[0x54 - 0x23];
    void *m_54;
    u8 unk_58[0x93 - 0x58];
    u8 m_93;
    u8 unk_94[3];
    u8 m_97;
    u8 unk_98[7];
    u8 m_9f;
    u8 unk_a0[0xC4 - 0xA0];
    Unk_DllBattle_A374_Sub *m_c4;
    Unk_sub_DllBattle_0004263C_Arg0 *m_c8;
    u8 unk_cc[0x11C - 0xCC];
    Unk_DllBattle_A374_Text *m_11c;
    u32 m_120[(0x268 - 0x120) / 4];
    Step m_268;
    s8 m_270;
    u8 unk_271[3];
    s32 m_274;
};
#endif
