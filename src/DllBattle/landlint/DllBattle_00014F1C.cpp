//! DllBattle:0x00014F1C sub_DllBattle_00014F1C
#include "types.h"
#include "DllBattle/BtlClientCtx.h"

//! DllBattle:0x00014F1C sub_DllBattle_00014F1C
extern "C" s32 sub_DllBattle_00014F1C(BtlClientCtx *ctx) {
    s32 temp_r1;
    s32 var_r0;
    u8 temp_r0_2;
    BtlClientRule *temp_r0;
    temp_r0 = ctx->m_rule;
    temp_r1 = temp_r0->m_a8;
    if ((temp_r1 & 0x10000) && (temp_r0->m_49 == 0)) {
        temp_r0_2 = temp_r0->m_48;
        if (temp_r0_2 != 2) {
            if ((temp_r0_2 != 3) || (var_r0 = temp_r1 & 0x400, (var_r0 != 0))) {
                var_r0 = 1;
            }
            return var_r0;
        }
    }
    return 0;
}
