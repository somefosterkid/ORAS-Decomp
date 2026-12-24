#ifndef DLLBATTLE_UNK_DLLBATTLE_00025144_H
#define DLLBATTLE_UNK_DLLBATTLE_00025144_H
#include "types.h"
#include "DllBattle/Unk_BattleActEffect.h"

struct Unk_25144_Mon {
    u8 unk_00[0x19];
    u8 m_19;
};

struct Unk_25144_MonTable {
    u8 unk_00[0x84];
    Unk_25144_Mon *m_84[24];
};

struct Unk_25144_State {
    u8 m_00;
    u8 m_01;
    u8 unk_02[2];
    u32 m_04;
    u8 unk_08[4];
    void *m_0c;
};

struct Unk_25144_Inner {
    u8 unk_00[6];
    u8 m_06;
};

struct Unk_25144_Holder {
    u8 unk_00[0x10];
    Unk_25144_Inner *m_10;
};

struct Unk_25144_Ctx {
    u8 unk_00[4];
    Unk_25144_Holder *m_04;
    Unk_25144_MonTable *m_08;
    void *m_0c;
    u8 unk_10[0xC];
    Unk_25144_State *m_1c;
    u8 unk_20[0x437C - 0x20];
    u32 m_437c;
};

struct Unk_25144_Args {
    u32 : 8;
    u32 m_monId : 5;
    u32 : 10;
    u32 m_notify : 1;
    u32 : 8;
    u8 m_type;
    u8 m_05;
    u8 m_06;
    u8 m_07;
    Unk_BattleActEffect m_effect;
};
#endif
