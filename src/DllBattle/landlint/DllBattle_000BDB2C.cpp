//! DllBattle:0x000BDB2C sub_DllBattle_000BDB2C
#include "types.h"
#include "DllBattle/BtlEventHandlers.h"
extern "C" void sub_DllBattle_0004FBEC(Btl_Rec38*, Btl_MonCtx*, u8, s32*, u32, u32, Btl_Condition, u32);
extern "C" void sub_DllBattle_000BDB2C(Btl_Rec38 *factor, Btl_MonCtx *flow, u8 pokemon, s32 *work)
{
    Btl_Condition condition = f_DllBattle_0004FD78(1);
    sub_DllBattle_0004FBEC(factor, flow, pokemon, work, f_DllBattle_0004FEFC(pokemon), 16, condition, 0xd3);
}
