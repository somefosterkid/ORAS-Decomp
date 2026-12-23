#include "DllBattle/BtlEventHandlers.h"

//! DllBattle:0x000B2114 f_DllBattle_000B2114
extern "C" void f_DllBattle_000B2114(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    Btl_MonCtx* flow_c49;
    Btl_Rec38*factor_c = factor;
    u32 pokemon_c2 = pokemon;
    s32*arg3_c = work;
    u8 pokemon_c = pokemon_c2;
    flow_c49 = flow;
    if ((f_DllBattle_00071668(4) == pokemon_c)) { if ((f_DllBattle_00071668(0x47) == 0) && (f_DllBattle_00050744(f_DllBattle_00071668(0x12)) == 0) && (f_DllBattle_00071668(0x1B) == 1)) {
        f_DllBattle_000508A8(factor_c);
        *arg3_c = f_DllBattle_00071668(3) + 1;
        Btl_RequestFlags* request = static_cast<Btl_RequestFlags*>(f_DllBattle_0006FCC0(flow_c49, 0, pokemon_c));
        request->unk_4 |= 2;
        f_DllBattle_0006D88C(flow_c49, request);
    } }
}
