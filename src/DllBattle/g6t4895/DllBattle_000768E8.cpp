//@flags: fpreg
//! DllBattle:0x000768E8 sub_DllBattle_000768E8
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "BattleTeamLink.h"
#include "DllBattle/sub_DllBattle_000768E8.h"

//! DllBattle:0x000768E8 sub_DllBattle_000768E8
extern "C" void sub_DllBattle_000768E8(Unk_DllBattle_Ctx *ctx, u32 arg1, u8 *arg2, u8 *arg3) {
    u8 temp_r0_c;
    u8 var_r1;
    u8 var_r2;
    if (arg1 >= 0xAU) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    u8 temp_r0;
    temp_r0 = ctx->m_7ec[arg1];
    temp_r0_c = temp_r0;
    *arg2 = temp_r0_c;
    if (temp_r0_c != 4) {
        var_r1 = arg1 - 1;
        var_r2 = 0;
        if (arg1 != 0) {
            do {
                if (ctx->m_7ec[var_r1] == temp_r0) {
                    var_r2 += 1;
                }
            } while (var_r1-- != 0);
        }
        *arg3 = var_r2;
        return;
    }
    *arg3 = 0;
    return;
}
