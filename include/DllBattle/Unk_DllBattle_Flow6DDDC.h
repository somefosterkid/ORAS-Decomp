#ifndef DLLBATTLE_UNK_DLLBATTLE_FLOW6DDDC_H
#define DLLBATTLE_UNK_DLLBATTLE_FLOW6DDDC_H
#include "types.h"
#include "DllBattle/Unk_DllBattle_Bits_00070FD0.h"

struct Unk_DllBattle_Rule6DDDC {
    u8 m_00;
    u8 m_01[0x48 - 1];
    u8 m_48;
};

struct Unk_DllBattle_Main6DDDC {
    u8 m_00[0x10];
    Unk_DllBattle_Rule6DDDC *m_10;
    u8 m_14[0x815 - 0x14];
    u8 m_815;
};

struct Unk_DllBattle_IdList6DDDC {
    u32 m_count;
    u8 m_ids[4];
};

struct Unk_DllBattle_Flow6DDDC {
    u8 m_00[4];
    Unk_DllBattle_Main6DDDC *m_04;
    u8 m_08[4];
    void *m_0c;
    u8 m_10[0xDC4 - 0x10];
    Unk_DllBattle_IdList6DDDC m_dc4;
    u8 m_dcc[0x1093 - 0xDCC];
    u8 m_1093;
    u8 m_1094[0x437C - 0x1094];
    Unk_DllBattle_Bits_00070FD0 m_437c;
};

struct Unk_DllBattle_Mon6DDDC {
    u8 m_00[0x19];
    u8 m_19;
    u8 m_1a[0x3C - 0x1A];
    u32 m_3c;
    u8 m_40[0x74 - 0x40];
    u32 m_74;
};

#endif
