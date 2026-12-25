//@flags: fpreg
#include "types.h"
#include "DllBattle/BtlEventHandlers.h"
//! DllBattle:0x000BDFD4 f_DllBattle_000BDFD4
static void Each(Btl_MonCtx* flow, u8 pokemon, u32 type) {
    u32 n = f_DllBattle_00071668(5);
    for (u32 i = 0; i < n; i++) {
        u8 target = f_DllBattle_00071668((u8)(i + 6));
        if (f_DllBattle_00075DB4(f_DllBattle_00058C4C(flow, target), type) != 0) {
            Btl_RequestRank* req = static_cast<Btl_RequestRank*>(f_DllBattle_0006FCC0(flow, 0xd, pokemon));
            req->unk_C[0] = target;
            req->unk_16 = 1;
            req->unk_4 = 2;
            req->unk_17 = 1;
            req->unk_18 |= 2;
            req->unk_18 |= 4;
            req->unk_18 |= 0x20;
            f_DllBattle_0006D88C(flow, req);
        }
    }
}
extern "C" void f_DllBattle_000BDFD4(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    if (f_DllBattle_00071668(3) == pokemon)
        Each(flow, pokemon, 0xb);
}
