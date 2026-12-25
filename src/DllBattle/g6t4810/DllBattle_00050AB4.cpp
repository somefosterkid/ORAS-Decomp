//! DllBattle:0x00050AB4 sub_DllBattle_00050AB4
#include "types.h"
#include "DllBattle/Unk_BattleActCtx.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/sub_DllBattle_000768E8.h"
#include "DllBattle/sub_DllBattle_0007AB50.h"

extern "C" u32 sub_DllBattle_00050AB4(Unk_BattleActCtx *ctx, u8 id) {
    u8 sp0;
    u8 sp4;
    u32 temp_r0 = ctx->m_120C.f_DllBattle_00072018(id);
    u32 temp_r0_s = temp_r0;
    Unk_DllBattle_Ctx *temp_r5 = ctx->m_04;
    if (temp_r0_s < 0xAU) {
        sub_DllBattle_000768E8(temp_r5, temp_r0_s, &sp0, &sp4);
        if ((sp0 != 4) && (sub_DllBattle_0007AB50(temp_r5, sp0) > (u32) sp4)) {
            return temp_r0;
        }
    }
    return 0xAU;
}
