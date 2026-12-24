#ifndef INCLUDE_DLLBAG_UNK_DLLBAG_THIS_00004BCC_H
#define INCLUDE_DLLBAG_UNK_DLLBAG_THIS_00004BCC_H
#include "types.h"
struct Unk_DllBag_4BCC_Host {
    u8 unk_0[0x58];
    s32 m_58;
};
struct Unk_DllBag_4BCC_Ctx {
    Unk_DllBag_4BCC_Host *m_0;
    u8 unk_4[0xc];
    s32 m_10;
    u8 unk_14[0x18];
    u8 m_2C;
    u8 unk_2D[0x1f];
    u16 m_4C;
    u16 m_4E;
    s32 m_50;
    s32 m_54;
};
struct Unk_DllBag_4BCC_Flags {
    u8 unk_0[0x30];
    u16 m_30;
};
struct Unk_DllBag_this_00004BCC {
    u8 unk_0[8];
    Unk_DllBag_4BCC_Flags m_8;
    u8 unk_3A[0xa];
    s32 m_44;
    u8 unk_48[0x10];
    Unk_DllBag_4BCC_Ctx *m_58;
    s32 m_5C;
};
#endif
