#ifndef DLLVSDEMO_UNK_DLLVSDEMO_00001000_H
#define DLLVSDEMO_UNK_DLLVSDEMO_00001000_H

#include "types.h"

struct Unk_DllVSDemo_00001000_Data {
    u8 m_00;
    u8 m_01;
    u32 m_04;
    u8 pad_08[0x10];
    u32 m_18[5];
    u8 m_2C;
    u8 m_2D[5][6];
};

struct Unk_DllVSDemo_00001000_Param {
    u8 pad_00[0x10];
    s32 m_10;
};

struct Unk_DllVSDemo_00001000_Row {
    u16 m_00[2];
    u16 m_04[6];
};

struct Unk_DllVSDemo_00001000 {
    void *m_00;
    void *m_04;
    u8 pad_08[0xC];
    Unk_DllVSDemo_00001000_Param *m_14;
    u8 m_18;
    s32 m_1C;
    s32 m_20;
    s32 m_24;
    Unk_DllVSDemo_00001000_Data *m_28;
    void *m_2C;
    void *m_30;
    void *m_34;
    u8 pad_38[0x54];
    s32 m_8C;
    s32 m_90;
};

#endif
