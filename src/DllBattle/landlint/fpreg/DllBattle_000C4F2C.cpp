//@flags: fpreg
#include "types.h"
#include "DllBattle/BtlEventHandlers.h"
#include "DllBattle/upstream/EventHandlersRule.h"

extern "C" const Unk_DllBattle_Rule data_DllBattle_00011C34[][17];

//! DllBattle:0x000C4F2C f_DllBattle_000C4F2C
extern "C" void f_DllBattle_000C4F2C(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u32 side = f_DllBattle_0004FEFC((u8)f_DllBattle_00071668(4));
        const Unk_DllBattle_Rule *rule = data_DllBattle_00011C34[side];
        if (rule[0].unk_0 != 0 || rule[1].unk_0 != 0) {
            u8 arg1_2 = pokemon;
            Btl_RequestBits* req = static_cast<Btl_RequestBits*>(f_DllBattle_0006FCC0(flow, 0x1a, arg1_2));
            req->unk_8 = side;
            req->set.Clear();
            req->set.Set(0);
            req->set.Set(1);
            f_DllBattle_0006D88C(flow, req);
            Btl_RequestBytes* next = static_cast<Btl_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x3b, pokemon));
            next->unk_4 = 1;
            f_DllBattle_0006D88C(flow, next);
        }
    }
}
