#ifndef G6_UNK_DLLHOLOGRAMMAIL_00002EA8_H
#define G6_UNK_DLLHOLOGRAMMAIL_00002EA8_H
#include "types.h"

struct Unk_HmPair_00002EA8 {
    s32 m_0;
    s32 m_4;
    void Set(s32 a, s32 b) { m_0 = a; m_4 = b; }
};

struct Unk_HmVec_00002EA8 {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_HmArg_00002EA8 {
    u8 m_pad0[4];
    void *m_4;
    u8 m_pad8[8];
    void *m_10;
};

struct Unk_HmObj4C_00002EA8 {
    u8 m_pad0[0x38];
    void *m_38;
    u8 m_pad3c[0x10];
};

struct Unk_HmDesc3C_00002EA8 {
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
    Unk_HmPair_00002EA8 m_2c;
    s32 m_34;
    bool m_38;
};

struct Unk_HmElem64_00002EA8 {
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
    u8 m_pad28[0x14];
    s32 m_3c;
    u8 m_pad40[0x20];
    s32 m_60;
};

struct Unk_HmDesc40_00002EA8 {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_c;
    Unk_HmPair_00002EA8 m_10;
    s32 m_18;
    s32 m_1c;
    s32 m_20;
    Unk_HmPair_00002EA8 m_24;
    Unk_HmPair_00002EA8 m_2c;
    Unk_HmElem64_00002EA8 *m_34;
    s32 m_38;
    s32 m_3c;
};

struct Unk_HmCfg34_00002EA8 {
    Unk_HmVec_00002EA8 m_0;
    Unk_HmVec_00002EA8 m_c;
    f32 m_18[2];
    s32 m_20[4];
    bool m_30;
};

struct Unk_HmData_0000E000_00002EA8 {
    u8 m_pad0[0x368];
    Unk_HmCfg34_00002EA8 m_368;
};

struct Unk_HmMgr_00002EA8 {
    u8 m_pad0[0x10];
    void *m_10;
};

struct Unk_HmRoot_00002EA8 {
    u8 m_pad0[0x2c];
    Unk_HmMgr_00002EA8 *m_2c;
};
#endif
