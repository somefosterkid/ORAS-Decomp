#ifndef INCLUDE_DLLBATTLE_UNK_BATTLEACTCTX_H
#define INCLUDE_DLLBATTLE_UNK_BATTLEACTCTX_H

#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/Unk_BtlMonCtx.h"
#include "DllBattle/Unk_DllBattle_00072018.h"
#include "DllBattle/Unk_DllBattle_00076090.h"

// Table of 24 battle member records at +0x84 (names guessed).
struct Unk_BattleActMonTable {
    u8 m_00[4];
    Unk_DllBattle_00076090 m_04[4];     // +0x4: one party per client (0x00021D50 asserts the index < 4)
    u8 m_74[0x10];
    Unk_DllBattle_PokeParam* m_84[24];
};

// Battle context for action checks: member table at +8, id table at +0x120C (guessed).
struct Unk_BattleActCtx {
    u8 m_00[4];
    struct Unk_BattleActPosMap* m_04;   // answers the monster ids of a position (sub_DllBattle_0006D004)
    Unk_BattleActMonTable* m_08;
    struct CmdPacketBuf* m_0C;      // the command buffer sub_DllBattle_0007132C appends to
    u8 m_10[0x11FC];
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

struct Unk_BattleActCmdB {
    u32 m_00_lo : 8;
    u32 m_slot : 5;
    u32 m_00_hi : 19;
    u8 m_04;
    u8 m_05;
    u16 m_06;
    Unk_BattleActSub m_08;
};

struct Unk_BattleActTarget {
    Unk_DllBattle_PokeParam* m_00;
    u16 m_04;
};

#endif
