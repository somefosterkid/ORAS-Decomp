#ifndef INCLUDE_DLLVSDEMO_UNK_DLLVSDEMO_244C_H
#define INCLUDE_DLLVSDEMO_UNK_DLLVSDEMO_244C_H
#include "types.h"

struct Unk_DllVSDemo_244C_Info {
    u8 unk_0;
    u8 m_1;
    u8 unk_2[2];
    u32 m_4;
    u8 unk_8[0x10];
    void *m_18[4];
};

struct Unk_DllVSDemo_244C_Task {
    u8 unk_0[0x10];
    void *m_10;
};

struct Unk_DllVSDemo_244C_Row {
    u16 unk_0[2];
    u16 m_4[6];
};

struct Unk_DllVSDemo_244C {
    void *unk_0;
    void *m_4;
    u8 unk_8[0xc];
    Unk_DllVSDemo_244C_Task *m_14;
    u8 m_18;
    u8 unk_19[3];
    s32 m_1c;
    s32 m_20;
    s32 m_24;
    Unk_DllVSDemo_244C_Info *m_28;
    void *m_2c;
    void *m_30;
    void *m_34;
};

#endif
