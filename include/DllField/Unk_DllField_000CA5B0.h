#ifndef DLLFIELD_UNK_DLLFIELD_000CA5B0_H
#define DLLFIELD_UNK_DLLFIELD_000CA5B0_H
#include "types.h"
// Offsets are the game's; the class and field names are guesses.
struct Unk_DllField_000CA5B0_Sub {
    u32 m_0;
};
struct Unk_DllField_000CA5B0_Work {
    u8 pad_0[0xe0];
    Unk_DllField_000CA5B0_Sub m_e0;
};
struct Unk_DllField_000CA5B0_Sel {
    u8 pad_0[0x13];
    s8 m_13;
};
struct Unk_DllField_000CA5B0_Link60 {
    u8 pad_0[0x58];
    void *m_58;
};
struct Unk_DllField_000CA5B0_Link1C {
    u8 pad_0[0x60];
    Unk_DllField_000CA5B0_Link60 *m_60;
};
struct Unk_DllField_000CA5B0_Entry {
    u8 pad_0[0xb7];
    u8 m_b7_0 : 1;
    u8 m_b7_1 : 7;
};
struct Unk_DllField_000CA5B0 {
    u8 pad_0[0x1c];
    Unk_DllField_000CA5B0_Link1C *m_1c;
    u8 pad_20[0x48 - 0x20];
    Unk_DllField_000CA5B0_Work *m_48;
    u8 pad_4c[0x70 - 0x4c];
    void *m_70;
    void *m_74;
    u8 pad_78[0x7c - 0x78];
    void *m_7c;
    u8 pad_80[0x9c - 0x80];
    u8 m_9c;
    u8 pad_9d[0xa0 - 0x9d];
    s32 m_a0;
    u8 pad_a4[0xb0 - 0xa4];
    u32 m_b0;
    u32 m_b4;
    u32 m_b8;
    s32 m_bc;
    u8 pad_c0[0xcc - 0xc0];
    u8 m_cc;
    u8 pad_cd[0xe0 - 0xcd];
    s32 m_e0;
    u8 pad_e4[0x100 - 0xe4];
    Unk_DllField_000CA5B0_Sel *m_100;
    u8 pad_104[0x11e - 0x104];
    s8 m_11e;
};
#endif
