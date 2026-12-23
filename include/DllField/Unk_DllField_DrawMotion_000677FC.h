#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_DRAWMOTION_000677FC_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_DRAWMOTION_000677FC_H
#include "types.h"
struct Unk_DrawOwner;

// 12-byte per-id record, copied member by member
struct Unk_DllField_MotionRec_000677FC {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    Unk_DllField_MotionRec_000677FC(const Unk_DllField_MotionRec_000677FC &o) : m_0(o.m_0), m_4(o.m_4), m_8(o.m_8) {}
};

typedef bool (*Unk_DllField_MotionCheck_000677FC)(const Unk_DllField_MotionRec_000677FC &rec, Unk_DrawOwner *const &owner);

struct Unk_DllField_MotionChecks_000677FC {
    u8 pad_0[0xD8];
    Unk_DllField_MotionCheck_000677FC m_D8[2];
};

struct Unk_DllField_MotionPlay_000677FC {
    u8 pad_0[0x10];
    f32 m_10;
    f32 m_14;
    f32 m_18;
};

struct Unk_DllField_MotionChild_000677FC {
    u8 pad_0[0x1CC];
    u8 m_1CC;
    u8 pad_1CD[0x51C - 0x1CD];
    void (*m_51C)(void *arg);
    void *m_520;
};

struct Unk_DllField_DrawMotion_000677FC {
    u8 pad_0[4];
    Unk_DllField_MotionPlay_000677FC m_04;
    u8 pad_20[0x4A - 0x20];
    u16 m_4A;
    u8 pad_4C[0x124 - 0x4C];
    f32 m_124;
    f32 m_128;
    u8 pad_12C[0x1C0 - 0x12C];
    u8 m_1C0[2];
    u8 pad_1C2[2];
    void *m_1C4[2];
    u8 pad_1CC[0xC];
    s8 m_1D8;
    u8 pad_1D9[3];
    f32 m_1DC;
};
#endif
