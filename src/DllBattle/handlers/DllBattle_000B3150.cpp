//@flags: fpreg
#include "DllBattle/BtlEventHandlers.h"

//! DllBattle:0x000B3150 f_DllBattle_000B3150
extern "C" void f_DllBattle_000B3150(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    if (f_DllBattle_00071668(2) == pokemon) {
        Btl_RequestRank* request = static_cast<Btl_RequestRank*>(f_DllBattle_0006FCC0(flow, 0xD, pokemon));
        request->unk_4 = 1;
        request->unk_17 = 2;
        request->unk_16 = 1;
        request->unk_C[0] = pokemon;
        f_DllBattle_0006D88C(flow, request);
        Btl_RequestRank* request1 = static_cast<Btl_RequestRank*>(f_DllBattle_0006FCC0(flow, 0xD, pokemon));
        request1->unk_17 = 2;
        request1->unk_16 = 1;
        request1->unk_4 = 3;
        request1->unk_C[0] = pokemon;
        f_DllBattle_0006D88C(flow, request1);
    }
}
