//! DllBattle:0x0004F4E8 sub_DllBattle_0004F4E8
#include "types.h"
#include "DllBattle/Unk_BattleActCtx.h"
#include "DllBattle/Unk_DllBattle_Unit517D0.h"
#include "BattleTeamLink.h"
#include "DllBattle/sub_DllBattle_0007A934.h"
#include "proto/sub_DllBattle_0004F4E8.h"

extern "C" s32 sub_DllBattle_0004F4E8(Unk_BattleActCtx *ctx, u32 slot) {
    u32 index = slot;  // needed for the match
    Unk_BattleActMonTable *table = ctx->m_08;
    if (!(index < 0x18U)) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (!(table->m_84[index] != 0)) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    Unk_DllBattle_PokeParam *mon = table->m_84[index];
    s32 ret;
    if (sub_DllBattle_0007A934(mon, 0x11) == 0x67 || (mon->m_1c[19] & 7))
        ret = 0;
    else if (ctx->m_1C->m_274[7] != 0)
        ret = 0;
    else
        ret = 1;
    return ret;
}
