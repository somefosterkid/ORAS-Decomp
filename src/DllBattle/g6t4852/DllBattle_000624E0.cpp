//! DllBattle:0x000624E0 sub_DllBattle_000624E0
#include "types.h"
#include "DllBattle/Unk_BattleActCtx.h"
#include "DllBattle/BtlEventVar.h"
#include "DllBattle/BtlSendOutTask.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/sub_DllBattle_00073F0C.h"
#include "DllBattle/sub_DllBattle_000768E8.h"

extern "C" Unk_DllBattle_PokeParam *sub_DllBattle_000624E0(u32 value, Unk_BattleActCtx *ctx, u32 value2, u32 value3) {
    u8 pos;
    u8 index;
    u32 value4 = value2;  // needed for the match
    u32 value5 = value3;  // needed for the match
    u32 value6;
    value6 = sub_DllBattle_00073F0C(ctx->m_04->m_10->m_1, value4, value5);
    u32 index2 = value6;  // needed for the match
    sub_DllBattle_000768E8(ctx->m_04, index2, &pos, &index);
    Unk_BattleActSlot *slot = ctx->m_00->GetSlot(pos);
    if (slot == 0) {
        sub_DllBattle_000003B8(0, 0, 0);
    }
    Unk_DllBattle_PokeParam *result;
    if (slot->m_4->m_count > index) {
        result = slot->m_4->m_member[index];
    } else {
        result = 0;
    }
    return result;
}
