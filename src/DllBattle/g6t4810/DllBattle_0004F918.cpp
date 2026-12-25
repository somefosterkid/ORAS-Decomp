//! DllBattle:0x0004F918 sub_DllBattle_0004F918
#include "types.h"
#include "DllBattle/Unk_BattleActCtx.h"
#include "BattleTeamLink.h"
#include "DllBattle/BtlRewardCalc.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "proto/sub_DllBattle_000718D0.h"

extern "C" u32 sub_DllBattle_0004F918(Unk_BattleActCtx *ctx, u32 slot) {
    Unk_BattleActMonTable *table = ctx->m_08;
    if (0x18 <= slot) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (table->m_84[slot] == 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    Unk_DllBattle_PokeParam *mon = table->m_84[slot];
    sub_DllBattle_000718D0();
    sub_DllBattle_0007180C(2, mon->m_19);
    sub_DllBattle_0006D9E0(0x36, 0x1000, 0x19a, 0x20000);
    sub_DllBattle_000716F0(ctx, 0x84);
    int rate = sub_DllBattle_00071668(0x36);
    sub_DllBattle_000715CC();
    Unk_DllBattle_PokeParam *m2 = mon;  // needed for the match
    int rate2 = rate;
    u32 product = (u32)m2->m_150 * rate2;
    u32 result = product >> 0xc;
    if (0x800 < (product & 0xfff)) {
        result = result + 1;
    }
    if (result == 0) {
        result = 1;
    }
    return result;
}
