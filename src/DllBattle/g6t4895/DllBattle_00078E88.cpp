//! DllBattle:0x00078E88 sub_DllBattle_00078E88
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "BattleTeamLink.h"
#include "DllBattle/BtlSideTables.h"

//! DllBattle:0x00078E88 sub_DllBattle_00078E88
extern "C" u8 sub_DllBattle_00078E88(Unk_DllBattle_Ctx *ctx, u32 arg1) {
    s32 side;
    u32 pair;
    u8 rule;
    pair = arg1 >> 1;
    rule = ctx->m_10->m_1;
    side = 1 & ~(arg1 ^ ctx->m_816);
    switch (rule) {
    default:
        sub_DllBattle_000003A8(0, 0, 0);
    case 0:
        return side == 0;
    case 1:
        return data_DllBattle_000DBE94[side][pair];
    case 2:
    case 3:
        return data_DllBattle_000DBE9E[side][pair];
    case 4:
        if (side != 0) {
            return 0;
        }
        return (u8) (pair + 1);
    }
}
