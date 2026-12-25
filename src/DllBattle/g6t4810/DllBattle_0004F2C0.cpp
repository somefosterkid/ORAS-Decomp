//! DllBattle:0x0004F2C0 sub_DllBattle_0004F2C0
#include "types.h"
#include "DllBattle/Unk_BattleActCtx.h"
#include "BattleTeamLink.h"

extern "C" u8 sub_DllBattle_0004F2C0(Unk_BattleActCtx *ctx, u32 index) {
    u32 id = index;  // needed for the match
    Unk_DllBattle_00072018 *list = &ctx->m_120C;
    if (id >= 0xAU) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (list->m_entries[id].m_active == 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    return list->m_entries[id].m_id;
}
