//! DllBattle:0x0004F808 sub_DllBattle_0004F808
#include "types.h"
#include "DllBattle/Unk_BattleActCtx.h"

extern "C" s32 sub_DllBattle_0004F808(Unk_BattleActCtx *ctx, s32 id) {
    s32 value = 0;
    s32 value2 = 0;
    u32 i = 0;
    for (; ctx->m_108C > i; ++i) {
        if (ctx->m_10BC[i].m_mon->m_19 != id) {
            value2 += 1;
            if (ctx->m_10BC[i].m_0d != 0) {
                value += 1;
            }
        }
    }
    if (value2 != value) {
        return 0;
    }
    return 1;
}
