//! DllBattle:0x00014F1C sub_DllBattle_00014F1C
#include "types.h"
#include "DllBattle/BtlClientCtx.h"

//! DllBattle:0x00014F1C sub_DllBattle_00014F1C
extern "C" s32 sub_DllBattle_00014F1C(BtlClientCtx *ctx) {
    s32 result;
    if ((ctx->m_rule->m_a8 & 0x10000) && (ctx->m_rule->m_49 == 0)) {
        if (ctx->m_rule->m_48 != 2) {
            if ((ctx->m_rule->m_48 != 3) || (result = ctx->m_rule->m_a8 & 0x400, (result != 0))) {
                result = 1;
            }
            return result;
        }
    }
    return 0;
}
