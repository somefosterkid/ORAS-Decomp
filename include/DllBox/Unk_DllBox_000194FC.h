#ifndef INCLUDE_DLLBOX_UNK_DLLBOX_000194FC_H
#define INCLUDE_DLLBOX_UNK_DLLBOX_000194FC_H
#include "types.h"
// objects used by sub_DllBox_000194FC (only the fields it touches are named)
struct Unk_DllBox_000194FC_Slot {
    u8 m_00[6];
    u16 m_06;
    u8 m_08[0x18];
};
struct Unk_DllBox_000194FC_Self {
    u8 m_000[0x38];
    Unk_DllBox_000194FC_Slot m_038[30];
    s32 m_3f8;
    u8 m_3fc[0x1C];
    u16 m_418;
};
struct Unk_DllBox_000194FC_Data {
    u8 m_000[0x4F4];
    u8 m_4f4;
    u8 m_4f5;
    u8 m_4f6;
    u8 m_4f7;
};
#endif
