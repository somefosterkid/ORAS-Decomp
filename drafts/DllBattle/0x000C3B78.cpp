//@flags: fpreg
//! DllBattle:0x000C3B78 sub_DllBattle_000C3B78
#include "types.h"
#include "DllBattle/Unk_BattleActCtx.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "proto/sub_DllBattle_00050AB4.h"
#include "DllBattle/sub_DllBattle_00073F0C.h"
#include "DllBattle/sub_DllBattle_0006B618.h"

extern "C" s32 sub_DllBattle_0004FE50(void *a0);
extern "C" u8 sub_DllBattle_0004FB5C(Unk_BattleActCtx *ctx, u32 pos, u8 *out);
extern "C" s32 sub_DllBattle_00050754(void *a0, s32 a1);
extern "C" Unk_DllBattle_PokeParam *sub_DllBattle_00058C4C(void *a0, u32 a1);
extern "C" s32 sub_DllBattle_0004F6B4(Unk_BattleActCtx *ctx, s32 id, BtlActOrderAction *out);
extern "C" bool sub_DllBattle_0004FEDC(Unk_BattleActCtx *ctx, u8 id);
extern "C" s32 sub_DllBattle_0004FF6C(Unk_BattleActCtx *ctx, u32 slot);
extern "C" s32 sub_DllBattle_0004F578(s32 *a);
extern "C" s32 sub_DllBattle_00000438(s32 a0);
extern "C" s32 sub_DllBattle_000AD9A0(s32 a0);

// the monster's id is loaded from *p again after the call that takes it (the game reloads it before 00050754)
static __forceinline s32 CheckMon(Unk_BattleActCtx *ctx, u8 *p, u8 &id) {
    Unk_DllBattle_PokeParam *mon = sub_DllBattle_00058C4C(ctx, *p);
    id = *p;
    return sub_DllBattle_00050754(mon, 3);
}

extern "C" s32 sub_DllBattle_000C3B78(s32 unused, Unk_BattleActCtx *ctx, s32 c, u8 *p) {
    u8 * h3 = p;
    s32 first = sub_DllBattle_00071668(2);
    Unk_BattleActCtx * h2 = ctx;
    Unk_BattleActCtx * h0 = h2;
    if (first == c) {
        s32 sp0;
        s32 temp_r0;
        u8 temp_r4;
        u8 var_r5 = (u8)sub_DllBattle_00071668(0xE);
        if (var_r5 == 0xA) {
            s32 h1 = c;
            s32 temp_r5 = sub_DllBattle_00050AB4(h2, h1);
            var_r5 = sub_DllBattle_00073F0C(sub_DllBattle_0004FE50(h2), temp_r5, 0);
        }
        if (sub_DllBattle_0004FB5C(h0, var_r5, h3) == 0 || CheckMon(h0, h3, temp_r4) != 0 || sub_DllBattle_0004F6B4(h0, temp_r4, reinterpret_cast<BtlActOrderAction *>(&sp0)) == 0 || !sub_DllBattle_0004FEDC(h0, temp_r4) || sub_DllBattle_0004FF6C(h0, temp_r4) != 0 || (temp_r0 = sub_DllBattle_0004F578(&sp0)) == 0 || sub_DllBattle_00000438(temp_r0) == 0 || sub_DllBattle_000AD9A0(temp_r0) != 0) {
            return sub_DllBattle_0006B618(0x42, 1);
        }
        sub_DllBattle_0006B618(0x12, temp_r0);
        return sub_DllBattle_0006B618(0xD, var_r5);
    }
    return first;
}
