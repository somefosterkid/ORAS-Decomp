//! DllBattle:0x0004F808 sub_DllBattle_0004F808
#include "types.h"
#include "DllBattle/Unk_BattleActCtx.h"

extern "C" s32 sub_DllBattle_0004F808(Unk_BattleActCtx *ctx, s32 id) {
    s32 var_ip = 0;
    s32 var_r3 = 0;
    u32 n = ctx->m_108C;
    u32 i = 0;
    for (; n > i; ++i) {
        if (ctx->m_10BC[i].m_mon->m_19 != id) {
            var_r3 += 1;
            if (ctx->m_10BC[i].m_0d != 0) {
                var_ip += 1;
            }
        }
    }
    if (var_r3 != var_ip) {
        return 0;
    }
    return 1;
}
