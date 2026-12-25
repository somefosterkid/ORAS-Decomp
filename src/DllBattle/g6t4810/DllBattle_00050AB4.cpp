//! DllBattle:0x00050AB4 sub_DllBattle_00050AB4
#include "types.h"
#include "DllBattle/Unk_BattleActCtx.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/sub_DllBattle_000768E8.h"
#include "DllBattle/sub_DllBattle_0007AB50.h"

extern "C" u32 sub_DllBattle_00050AB4(Unk_BattleActCtx *ctx, u8 id) {
    u8 side;
    u8 value;
    u32 result = ctx->m_120C.f_DllBattle_00072018(id);
    u32 index = result;  // needed for the match
    Unk_DllBattle_Ctx *ctx2 = ctx->m_04;
    if (index < 0xAU) {
        sub_DllBattle_000768E8(ctx2, index, &side, &value);
        if ((side != 4) && (sub_DllBattle_0007AB50(ctx2, side) > (u32) value)) {
            return result;
        }
    }
    return 0xAU;
}
