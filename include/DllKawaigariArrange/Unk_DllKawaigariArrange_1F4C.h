#ifndef INCLUDE_DLLKAWAIGARIARRANGE_UNK_DLLKAWAIGARIARRANGE_1F4C_H
#define INCLUDE_DLLKAWAIGARIARRANGE_UNK_DLLKAWAIGARIARRANGE_1F4C_H
#include "types.h"

struct Unk_DllKawaigariArrange_1F4C_View {
    u8 unk_00[4];
    void *m_4;
    u8 unk_08[0x30 - 8];
    s32 m_30;
};

struct Unk_DllKawaigariArrange_1F4C_Touch {
    u8 unk_00[0x14];
    void *m_14;
};

struct Unk_DllKawaigariArrange_1F4C_Work {
    u8 unk_00[0xc];
    Unk_DllKawaigariArrange_1F4C_View *m_c;
    Unk_DllKawaigariArrange_1F4C_Touch *m_10;
    void *m_14;
    u8 unk_18[0x28 - 0x18];
    u16 m_28;
    u16 m_2a;
    u8 unk_2c[0x32 - 0x2c];
    u8 m_32;
    u8 m_33;
    u16 m_34;
    u16 m_36;
    u8 unk_38[3];
    u8 m_3b;
};

struct Unk_DllKawaigariArrange_1F4C_Self {
    u8 unk_00[0x10];
    void *m_10;
    void *m_14;
    u8 unk_18[0x20 - 0x18];
    u16 m_20;
    u16 m_22;
    u8 unk_24[4];
    s32 m_28;
    u8 unk_2c[0x34 - 0x2c];
    Unk_DllKawaigariArrange_1F4C_Work *m_34;
};
#endif
