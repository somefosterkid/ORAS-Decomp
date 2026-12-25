//! DllBattle:0x0004FF6C sub_DllBattle_0004FF6C
#include "types.h"
#include "DllBattle/Unk_BattleActCtx.h"
#include "BattleTeamLink.h"

static inline Unk_DllBattle_PokeParam *Unk_get(Unk_BattleActCtx *ctx, u32 slot) {
    Unk_BattleActMonTable *table = ctx->m_08;
    if (slot >= 0x18U) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (table->m_84[slot] == 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    return table->m_84[slot];
}

extern "C" s32 sub_DllBattle_0004FF6C(Unk_BattleActCtx *ctx, u32 slot) {
    u8 temp_r0 = Unk_get(ctx, slot)->m_16d[4];
    u8 var_r0;
    if ((temp_r0 != 0) && ((u32) (u8) (temp_r0 - 1) < 0x18U)) {
        return 1;
    }
    var_r0 = Unk_get(ctx, slot)->m_1c[33] & 7;
    return var_r0 != 0;
}
