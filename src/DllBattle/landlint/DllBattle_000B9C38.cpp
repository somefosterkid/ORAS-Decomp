//! DllBattle:0x000B9C38 sub_DllBattle_000B9C38
#include "types.h"
#include "DllBattle/BtlEventHandlers.h"
extern "C" void sub_DllBattle_0004FBEC(Btl_Rec38*, Btl_MonCtx*, u8, s32*, u32, u32, Btl_Condition, u32);
extern "C" void sub_DllBattle_000B9C38(Btl_Rec38 *factor, Btl_MonCtx *flow, u8 pokemon, s32 *work)
{
    sub_DllBattle_0004FBEC(factor, flow, pokemon, work, f_DllBattle_0004F9DC(pokemon), 6, Btl_ConditionPermanent(), 0x9a);
}
