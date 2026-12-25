//! DllBattle:0x0004F6B4 sub_DllBattle_0004F6B4
#include "types.h"
#include "DllBattle/Unk_BattleActCtx.h"
#include "proto/sub_DllBattle_0004F6B4.h"

extern "C" s32 sub_DllBattle_0004F6B4(Unk_BattleActCtx *ctx, s32 id, BtlActOrderAction *out) {
    for (u32 i = 0; ctx->m_108C > i; i++) {
        if (ctx->m_10BC[i].m_mon->m_19 == id) {
            if ((ctx->m_10BC[i].m_action.m_raw & 0xF) != 6 && (ctx->m_10BC[i].m_action.m_raw & 0xF) != 8) {
                out->m_raw = ctx->m_10BC[i].m_action.m_raw;
                return 1;
            }
        }
    }
    return 0;
}
