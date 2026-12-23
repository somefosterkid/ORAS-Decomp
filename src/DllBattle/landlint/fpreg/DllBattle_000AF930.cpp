//@flags: fpreg
#include "types.h"
#include "DllBattle/BtlEventHandlers.h"

//! DllBattle:0x000AF930 f_DllBattle_000AF930
static void f_DllBattle_000AF930_body(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, u8 k0) {
    if (f_DllBattle_00071668(k0) == pokemon) {
        Btl_RequestRank *request = static_cast<Btl_RequestRank*>(f_DllBattle_0006FCC0(flow, 0xD, pokemon));
        request->unk_4 = k0;
        request->unk_17 = 1;
        request->unk_C[0] = pokemon;
        request->unk_16 = 1;
        f_DllBattle_0006D88C(flow, request);
    }
}
extern "C" void f_DllBattle_000AF930(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    f_DllBattle_000AF930_body(factor, flow, pokemon, 2);
}
