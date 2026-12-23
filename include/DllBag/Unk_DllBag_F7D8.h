#ifndef DLLBAG_UNK_DLLBAG_F7D8_H
#define DLLBAG_UNK_DLLBAG_F7D8_H
#include "types.h"
#include "DllBag/Unk_DllBag_struct_000087AC.h"

struct Unk_DllBag_F7D8_Src {
    u8 m_0;
    u8 pad_1;
    u16 m_2;
    u8 pad_4[0x28];
    void *m_2c;
    void *m_30;
    void *m_34;
};

struct Unk_DllBag_F7D8_Work {
    Unk_DllBag_struct_000087AC *m_0;
    u8 pad_4[0xc];
    u32 m_10;
    u8 pad_14[0x18];
    u8 m_2c;
    u8 pad_2d[0x1b];
    u32 m_48;
    u16 m_4c;
    u8 pad_4e[0xa];
    void *m_58;
    u8 pad_5c[2];
    s8 m_5e;
    u8 pad_5f[0x5d];
    u32 m_bc;
    u32 m_c0;
    u8 pad_c4[0x64];
    s32 m_128;
};

struct Unk_DllBag_F7D8_Task {
    u8 pad_0[8];
    Unk_DllBag_F7D8_Src *m_8;
    u8 pad_c[4];
    u32 m_10;
    u8 pad_14[0x28];
    s32 m_3c;
    u8 pad_40[4];
    s32 m_44;
    u8 pad_48[0x10];
    Unk_DllBag_F7D8_Work *m_58;
    u32 m_5c;
    u32 m_60;
};
#endif
