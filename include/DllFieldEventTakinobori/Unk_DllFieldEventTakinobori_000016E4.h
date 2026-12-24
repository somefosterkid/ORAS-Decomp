#ifndef INCLUDE_UNK_DLLFIELDEVENTTAKINOBORI_000016E4_H
#define INCLUDE_UNK_DLLFIELDEVENTTAKINOBORI_000016E4_H
#include "types.h"

struct Unk_Takinobori16E4_Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_Takinobori16E4_Mtx {
    f32 m_0[14];
};

struct Unk_Takinobori16E4_Elem {
    u8 pad_0[0x7C];
    s32 m_7c;
};

struct Unk_Takinobori16E4_Field {
    u8 pad_0[0x10C];
    Unk_Takinobori16E4_Elem *m_10c;
};

struct Unk_Takinobori16E4_Sub {
    u8 pad_0[0x1A4];
    u8 m_1a4;
};

struct Unk_Takinobori16E4_Data {
    u8 pad_0[0x34];
    u32 m_34;
    u8 pad_38[0xAA0 - 0x38];
    Unk_Takinobori16E4_Sub *m_aa0;
};

struct Unk_Takinobori16E4_Model;

struct Unk_Takinobori16E4_Holder {
    u8 pad_0[0xC];
    Unk_Takinobori16E4_Model *m_c;
    u8 pad_10[0x6C0 - 0x10];
    Unk_Takinobori16E4_Mtx m_6c0;
};

struct Unk_Takinobori16E4_Actor {
    u8 pad_0[0x1AC];
    u8 m_1ac;
};

struct Unk_Takinobori16E4_Param {
    u8 pad_0[0x20];
    u32 m_20;
};

struct Unk_Takinobori16E4_Arg {
    u8 pad_0[0x1C];
    Unk_Takinobori16E4_Param *m_1c;
};

struct Unk_Takinobori16E4_Self {
    u8 pad_0[0x18];
    Unk_Takinobori16E4_Field *m_18;
    u8 pad_1c[0x2C - 0x1C];
    Unk_Takinobori16E4_Vec3 m_2c;
    Unk_Takinobori16E4_Vec3 m_38;
    u8 pad_44[0x50 - 0x44];
    Unk_Takinobori16E4_Model *m_50;
    Unk_Takinobori16E4_Holder *m_54;
    f32 m_58;
    u8 pad_5c[0x7C - 0x5C];
    s32 m_7c;
    s32 m_80;
    u32 m_84;
    Unk_Takinobori16E4_Sub *m_88;
    u8 pad_8c[0x98 - 0x8C];
    u8 *m_98;
    u32 m_9c;
    bool m_a0;
    bool m_a1;
    u8 m_a2;
    s32 m_a4;
    f32 m_a8;
};
#endif
