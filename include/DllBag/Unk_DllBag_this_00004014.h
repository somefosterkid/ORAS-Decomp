#ifndef INCLUDE_DLLBAG_UNK_DLLBAG_THIS_00004014_H
#define INCLUDE_DLLBAG_UNK_DLLBAG_THIS_00004014_H

#include "types.h"

struct Unk_DllBag_4014_Main {
    u8 pad_0[8];
    void *m_8;
    u8 pad_c[0x4c];
    void *m_58;
};

struct Unk_DllBag_4014_Item {
    u16 m_0;
    u16 m_2;
    u32 m_4;
    u32 m_8;
};

struct Unk_DllBag_4014_Pocket {
    void *m_0;
    u16 m_4;
    s8 m_6;
    u8 m_7;
};

struct Unk_DllBag_4014_Block {
    u8 pad_0[0x48];
    u16 m_48;
    u16 m_4a;
    u8 pad_4c[8];
    s32 m_54;
};

struct Unk_DllBag_4014_Work {
    Unk_DllBag_4014_Main *m_0;
    u8 pad_4[0x24];
    void *m_28;
    u8 m_2c;
    u8 pad_2d[0x1f];
    Unk_DllBag_4014_Item m_4c;
    Unk_DllBag_4014_Pocket m_58;
    u8 pad_60[0x5c];
    Unk_DllBag_4014_Block m_bc;
    u8 pad_114[0x14];
    s32 m_128;
};

struct Unk_DllBag_4014_Saved {
    Unk_DllBag_4014_Item m_0;
    Unk_DllBag_4014_Pocket m_c;
    Unk_DllBag_4014_Block m_14;
    u8 m_6c;
    u8 m_6d;
};

struct Unk_DllBag_4014_Text {
    u32 m_0;
};

struct Unk_DllBag_this_00004014 {
    void *m_0;
    void *m_4;
    u8 *m_8;
    u8 pad_c[0x30];
    s32 m_3c;
    u8 pad_40[4];
    s32 m_44;
    s32 m_48;
    s32 m_4c;
    Unk_DllBag_4014_Saved *m_50;
    s32 m_54;
    Unk_DllBag_4014_Work *m_58;
    Unk_DllBag_4014_Text m_5c;
};

#endif
