//! DllBattle:0x00050308 sub_DllBattle_00050308
#include "types.h"
#include "DllBattle/Unk_BattleActCtx.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "BattleTeamLink.h"
#include "proto/sub_DllBattle_0007A770.h"

extern "C" void sub_DllBattle_00050308(Unk_BattleActCtx *ctx, s32 value, u32 index) {
    s32 value2;
    s32 value3;
    u8 value4;
    Unk_DllBattle_Ctx *ctx2;
    value2 = sub_DllBattle_0007A770(value);
    ctx2 = ctx->m_04;
    value4 = ctx2->m_10->unk_0;
    if ((value4 != 0) && (value3 = value4 == 1, (value4 != 1))) {
    } else {
        value3 = ctx2->m_815 == value2;
    }
    if (value3) {
        Unk_BattleActOwnerData *data = ctx->m_00->m_10;
        if (index < 2U) {
            s8 one = 1;
            data->m_a50[index] = one;
        } else {
            sub_DllBattle_000003A8(0, 0, 0);
        }
    }
}
