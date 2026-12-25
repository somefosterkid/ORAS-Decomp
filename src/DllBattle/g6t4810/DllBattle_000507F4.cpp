//! DllBattle:0x000507F4 sub_DllBattle_000507F4
#include "types.h"
#include "DllBattle/Unk_BattleActCtx.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_00056714.h"
#include "DllBattle/sub_DllBattle_000508A8.h"
#include "DllBattle/sub_DllBattle_00050884.h"

extern "C" void sub_DllBattle_000507F4(Unk_000508A8 *factor, Unk_BattleActCtx *ctx, s32 monId) {
    if (sub_DllBattle_00071668(2) != monId) {
        return;
    }
    s32 value = monId;  // needed for the match
    Unk_BattleActCtx *battleActCtx = ctx;  // needed for the match
    Unk_DllBattle_PokeParam *p = sub_DllBattle_00058C4C(battleActCtx, value);
    u32 n = p->GetMoveCount();
    u32 i;
    for (i = 0; i < n; i++) {
        if (sub_DllBattle_00056714(p, (u8)i) == 0) {
            if ((u8)i == 4) {
                return;
            }
            sub_DllBattle_000508A8(factor);
            sub_DllBattle_00050884(ctx, 0, monId);
            return;
        }
    }
}
