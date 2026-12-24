#ifndef UNK_DLLBATTLE_000051BC_H
#define UNK_DLLBATTLE_000051BC_H

#include "types.h"
#include "Unk_Rec36_DllBattle_0007A180.h"

struct Unk_DllBattle_000051BC_Client;

struct Unk_DllBattle_000051BC_Param {
    u32 m_0;
    u8 pad_4[0x15];
    u8 m_19;
    u8 pad_1a;
    u8 m_1b;
};

struct Unk_DllBattle_000051BC_Group {
    Unk_DllBattle_000051BC_Param *m_0[6];
    u8 m_18;
    u8 pad_19[3];
};

struct Unk_DllBattle_000051BC_Party {
    u32 m_0;
    Unk_DllBattle_000051BC_Group m_4[4];
};

struct Unk_DllBattle_000051BC_Counter {
    u32 m_0;
    s32 m_4;
};

struct Unk_DllBattle_000051BC_Self {
    u8 pad_0[8];
    Unk_DllBattle_000051BC_Party *m_8;
    u8 pad_c[0x84];
    u8 m_90;
    u8 pad_91[0x37];
    Unk_DllBattle_000051BC_Client *m_c8;
    u32 m_cc;
    Unk_DllBattle_000051BC_Counter *m_d0;
    u8 pad_d4[0x124];
    Unk_Rec36_DllBattle_0007A180 m_1f8;
};

struct Unk_DllBattle_000051BC_Work {
    u16 m_0;
    u16 m_2;
    u8 pad_4[0x48];
    s32 m_4c;
};

#endif
