#ifndef DLLCONFIG_UNK_DLLCONFIG_FLOW_00001750_A0_00001ABC_H
#define DLLCONFIG_UNK_DLLCONFIG_FLOW_00001750_A0_00001ABC_H
#include "types.h"
// g6t272 typeclus.py: the argument class of 9 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 1898/0 2054/0 1ABC/0 368/0 21F0/0 24B4/0 2634/0 2708/1 ...
struct Unk_DllConfig_flow_00001750_A0_00001ABC {
    u8 m_pad0[0x14];
    u8 m_14[0x8];
    void *m_1c;
    void *m_20;
    void *m_24;
    void *m_28;
    void *m_2c;
    u32 m_30;
    u32 m_34;
    void *m_38;
    u8 m_pad2[0x60];
    s8 m_9c;
    u8 m_pad3;
    u8 m_9e[6];
    u8 m_a4[6];
    u8 m_padAA[0x96];
    f32 m_140;
    f32 m_144;
    u8 m_pad4[0x38];
    void *m_180;
    f32 m_184;
    u8 m_pad5[0x14];
    void *m_19c;
    void *m_1a0;
    void *m_1a4;
    u8 m_pad6[0x4];
    s32 m_1ac;
};

struct Unk_DllConfig_Env_00001ABC {
    u32 m_0;
    void *m_4;
    void *m_8;
    void *m_c;
    void *m_10;
};

struct Unk_DllConfig_InitArg_00001ABC {
    Unk_DllConfig_Env_00001ABC *m_0;
    s32 m_4;
    f32 m_8;
    void *m_c;
    void *m_10;
    void *m_14;
    u32 m_18;
    const u8 *m_1c;
    u32 m_20;
    s32 m_24;
};

struct Unk_DllConfig_PaneRect_00001ABC {
    u8 m_pad0[0x4C];
    f32 m_4c;
};

struct Unk_DllConfig_Vec3_00001ABC {
    f32 x;
    f32 y;
    f32 z;
};
#endif
