#ifndef DLLBATTLE_UNK_DLLBATTLE_FLOW_000205B0_H
#define DLLBATTLE_UNK_DLLBATTLE_FLOW_000205B0_H
#include "types.h"
#include "DllBattle/Unk_BattleActCtx.h"
#include "DllBattle/Unk_DllBattle_BtlSetup.h"
#include "DllBattle/Unk_DllBattle_Bits_00070FD0.h"
struct Unk_DllBattle_Flow_000205B0 {
    u8 m_0[8];
    Unk_BattleActMonTable *m_8;
    void *m_c;
    u8 m_10[0x120c - 0x10];
    Unk_DllBattle_EntryList10 m_120c;
    u8 m_122a[0x437c - 0x122a];
    Unk_DllBattle_Bits_00070FD0 m_437c;
};
struct Unk_DllBattle_Args_000205B0 {
    u8 m_0[4];
    u8 m_count;
    u8 m_5;
    u8 m_6;
    u8 m_ids[0xd];
    s32 m_amounts[1];
};
#endif
