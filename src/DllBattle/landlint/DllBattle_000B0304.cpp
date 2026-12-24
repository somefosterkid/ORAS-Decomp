//! DllBattle:0x000B0304 sub_DllBattle_000B0304
#include "types.h"
#include "DllBattle/BtlEventHandlers.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"

extern "C" void sub_DllBattle_000B0304(Btl_Rec38 *factor, Btl_MonCtx *flow, u8 pokemon)
{
    if (f_DllBattle_00071668(4) == pokemon) {
        Unk_DllBattle_PokeParam *mon = f_DllBattle_00058C4C(flow, pokemon);
        if (mon->GetM0c() == 0x84 && !mon->f_DllBattle_00056258() && f_DllBattle_00071668(0x1B) == 1) {
            f_DllBattle_00050DC0(0x36, 0x2000);
        }
    }
}
