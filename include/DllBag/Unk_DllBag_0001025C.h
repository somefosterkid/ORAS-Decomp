#ifndef INCLUDE_DLLBAG_UNK_DLLBAG_0001025C_H
#define INCLUDE_DLLBAG_UNK_DLLBAG_0001025C_H
#include "types.h"

// module DllBag; layouts of DllBag:0001025C (offsets touched only)
struct Unk_DllBag_Child0001025C;

struct Unk_DllBag_Res0001025C {
    u8 pad_0[8];
    s32 m_8;
    u8 pad_C[0x4C];
    void *m_58;
};

struct Unk_DllBag_Work0001025C {
    Unk_DllBag_Res0001025C *m_0;
    u8 pad_4[0x24];
    Unk_DllBag_Child0001025C *m_28;
    u8 m_2C;
    u8 pad_2D[0x1F];
    u16 m_4C;
    u8 pad_4E[0xA];
    s32 m_58;
    u16 m_5C;
    u8 pad_5E[0xCA];
    s32 m_128;
};

struct Unk_DllBag_Info0001025C {
    u8 m_0;
    u8 pad_1[0x2F];
    s32 m_30;
};

struct Unk_DllBag_Head0001025C {
    Unk_DllBag_Info0001025C *m_0;
    u8 pad_4[0x30];
    s32 m_34;
};

struct Unk_DllBag_Self0001025C {
    u8 pad_0[8];
    Unk_DllBag_Head0001025C m_8;
    u8 pad_40[4];
    s32 m_44;
    u8 pad_48[0x10];
    Unk_DllBag_Work0001025C *m_58;
    u8 m_5C[4];
    s32 m_60;
};

struct Unk_DllBag_Vec0001025C {
    f32 x;
    f32 y;
    f32 z;
    Unk_DllBag_Vec0001025C(f32 ax, f32 ay, f32 az) : x(ax), y(ay), z(az) {}
};

#endif
