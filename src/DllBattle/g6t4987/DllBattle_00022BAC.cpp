//! DllBattle:0x00022BAC sub_DllBattle_00022BAC
#include "types.h"
#include "DllBattle/Unk_BattleActCtx.h"
#include "DllBattle/Unk_DllBattle_ActRecs4987.h"
#include "BattleTeamLink.h"
#include "DllBattle/BtlDamageApply.h"
#include "DllBattle/sub_DllBattle_00077650.h"
#include "DllBattle/sub_DllBattle_00071934.h"

static __forceinline Unk_DllBattle_PokeParam *GetMon(Unk_BattleActMonTable *table, u32 id) {
    if (!(id < 0x18U)) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (!(table->m_84[id] != 0)) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    return table->m_84[id];
}

extern "C" s32 sub_DllBattle_00022BAC(Unk_BattleActCtx *ctx, Unk_DllBattle_Act22BAC *act) {
    if (ctx->m_120C.f_DllBattle_00072018(act->m_0E) == 0xA) {
        return 0;
    }
    u8 id = act->m_0E;
    Unk_DllBattle_PokeParam *mon = GetMon(ctx->m_08, id);
    if (act->m_0F & 1) {
        sub_DllBattle_00077650(mon, 8, act->m_04);
        { CmdPacketBuf *buf = ctx->m_0C; u8 pos = act->m_0E; s32 value = (u8)act->m_04; sub_DllBattle_00071F78(buf, 0x14, pos, 8, value); }
    }
    if (act->m_0F & 2) {
        sub_DllBattle_00077650(mon, 9, act->m_06);
        { CmdPacketBuf *buf = ctx->m_0C; u8 pos = act->m_0E; s32 value = (u8)act->m_06; sub_DllBattle_00071F78(buf, 0x14, pos, 9, value); }
    }
    if (act->m_0F & 4) {
        sub_DllBattle_00077650(mon, 0xA, act->m_08);
        { CmdPacketBuf *buf = ctx->m_0C; u8 pos = act->m_0E; s32 value = (u8)act->m_08; sub_DllBattle_00071F78(buf, 0x14, pos, 0xA, value); }
    }
    if (act->m_0F & 8) {
        sub_DllBattle_00077650(mon, 0xB, act->m_0A);
        { CmdPacketBuf *buf = ctx->m_0C; u8 pos = act->m_0E; s32 value = (u8)act->m_0A; sub_DllBattle_00071F78(buf, 0x14, pos, 0xB, value); }
    }
    if (act->m_0F & 0x10) {
        sub_DllBattle_00077650(mon, 0xC, act->m_0C);
        { CmdPacketBuf *buf = ctx->m_0C; u8 pos = act->m_0E; s32 value = (u8)act->m_0C; sub_DllBattle_00071F78(buf, 0x14, pos, 0xC, value); }
    }
    sub_DllBattle_00071934(ctx, &act->m_10);
    return 1;
}
