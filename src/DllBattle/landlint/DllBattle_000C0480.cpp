//! DllBattle:0x000C0480 sub_DllBattle_000C0480
#include "types.h"
#include "DllBattle/BtlEventHandlers.h"
extern "C" void sub_DllBattle_0004FBEC(Btl_Rec38*, Btl_MonCtx*, u8, s32*, u32, u32, Btl_Condition, u32);
extern "C" void sub_DllBattle_000C0480(Btl_Rec38 *factor, Btl_MonCtx *flow, u8 pokemon, s32 *work)
{
    u32 side = f_DllBattle_0004FEFC(pokemon);
    sub_DllBattle_0004FBEC(factor, flow, pokemon, work, side, 2, f_DllBattle_0004FD78(5), 0x8a);
}
