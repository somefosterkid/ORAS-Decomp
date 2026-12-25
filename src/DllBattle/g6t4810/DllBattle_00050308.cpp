//! DllBattle:0x00050308 sub_DllBattle_00050308
#include "types.h"
#include "DllBattle/Unk_BattleActCtx.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "BattleTeamLink.h"
#include "proto/sub_DllBattle_0007A770.h"

extern "C" void sub_DllBattle_00050308(Unk_BattleActCtx *ctx, s32 arg1, u32 arg2) {
    s32 temp_r1;
    s32 var_z;
    u8 temp_r2;
    Unk_DllBattle_Ctx *temp_r0;
    temp_r1 = sub_DllBattle_0007A770(arg1);
    temp_r0 = ctx->m_04;
    temp_r2 = temp_r0->m_10->unk_0;
    if ((temp_r2 != 0) && (var_z = temp_r2 == 1, (temp_r2 != 1))) {
    } else {
        var_z = temp_r0->m_815 == temp_r1;
    }
    if (var_z) {
        Unk_BattleActOwnerData *data = ctx->m_00->m_10;
        if (arg2 < 2U) {
            {
                s8 one = 1;
                data->m_a50[arg2] = one;
            }
        } else {
            sub_DllBattle_000003A8(0, 0, 0);
        }
    }
}
