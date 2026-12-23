//@flags: O2
#include "types.h"
#include "DllBattle/BtlEventHandlers.h"

//! DllBattle:0x000B4258 f_DllBattle_000B4258
static void f_DllBattle_000B4258_body(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, u8 k0) {
    if ((f_DllBattle_00071668(4) == pokemon) && (f_DllBattle_00071668(0x47) == 0) && (f_DllBattle_00071668(0x16) == 12) && (f_DllBattle_00078818(f_DllBattle_00058C4C(flow, pokemon), k0, 1) != 0)) {
        f_DllBattle_000508A8(factor);
        f_DllBattle_00050884(flow, 0, pokemon);
    }
}
extern "C" void f_DllBattle_000B4258(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    Btl_Rec38* factor_c = factor;
    Btl_Rec38* a_72 = factor_c;
    f_DllBattle_000B4258_body(a_72, flow, pokemon, 1);
}
