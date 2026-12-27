//@flags: fpreg
//! DllBattle:0x0002E830 sub_DllBattle_0002E830
#include "types.h"
#include "DllBattle/BtlEventVar.h"
#include "DllBattle/Btl_CmdKind04.h"
#include "DllBattle/Btl_CmdKind3E.h"
#include "DllBattle/Unk_DllBattle_NodeList.h"
#include "proto/sub_DllBattle_0007A770.h"
#include "DllBattle/sub_DllBattle_0007A934.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"

extern "C" u32 sub_DllBattle_00077DCC(BtlServer *server, Unk_DllBattle_PokeParam *poke);
extern "C" s32 sub_DllBattle_000003C0(Unk_DllBattle_ItemTable *table, s32 waza, s32 param);
extern "C" void *sub_DllBattle_0006FCCC(void *queue, u32 kind, u32 id);

// a new command record of this kind for the pokemon
static __forceinline void *Push(BtlServerFlow *flow, const u32 &kind, u32 id) { return sub_DllBattle_0006FCCC(&flow->m_state, kind, id); }

// the pokemon has no hit points left
static __forceinline bool IsDead(Unk_DllBattle_PokeParam *poke) {
    if (sub_DllBattle_0007A934(poke, 0xD) == 0) {
        return true;
    }
    return false;
}

// the hit points the move gives back
static __forceinline u32 GetRecover(Unk_DllBattle_PokeParam *poke, s32 waza) {
    u32 value = sub_DllBattle_000003C0(data_DllBattle_001092B0.m_items, waza, 0x3C);
    switch (value) {
    case 0xFF:
        value = sub_DllBattle_0007A934(poke, 0xE);
        break;
    case 0xFE: {
        Unk_DllBattle_PokeParam *p = poke;
        value = sub_DllBattle_0007A934(p, 0xE) >> 1;
        if (value == 0) {
            value = 1;
        }
        break;
    }
    case 0xFD: {
        Unk_DllBattle_PokeParam *p = poke;
        value = sub_DllBattle_0007A934(p, 0xE) >> 2;
        if (value == 0) {
            value = 1;
        }
        break;
    }
    }
    return value;
}

extern "C" s32 sub_DllBattle_0002E830(s32 unused, BtlServerFlow *flow, Unk_DllBattle_PokeParam *poke, s32 waza)
{
    if (sub_DllBattle_0007A934(poke, 0xD) != sub_DllBattle_0007A934(poke, 0xE) && !IsDead(poke)) {
        u16 value = GetRecover(poke, waza);
        u8 id = poke->m_19;
        Btl_CmdKind04 *cmd = static_cast<Btl_CmdKind04 *>(Push(flow, 4, id));
        cmd->m_6 = id;
        cmd->m_7 = 1;
        cmd->m_4 = value;
        cmd->m_8.Setup(2, 0x183);
        Unk_00051210 *str = &cmd->m_8;
        str->AddArg(id);
        sub_DllBattle_0006D88C(flow, cmd);
        Unk_DllBattle_PokeParam * h1 = poke;
        Unk_DllBattle_PokeParam * h2 = h1;
        if (sub_DllBattle_00077DCC(flow->m_4, h2) >= 0x96) {
            id = h2->m_19;
            Btl_CmdKind3E *cmd2 = static_cast<Btl_CmdKind3E *>(Push(flow, 0x3E, id));
            cmd2->m_4 = id;
            cmd2->m_5 = 1;
            cmd2->m_8.Setup(1, 0xF8);
            u8 h0 = id;
            cmd2->m_8.AddArg(h0);
            Unk_00051210 *str2 = &cmd2->m_8;
            str2->AddArg(sub_DllBattle_0007A770(id));
            sub_DllBattle_0006D88C(flow, cmd2);
        }
        return 1;
    }
    return 0;
}
