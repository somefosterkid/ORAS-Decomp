#include "types.h"
#include "DllBattle/BtlEventHandlers.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"

//! DllBattle:0x000B9998 f_DllBattle_000B9998
extern "C" void f_DllBattle_000B9998(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u32 weight = f_DllBattle_0004F918(flow, f_DllBattle_00058C4C(flow, f_DllBattle_00071668(4))->GetM19());
        u32 power;
        if (weight >= 2000)
            power = 120;
        else if (weight >= 1000)
            power = 100;
        else if (weight >= 500)
            power = 80;
        else if (weight >= 250)
            power = 60;
        else if (weight >= 100)
            power = 40;
        else
            power = 20;
        f_DllBattle_0006B618(0x31, power);
    }
}
