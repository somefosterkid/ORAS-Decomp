#ifndef INCLUDE_DLLFIELD_UNK_SUB_DLLFIELD_0000AB38_H
#define INCLUDE_DLLFIELD_UNK_SUB_DLLFIELD_0000AB38_H
#include "types.h"

struct Unk_sub_DllField_0000AB38_Self {
    u8 pad_00[8];
    void *m_08;
    u8 pad_0C[4];
    s32 m_10;
    u8 pad_14[0x14];
    s32 m_28;
    u8 pad_2C[0x386E];
    u8 m_389A[10];
    u8 pad_38A4[0x78];
    u8 m_391C;
};

struct Unk_sub_DllField_0000AB38_Obj {
    u8 pad_00[0x1C];
    s16 m_1C;
    s16 m_1E;
    u8 pad_20[8];
    u16 m_28;
    u8 pad_2A[0xE];
    u32 m_38;
};

extern "C" s32 data_DllField_000FD328[][10];
#endif
