#ifndef DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_SCROLL14F10_H
#define DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_SCROLL14F10_H
#include "types.h"

// element of the table behind +0x14: only the u16 flags at +2 are read here
struct Unk_DllSangoZukan_Entry14F10 {
    u16 m_0;
    u16 m_flags;
};

struct Unk_DllSangoZukan_Table14F10 {
    u8 unk_00[0x68];
    Unk_DllSangoZukan_Entry14F10 m_68[1];
};

struct Unk_DllSangoZukan_Scroll14F10 {
    u8 unk_00[0x14];
    Unk_DllSangoZukan_Table14F10 *m_14;
    u8 unk_18[0x128 - 0x18];
    f32 m_128;
    u8 unk_12c[4];
    f32 m_130;
    s16 m_134;
    u8 unk_136[0x140 - 0x136];
    u8 m_140;
    u8 unk_141[3];
    s32 m_144;
    u8 unk_148[4];
    s32 m_14c;
    u8 unk_150[8];
    u16 m_158;
    u16 m_15a;
    u8 unk_15c[2];
    u16 m_15e;
    u8 unk_160[0x20];
    u16 m_180;
    u16 m_182;
    u8 m_184;
    u8 m_185;
    u8 unk_186[2];
    s32 m_188;
    u8 unk_18c[4];
    s32 m_190;
    u8 unk_194[8];
    f32 m_19c;
    s32 m_1a0;
    u8 m_1a4;
};

#endif
