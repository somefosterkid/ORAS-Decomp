//! DllBattle:0x000BE42C sub_DllBattle_000BE42C
#include "types.h"
#include "DllBattle/BtlEventHandlers.h"
extern "C" void sub_DllBattle_0004FBEC(Btl_Rec38*, Btl_MonCtx*, u8, s32*, u32, u32, Btl_Condition, u32);
extern "C" void sub_DllBattle_000BE42C(Btl_Rec38 *factor, Btl_MonCtx *flow, u8 pokemon, s32 *work)
{
    sub_DllBattle_0004FBEC(factor, flow, pokemon, work, f_DllBattle_0004F9DC(pokemon), 14, Btl_ConditionPermanent(), 0xd6);
}
