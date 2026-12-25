//! DllBattle:0x000624E0 sub_DllBattle_000624E0
#include "types.h"
#include "DllBattle/Unk_BattleActCtx.h"
#include "DllBattle/BtlEventVar.h"
#include "DllBattle/BtlSendOutTask.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/sub_DllBattle_00073F0C.h"
#include "DllBattle/sub_DllBattle_000768E8.h"

extern "C" Unk_DllBattle_PokeParam *sub_DllBattle_000624E0(u32 param_1, Unk_BattleActCtx *ctx, u32 param_3, u32 param_4) {
    u8 pos;
    u8 index;
    u32 param_3_l = param_3;
    u32 param_4_l = param_4;
    u32 uVar1;
    uVar1 = sub_DllBattle_00073F0C(ctx->m_04->m_10->m_1, param_3_l, param_4_l);
    u32 a_32 = uVar1;
    sub_DllBattle_000768E8(ctx->m_04, a_32, &pos, &index);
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
