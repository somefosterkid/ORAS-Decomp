//@flags: O2
#include "types.h"
#include "DllBattle/BtlEventHandlers.h"

//! DllBattle:0x000AFF14 f_DllBattle_000AFF14
extern "C" void f_DllBattle_000AFF14(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    u8 pokemon_c = pokemon;
    u8 k53 = 3;
    if (f_DllBattle_00071668(2) == pokemon_c) {
        Btl_RequestRank *request = static_cast<Btl_RequestRank*>(f_DllBattle_0006FCC0(flow, 0xD, pokemon_c));
        request->unk_4 = k53;
        request->unk_17 = 1;
        request->unk_C[0] = pokemon_c;
        request->unk_16 = 1;
        f_DllBattle_0006D88C(flow, request);
    }
}
