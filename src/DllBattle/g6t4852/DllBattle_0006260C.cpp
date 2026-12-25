//! DllBattle:0x0006260C sub_DllBattle_0006260C
#include "types.h"
#include "DllBattle/Unk_BattleActCtx.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/sub_DllBattle_0007A934.h"
#include "proto/sub_DllBattle_00078818.h"
#include "DllBattle/sub_DllBattle_0006FCCC.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"

static __forceinline bool IsDead(Unk_DllBattle_PokeParam *p) {
    if (sub_DllBattle_0007A934(p, 0xD) == 0) {
        return true;
    }
    return false;
}

extern "C" s32 sub_DllBattle_0006260C(s32 value, Unk_BattleActCtx *ctx, Unk_DllBattle_PokeParam *poke, s32 value2, s32 value3, s32 value4) {
    if ((ctx->m_120C.f_DllBattle_00072018(poke->m_19) != 0xA) && (!IsDead(poke)) && (sub_DllBattle_00078818(poke, value4, value3) != 0)) {
        u8 id = poke->m_19;
        Unk_DllBattle_Rec_0006FCCC *rec = sub_DllBattle_0006FCCC(&ctx->m_437C, 0xD, id);
        Unk_DllBattle_Rec_0006FCCC *first = rec;  // needed for the match
        first->m_16 = 1;
        rec->m_c = id;
        rec->m_4 = value4;
        rec->m_17 = value3;
        u8 flags = (u8) (rec->m_18 | 2);
        rec->m_18 = flags;
        sub_DllBattle_0006D88C(ctx, rec);
        return 1;
    }
    return 0;
}
