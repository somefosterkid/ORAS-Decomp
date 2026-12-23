#ifndef INCLUDE_DLLBAG_UNK_SUB_DLLBAG_0000335C_H
#define INCLUDE_DLLBAG_UNK_SUB_DLLBAG_0000335C_H
#include "types.h"

struct Unk_sub_DllBag_0000335C_Owner {
    u8 pad_0[8];
    void *m_8;
    u8 pad_C[0x12];
    u8 m_1E;
    u8 pad_1F[0x39];
    void *m_58;
};

struct Unk_sub_DllBag_0000335C_Sub {
    u8 pad_0[0xC];
    void *m_C;
    void *m_10;
};

struct Unk_sub_DllBag_0000335C_Rec {
    u8 pad_0[4];
    s8 m_4;
};

struct Unk_sub_DllBag_0000335C_Work {
    Unk_sub_DllBag_0000335C_Owner *m_0;
    Unk_sub_DllBag_0000335C_Sub *m_4;
    u8 pad_8[8];
    void *m_10;
    u8 pad_14[0x18];
    u8 m_2C;
    u8 pad_2D[0x1F];
    u16 m_4C;
    u8 pad_4E[0xA];
    void *m_58;
    u8 pad_5C[0x6A];
    u16 m_C6;
    u16 m_C8[6];
    s32 m_D4;
    u16 m_D8;
    u16 pad_DA;
    u8 m_DC[0x28];
    u16 m_104;
    u8 pad_106[0x22];
    s32 m_128;
    u8 pad_12C[4];
    Unk_sub_DllBag_0000335C_Rec *m_130;
};

struct Unk_sub_DllBag_0000335C_System {
    u8 pad_0[0x2C];
    void *m_2C;
    void *m_30;
};

struct Unk_sub_DllBag_0000335C_Part {
    Unk_sub_DllBag_0000335C_System *m_0;
    void *m_4;
};

struct Unk_sub_DllBag_0000335C_Arg0 {
    u32 m_0[2];
    Unk_sub_DllBag_0000335C_Part m_8;
    u8 pad_10[0x2C];
    s32 m_3C;
    u32 m_40;
    s32 m_44;
    s32 m_48;
    s32 m_4C;
    u32 m_50[2];
    Unk_sub_DllBag_0000335C_Work *m_58;
    u32 m_5C;
    void *m_60;
};

#endif
