//! DllBattle:0x000BC174 sub_DllBattle_000BC174
#include "types.h"
#include "DllBattle/BtlEventHandlers.h"
extern "C" void sub_DllBattle_0004FBEC(Btl_Rec38*, Btl_MonCtx*, u8, s32*, u32, u32, Btl_Condition, u32);
extern "C" void sub_DllBattle_000BC174(Btl_Rec38 *factor, Btl_MonCtx *flow, u8 pokemon, s32 *work)
{
    Btl_Condition condition = f_DllBattle_0004FD78(5);
    sub_DllBattle_0004FBEC(factor, flow, pokemon, work, f_DllBattle_0004FEFC(pokemon), 3, condition, 0x8e);
}
