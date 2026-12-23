#ifndef UNK_DLLBAG_00004798_H
#define UNK_DLLBAG_00004798_H
#include "types.h"

struct Unk_DllBag_00004798_Holder {
    u8 pad_0[8];
    void *m_8;
};

struct Unk_DllBag_00004798_List;

struct Unk_DllBag_00004798_Ctx {
    Unk_DllBag_00004798_Holder *m_0;
    u8 pad_4[0x2C - 4];
    u8 m_2C;
    u8 pad_2D[0x4C - 0x2D];
    u16 m_4C;
    u8 pad_4E[0x58 - 0x4E];
    Unk_DllBag_00004798_List *m_58;
    u8 pad_5C[0x5E - 0x5C];
    s8 m_5E;
    u8 pad_5F[0x128 - 0x5F];
    s32 m_128;
};

struct Unk_DllBag_00004798_Self {
    u8 pad_0[8];
    u8 *m_8;
    u8 pad_C[0x44 - 0xC];
    s32 m_44;
    s32 m_48;
    s32 m_4C;
    u8 pad_50[0x58 - 0x50];
    Unk_DllBag_00004798_Ctx *m_58;
};

#endif
