//@flags: fpreg
//! DllBattle:0x0001CE88 sub_DllBattle_0001CE88
#include "types.h"
#include "DllBattle/CmdPacketBuf.h"
#include "DllBattle/Unk_BattleActCtx.h"
#include "DllBattle/Unk_DllBattle_RankMon.h"
#include "BattleTeamLink.h"
#include "DllBattle/BtlDamageApply.h"


static __forceinline int RaiseRank(Unk_DllBattle_RankMon *mon, u32 stat, u8 amount)
{
    s8 *rank;
    switch (stat) {
    case 1:
        rank = &mon->m_104;
        break;
    case 2:
        rank = &mon->m_105;
        break;
    case 3:
        rank = &mon->m_106;
        break;
    case 4:
        rank = &mon->m_107;
        break;
    case 5:
        rank = &mon->m_108;
        break;
    case 6:
        rank = &mon->m_109;
        break;
    case 7:
        rank = &mon->m_10a;
        break;
    case 0:
    default:
        sub_DllBattle_000003A8(0, 0, 0);
        return 0;
    }
    s8 now = *rank;
    if (now < 12) {
        if (now + amount > 12) {
            amount = 12 - now;
        }
        *rank = now + amount;
        return amount;
    }
    return 0;
}

static __forceinline int LowerRank(Unk_DllBattle_RankMon *mon, u32 stat, u8 amount)
{
    s8 *rank;
    switch (stat) {
    case 1:
        rank = &mon->m_104;
        break;
    case 2:
        rank = &mon->m_105;
        break;
    case 3:
        rank = &mon->m_106;
        break;
    case 4:
        rank = &mon->m_107;
        break;
    case 5:
        rank = &mon->m_108;
        break;
    case 6:
        rank = &mon->m_109;
        break;
    case 7:
        rank = &mon->m_10a;
        break;
    case 0:
    default:
        sub_DllBattle_000003A8(0, 0, 0);
        return 0;
    }
    s8 now = *rank;
    if (now > 0) {
        if (now - amount < 0) {
            amount = now;
        }
        *rank = now - amount;
        return amount;
    }
    return 0;
}

static __forceinline void SendRank(CmdPacketBuf *buf, u32 cmd, u8 id, s32 stat, u8 amount) { sub_DllBattle_00071F78(buf, cmd, id, stat, amount); }
extern "C" void sub_DllBattle_0001CE88(Unk_BattleActCtx *ctx, Unk_DllBattle_RankMon *mon, u32 stat, int delta,
                                       u32 cause, int notify)
{
    u8 id = mon->m_19;
    if (delta > 0) {
        s32 applied = RaiseRank(mon, stat, delta);
        SendRank(ctx->m_0C, 0xA, id, stat, applied);
        SendRank(ctx->m_0C, 0x3E, id, stat, applied);
        if (notify != 0) {
            if (cause != 0) {
                sub_DllBattle_0007132C(ctx->m_0C, 0x6A, 0x3B0, id, cause, stat, applied, 0xFFFF0000);
            } else {
                sub_DllBattle_0007132C(ctx->m_0C, 0x6A, 0x1B, id, stat, applied, 0xFFFF0000);
            }
        }
    } else {
        s32 applied = LowerRank(mon, stat, -delta);
        SendRank(ctx->m_0C, 0xB, id, stat, applied);
        SendRank(ctx->m_0C, 0x3F, id, stat, applied);
        sub_DllBattle_0007132C(ctx->m_0C, 0x6A, 0x5A, id, stat, applied, 0xFFFF0000);
    }
}
