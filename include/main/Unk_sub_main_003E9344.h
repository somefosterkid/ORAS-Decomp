#ifndef INCLUDE_MAIN_UNK_SUB_MAIN_003E9344_H
#define INCLUDE_MAIN_UNK_SUB_MAIN_003E9344_H
#include "types.h"

struct Unk_003E9344_Item {
    u16 m_0;
    u8 m_2;
    u8 m_3;
    u8 m_4;
    u8 pad_5[0x23];
    u8 m_28;
    u8 pad_29;
    u16 m_2A;
    u8 pad_2C[2];
    u16 m_2E;
    s32 m_30;
    s32 m_34;
    u16 m_38;
    u8 pad_3A[2];
    s32 m_3C;
};

struct Unk_003E9344_Request {
    u16 m_0;
    u8 m_2;
    u8 m_3;
    u8 m_4;
    u8 m_5;
    u32 m_8;
};

struct Unk_003E9344_Window {
    u8 pad_0[0x49];
    u8 m_49;
    void Set49(u8 v);  // removed setter of m_49
};

struct Unk_003E9344_Holder {
    Unk_003E9344_Window *m_0;
};

struct Unk_003E9344_Self {
    u8 pad_0[0x1C];
    Unk_003E9344_Holder *m_1C;
    u32 m_20;
    u32 m_24;
    s32 m_28;
    u8 m_2C;
    Unk_003E9344_Item *m_30;
    u8 pad_34[0x24];
    u32 m_58;
    u8 pad_5C[0x64];
    u16 m_C0;
};

struct Unk_003E9344_Data {
    u8 pad_0[0x3418];
    u32 m_3418;
    u8 pad_341C[0xFD24];
    u32 m_13140;
    u8 pad_13144[0x504];
    u32 m_13648;
    u8 pad_1364C[0x9288];
    u32 m_1C8D4;
};

struct Unk_003E9344_Sub120 {
    u8 pad_0[4];
    u16 m_4;
};

struct Unk_003E9344_Sys {
    Unk_003E9344_Data *m_0;
    u8 pad_4[0x10];
    void *m_14;
    u8 pad_18[0xC];
    void *m_24;
    void *m_28;
    u8 pad_2C[0xF4];
    Unk_003E9344_Sub120 m_120;
    u8 pad_126[0x5E];
    void *m_184;
    u8 pad_188[0x48];
    u8 m_1D0;
};

struct Unk_003E9344_Ctx {
    u8 pad_0[0x14];
    void *m_14;
    void *m_18;
    Unk_003E9344_Sys *m_1C;
    u8 pad_20[0x28];
    s32 m_48;
    void *m_4C;
};

#endif
