//@flags: fpreg
//! DllBattle:0x0004FB5C sub_DllBattle_0004FB5C
#include "types.h"
#include "DllBattle/Unk_BattleActCtx.h"
#include "proto/sub_0014EA9C.h"
#include "DllBattle/sub_DllBattle_0007A934.h"

extern "C" u32 sub_DllBattle_0006D004(Unk_BattleActPosMap *map, u32 pos, u8 *ids);
extern "C" Unk_DllBattle_PokeParam *sub_DllBattle_00076BF0(Unk_BattleActMonTable *table, u8 id);

static __forceinline bool IsDead(Unk_DllBattle_PokeParam *mon) { return sub_DllBattle_0007A934(mon, 0xd) == 0; }

//! DllBattle:0x0004FB5C sub_DllBattle_0004FB5C
extern "C" u8 sub_DllBattle_0004FB5C(Unk_BattleActCtx *ctx, u32 pos, u8 *out)
{
    u8 ids[8];
    u32 num = sub_DllBattle_0006D004(ctx->m_04, pos, ids);
    u8 i = 0;
    u8 count = 0;
    for (; i < num; i++) {
        u8 id = ids[i];
        Unk_DllBattle_PokeParam *mon = sub_DllBattle_00076BF0(ctx->m_08, id);
        if (mon != 0) {
            s32 alive = IsDead(mon) ^ 1;
            if (alive != 0) {
                out[count++] = mon->m_19;
            }
        }
    }
    return count;
}
