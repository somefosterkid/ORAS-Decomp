#ifndef DLLBATTLE_UNK_DLLBATTLE_0007559C_H
#define DLLBATTLE_UNK_DLLBATTLE_0007559C_H
#include "types.h"

struct Unk_DllBattle_0007559C_Rule {
    u8 m_0;
    u8 m_1;
    u8 pad_2[0x46];
    u8 m_48;
};

struct Unk_DllBattle_0007559C_Main {
    u8 pad_0[0x10];
    Unk_DllBattle_0007559C_Rule *m_10;
    u8 pad_14[0x7D8];
    u8 m_7ec[10];
};

struct Unk_DllBattle_0007559C_List {
    void *m_0[6];
    u8 m_18;
};

struct Unk_DllBattle_0007559C_Buf {
    u32 *m_data;
    u32 m_size;
};

struct Unk_DllBattle_0007559C_240 {
    u8 pad_0[5];
    u8 m_5;
    u8 pad_6[6];
};

struct Unk_DllBattle_0007559C_24C {
    u8 m_0[5];
    u8 m_5[5];
    u8 pad_a[0xF];
    u8 m_19;
};

struct Unk_DllBattle_0007559C {
    Unk_DllBattle_0007559C_Main *m_0;
    u8 pad_4[0x50];
    void *m_54;
    u8 pad_58[0x38];
    u8 m_90;
    u8 pad_91[2];
    u8 m_93;
    u8 pad_94[2];
    u8 m_96;
    u8 pad_97[9];
    u8 m_a0;
    u8 pad_a1;
    u8 m_a2[6];
    Unk_DllBattle_0007559C_Buf m_a8;
    u8 pad_b0[4];
    u16 m_b4;
    u8 pad_b6[2];
    Unk_DllBattle_0007559C_List *m_b8;
    u8 pad_bc[0xC];
    void *m_c8;
    u8 pad_cc[0x28];
    u32 m_f4[83];
    Unk_DllBattle_0007559C_240 m_240;
    Unk_DllBattle_0007559C_24C m_24c;
};

#endif
