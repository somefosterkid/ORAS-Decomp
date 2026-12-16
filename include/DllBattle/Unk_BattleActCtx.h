#ifndef INCLUDE_DLLBATTLE_UNK_BATTLEACTCTX_H
#define INCLUDE_DLLBATTLE_UNK_BATTLEACTCTX_H

#include "types.h"
#include "DllBattle/Unk_BtlMonCtx.h"
#include "DllBattle/Unk_DllBattle_00072018.h"

// Table of 24 battle member records at +0x84 (names guessed).
struct Unk_BattleActMonTable {
    u8 m_00[0x84];
    Btl_Mon* m_84[24];
};

// Battle context for action checks: member table at +8, id table at +0x120C (guessed).
struct Unk_BattleActCtx {
    u8 m_00[8];
    Unk_BattleActMonTable* m_08;
    u8 m_0C[0x1200];
    Unk_DllBattle_00072018 m_120C;

    bool checkAction(const struct Unk_BattleActCmd* cmd);
};

struct Unk_BattleActSub {
    u16 m_00;
    u16 m_02;
};

struct Unk_BattleActCmd {
    u8 m_00[4];
    u16 m_04;
    u8 m_06;
    u8 m_07;
    Unk_BattleActSub m_08;
};

#endif
