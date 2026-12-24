#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_00006380_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_00006380_H
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_0003DA0C_Arg0.h"
struct Unk_FSPart;
struct Unk_DllBattle_00006380_Cfg {
    u8 pad_0[0x48];
    u8 m_48;
    u8 pad_49[2];
    u8 m_4b;
    u8 pad_4c[0x34];
    Unk_FSPart *m_80;
};
struct Unk_DllBattle_00006380_Root {
    u8 pad_0[0x10];
    Unk_DllBattle_00006380_Cfg *m_10;
    u8 pad_14[0x801];
    u8 m_815;
};
struct Unk_DllBattle_00006380_Slot {
    u16 m_id;
    u8 m_2;
};
struct Unk_DllBattle_00006380_Work {
    Unk_DllBattle_00006380_Root *m_0;
    u8 pad_4[0x78];
    Unk_DllBattle_00006380_Slot m_7c[5];
    u8 m_90;
    u8 pad_91[2];
    u8 m_93;
    u8 m_94;
    u8 pad_95[0x1f];
    u16 m_b4;
    u8 pad_b6[0x12];
    Unk_sub_DllBattle_0003DA0C_Arg0 *m_c8;
};
#endif
