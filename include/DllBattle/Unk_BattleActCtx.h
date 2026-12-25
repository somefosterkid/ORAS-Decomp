#ifndef INCLUDE_DLLBATTLE_UNK_BATTLEACTCTX_H
#define INCLUDE_DLLBATTLE_UNK_BATTLEACTCTX_H

#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/Unk_BtlMonCtx.h"
#include "DllBattle/Unk_DllBattle_00072018.h"
#include "DllBattle/Unk_DllBattle_00076090.h"
#include "DllBattle/Unk_DllBattle_Bits_00070FD0.h"
#include "DllBattle/BtlActOrder.h"

struct Unk_DllBattle_BtlHitFlags;
struct Unk_DllBattle_Roster11;

// the object inside the member table at +0xe8 (0x00081468)
struct Unk_BattleActMonRec214 {
    u8 m_0[0x88];
    s32 m_88;
    u8 m_8c[0x14];
    u16 m_a0;
};
struct Unk_BattleActMonRecE8 {
    u8 m_0[0x214];
    Unk_BattleActMonRec214 m_214;
};

// Table of 24 battle member records at +0x84 (names guessed).
struct Unk_BattleActMonTable {
    u8 m_00[4];
    Unk_DllBattle_00076090 m_04[4];     // +0x4: one party per client (0x00021D50 asserts the index < 4)
    u8 m_74[0x10];
    Unk_DllBattle_PokeParam* m_84[24];
    u8 m_e4[4];
    Unk_BattleActMonRecE8 m_e8;
};

// What m_00 of the context leads to (only the two bytes set by 0x00050308 are known).
struct Unk_BattleActOwnerData {
    u8 m_0[0xA50];
    s8 m_a50[2];
};

// one of the four slots of the owner (000624E0, 0006B408)
struct Unk_BattleActSlot {
    u32 m_0;
    struct BtlPartyList_Party* m_4;
    u8 m_8;
    u8 m_9;                         // number of members to look at
    u8 m_a;
    u8 m_b;                         // 0xff: the slot is empty
};

struct Unk_BattleActOwner {
    u8 m_0[0x10];
    Unk_BattleActOwnerData* m_10;
    u8 m_14[8];
    Unk_BattleActSlot m_1c[4];

    Unk_BattleActSlot* GetSlot(u32 i)
    {
        if (i < 4 && m_1c[i].m_b != 0xff) {
            return &m_1c[i];
        }
        return 0;
    }
};

// Battle context for action checks: member table at +8, id table at +0x120C (guessed).
struct Unk_BattleActCtx {
    struct Unk_BattleActOwner* m_00;
    struct Unk_DllBattle_Ctx* m_04;     // answers the monster ids of a position (sub_DllBattle_0006D004)
    Unk_BattleActMonTable* m_08;
    struct CmdPacketBuf* m_0C;      // the command buffer sub_DllBattle_0007132C appends to
    u8 m_10[8];
    u8 m_18;                        // set to 5 by the effect request 0x29 (0x0001A5C0)
    u8 m_19[3];
    Unk_DllBattle_Roster11* m_1C;   // the eleven field effects
    u8 m_20[0xDB4 - 0x20];
    Unk_DllBattle_BtlHitFlags* m_DB4;
    u8 m_DB8[0x108C - 0xDB8];
    u8 m_108C;                      // number of records in m_10BC
    u8 m_108D[0x1093 - 0x108D];
    u8 m_1093;                      // bit 4: a message with an extra argument was shown (0x0001A5C0)
    u8 m_1094[0x10BC - 0x1094];
    BtlActOrderRecord m_10BC[21];   // the turn order; the last one is the work record of 0x00070548
    Unk_DllBattle_00072018 m_120C;
    u8 m_122A[0x437C - 0x122A];
    Unk_DllBattle_Bits_00070FD0 m_437C;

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
