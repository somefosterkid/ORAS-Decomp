#ifndef DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_00018028_H
#define DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_00018028_H
#include "types.h"

struct Unk_DllSangoZukan_00018028_Pane {
    u8 pad_0[0xb7];
    u8 m_b7;
};

struct Unk_DllSangoZukan_00018028_Info {
    u8 pad_0[0xc];
    u32 m_c[0x31];
    u32 m_d0;
    u8 pad_d4[0xc];
    u8 m_e0;
};

struct Unk_DllSangoZukan_00018028_Window {
    u8 pad_0[0x54];
    void *m_54;
};

struct Unk_DllSangoZukan_00018028_App {
    u8 pad_0[0x1c];
    Unk_DllSangoZukan_00018028_Window *m_1c;
    u8 pad_20[0x14];
    Unk_DllSangoZukan_00018028_Info *m_34;
};

struct Unk_DllSangoZukan_00018028_Range {
    s32 m_0;
    u32 m_4;
    s32 m_8;
    u32 m_c;
};

struct Unk_DllSangoZukan_00018028_Self {
    u8 pad_0[0x18];
    Unk_DllSangoZukan_00018028_App *m_18;
    u8 pad_1c[0x14];
    void *m_30;
    u8 pad_34[0x20];
    s32 m_54;
    u8 pad_58[0x24];
    Unk_DllSangoZukan_00018028_Range m_7c[8];
    u8 pad_fc[0xf0];
    s32 m_1ec;
    u8 pad_1f0[4];
    s32 m_1f4;
};

struct Unk_DllSangoZukan_00018028_Row {
    s32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
};

struct Unk_DllSangoZukan_00018028_Pos {
    s32 m_0;
    u8 pad_4[0x34];
};

#endif
