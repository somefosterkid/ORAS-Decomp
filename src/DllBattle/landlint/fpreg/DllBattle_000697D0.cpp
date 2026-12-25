//@flags: fpreg
//! DllBattle:0x000697D0 sub_DllBattle_000697D0
#include "types.h"
#include "DllBattle/Unk_BattleActCtx.h"
#include "DllBattle/BtlEventVar.h"

static __forceinline s32 AskHandlers(Unk_BattleActCtx *ctx, Unk_DllBattle_PokeParam *mon, const u16 *waza) {
    sub_DllBattle_000718D0();
    sub_DllBattle_0007126C(3, mon->m_19);
    sub_DllBattle_0007126C(0x12, *waza);
    sub_DllBattle_00071748(0x53, 0);
    sub_DllBattle_000716F0(ctx, 0x42);
    return sub_DllBattle_00071668(0x53);
}
extern "C" s32 sub_DllBattle_000697D0(Unk_BattleActCtx *ctx, Unk_DllBattle_PokeParam *mon, const u16 *waza, const BtlPokeSet *set) {
    if ((set->m_6f != 0 || set->m_71 != 0) && set->m_count == 0) {
        if (AskHandlers(ctx, mon, waza) == 0) {
            sub_DllBattle_000715CC();
            return 1;
        }
        sub_DllBattle_000715CC();
    }
    return 0;
}
