#ifndef INCLUDE_DLLBAG_UNK_DLLBAG_SELF_0000E420_H
#define INCLUDE_DLLBAG_UNK_DLLBAG_SELF_0000E420_H
#include "types.h"
#include "DllBag/DllBagLists.h"
struct Unk_DllBag_Ctx_0000E420 {
    DllBagListHost *m_0;
    DllBagCtxSub *m_4;
    u8 pad_8[8];
    void *m_10;
    u8 pad_14[0x22];
    u16 m_36;
    u16 m_38;
    u8 pad_3a[0xe];
    u32 m_48;
    u8 pad_4c[0xc];
    void *m_58;
    u16 m_5c;
    s8 m_5e;
    u8 m_5f;
};
struct Unk_DllBag_Self_0000E420 {
    u8 pad_0[8];
    DllBagFlagBlock m_8;
    u8 pad_48[0x10];
    Unk_DllBag_Ctx_0000E420 *m_58;
    s32 m_5c;
};
#endif
