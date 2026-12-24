#ifndef INCLUDE_DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_0001EC20_H
#define INCLUDE_DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_0001EC20_H
#include "types.h"

struct Unk_DllSangoZukan_0001EC20_Path {
    u8 m_0[0x7c];
};

struct Unk_DllSangoZukan_0001EC20_Row {
    s32 m_0;
    s32 m_4;
    void *m_8;
    u8 pad_c[0x38 - 0xc];
};

struct Unk_DllSangoZukan_0001EC20_Pair {
    u16 m_0;
    u16 m_2;
};

struct Unk_DllSangoZukan_0001EC20_List {
    u8 pad_0[0x1a];
    s16 m_1a;
    Unk_DllSangoZukan_0001EC20_Pair m_1c[730];
    s16 m_b84;
};

struct Unk_DllSangoZukan_0001EC20_Sys30 {
    u8 pad_0[0x20];
    void *m_20;
};

struct Unk_DllSangoZukan_0001EC20_Sys34 {
    u8 pad_0[0xe1];
    u8 m_e1;
};

struct Unk_DllSangoZukan_0001EC20_Sys38 {
    u8 pad_0[8];
    void *m_8;
    u8 pad_c[0x14 - 0xc];
    void *m_14;
    void *m_18;
    u8 pad_1c[0x20 - 0x1c];
    u32 m_20[7];
    u8 pad_3c[0x94 - 0x3c];
    u8 m_94;
    u8 m_95;
};

struct Unk_DllSangoZukan_0001EC20_Work {
    void *m_0;
    u8 pad_4[0x30 - 4];
    Unk_DllSangoZukan_0001EC20_Sys30 *m_30;
    Unk_DllSangoZukan_0001EC20_Sys34 *m_34;
    Unk_DllSangoZukan_0001EC20_Sys38 *m_38;
    u8 pad_3c[0x44 - 0x3c];
    void *m_44;
    u8 pad_48[0x4c - 0x48];
    Unk_DllSangoZukan_0001EC20_List m_4c;
};

struct Unk_DllSangoZukan_0001EC20_Obj {
    u8 pad_0[0x18];
    Unk_DllSangoZukan_0001EC20_Work *m_18;
    u8 pad_1c[0x3c - 0x1c];
    void *m_3c;
    u8 pad_40[0x4c - 0x40];
    u8 m_4c[0x5f0 - 0x4c];
    Unk_DllSangoZukan_0001EC20_Pair m_5f0[7];
    u8 pad_60c[0x60e - 0x60c];
    s8 m_60e;
    u8 pad_60f[0x65c - 0x60f];
    s32 m_65c;
    s32 m_660;
    u8 pad_664[0x668 - 0x664];
    s32 m_668;
    u8 pad_66c[0x66d - 0x66c];
    s8 m_66d;
    u8 pad_66e[0x690 - 0x66e];
    void *m_690;
};

#endif
