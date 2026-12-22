//@flags: fpreg
#include "types.h"
#include "DllBattle/BtlEventHandlers.h"

//! DllBattle:0x000CC6AC f_DllBattle_000CC6AC
static bool Has(Btl_MonCtx* flow, u8 pokemon, u32 value) {
    u8 list[8];
    int n = f_DllBattle_0004FB5C(flow, f_DllBattle_00050AB4(flow, pokemon) | 0x800, list);
    for (int i = 0; i < n; i++) {
        if (list[i] != pokemon &&
            (u16)f_DllBattle_0007A934(f_DllBattle_00058C4C(flow, list[i]), 0x11) == value)
            return true;
    }
    return false;
}

extern "C" void f_DllBattle_000CC6AC(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    if (f_DllBattle_00071668(2) == pokemon && !Has(flow, pokemon, 0xbf)) {
        if (f_DllBattle_00071668(2) == pokemon && f_DllBattle_0004E910(flow) == 7 &&
            f_DllBattle_0004E900(flow) != 7) {
            Btl_RequestBytes* req = static_cast<Btl_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x1e, pokemon));
            req->unk_0_23 = 0;
            req->unk_4 = 0;
            req->unk_5 = 0;
            f_DllBattle_0006D88C(flow, req);
        }
    }
}
