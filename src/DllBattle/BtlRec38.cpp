//~ DllBattle:0x000B4648 f_DllBattle_000B4648
#include "types.h"
#include "DllBattle/BtlEventHandlers.h"

static u32 ItemParam(Btl_Rec38* factor, u8 param) {
    return f_DllBattle_00050EB0(factor->GetM38(), param);
}
extern "C" void f_DllBattle_000B4648(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, u32* out) {
  Btl_MonCtx* flow2 = flow;  // needed for the match
  u8 pokemon2 = pokemon;
    u32* dst = out;
    if (f_DllBattle_00071668(4) == pokemon2) {
        u32 result = f_DllBattle_00050034((u8)ItemParam(factor, 3));
        if (result == 0) {
            result = f_DllBattle_00050028(flow2, 2);
        }
        if (result != 0) {
            result = f_DllBattle_0006B618(0x3b, 3);
        }
        *dst = result;
    }
}
