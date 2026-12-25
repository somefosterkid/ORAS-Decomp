//@flags: fpreg
//! DllBattle:0x0004FE60 sub_DllBattle_0004FE60
#include "types.h"
#include "DllBattle/Unk_BattleActCtx.h"
#include "DllBattle/Unk_DllBattle_Unit517D0.h"
#include "BattleTeamLink.h"
#include "DllBattle/sub_DllBattle_0006AF1C.h"

static __forceinline bool Check(Unk_BattleActCtx *self, Unk_DllBattle_PokeParam *poke, int flag) {
    s32 v = self->m_1C->m_274[2];
    return v == 0 && sub_DllBattle_0006AF1C(self, poke, flag) != 0;
}

extern "C" s32 sub_DllBattle_0004FE60(Unk_BattleActCtx *ctx, u32 slot) {
    u32 index = slot;  // needed for the match
    Unk_BattleActMonTable *table = ctx->m_08;
    if (index >= 0x18U) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (table->m_84[index] == 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    return Check(ctx, table->m_84[index], 1);
}
