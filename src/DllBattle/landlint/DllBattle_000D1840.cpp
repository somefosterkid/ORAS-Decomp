//! DllBattle:0x000D1840 sub_DllBattle_000D1840
#include "types.h"
#include "DllBattle/BtlClientProc.h"
#include "BattleTeamLink.h"
extern "C" void *sub_DllBattle_000D1840(BtlClientCtx *ctx, u32 i) {
    if (ctx->m_838[i].m_0 == 0) {
        sub_DllBattle_000003A8(0, 0, 0);
        return 0;
    }
    return ctx->m_838[i].m_0;
}
