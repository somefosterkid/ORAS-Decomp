#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_0001A810_CTRL_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_0001A810_CTRL_H
#include "types.h"
struct Unk_DllField_0001A810_Slot {
    u8 pad_0[0x2C];
    f32 m_2C;
    f32 m_30;
    u8 pad_34[8];
};
struct Unk_DllField_0001A810_Ctrl {
    u8 pad_0[0x6A0];
    void *m_6A0;
    u8 pad_6A4[0xD8];
    Unk_DllField_0001A810_Slot m_77C;
    u8 pad_7B8[0x1C];
    u32 m_7D4;
    u8 m_7D8;
    u8 m_7D9;
};
struct Unk_DllField_0001A810_Pair {
    f32 x;
    f32 y;
};
#endif
