#ifndef DLLKAWAIGARI_UNK_DLLKAWAIGARI_00023518_H
#define DLLKAWAIGARI_UNK_DLLKAWAIGARI_00023518_H
#include "types.h"

struct Unk_DllKawaigari_00023518_Rect {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_c;
    void Set(s32 a, s32 b, s32 c, s32 d) {
        m_0 = a;
        m_4 = b;
        m_8 = c;
        m_c = d;
    }
};

struct Unk_DllKawaigari_00023518_Entry {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_c;
    s32 m_10;
    s32 m_14;
    s32 m_18;
    s32 m_1c;
    s32 m_20;
    s32 m_24;
    s32 m_28;
    s32 m_2c;
};

struct Unk_DllKawaigari_00023518_Table {
    s32 m_0;
    s32 m_4;
    u8 pad_8[0x3c0];
    Unk_DllKawaigari_00023518_Entry m_3c8[20];
};

struct Unk_DllKawaigari_00023518_Work {
    u8 pad_0[0x280];
    s32 m_280[32];
    s32 m_300[32];
    s32 m_380[32];
    u8 pad_400[0xc0];
    Unk_DllKawaigari_00023518_Entry m_4c0;
    u8 pad_4f0[3];
    s8 m_4f3;
    s8 m_4f4;
    u8 pad_4f5[0x1f];
    s32 m_514;
    s32 m_518;
    u8 pad_51c[0x18];
    s32 m_534;
    s32 m_538;
};

#endif
