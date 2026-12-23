#include "types.h"
#include "DllBattle/BtlEventHandlers.h"

//! DllBattle:0x000C5094 f_DllBattle_000C5094
extern "C" void f_DllBattle_000C5094(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u16 item = f_DllBattle_00058C4C(flow, pokemon)->GetM12();
        if (item != 0) {
            Btl_RequestText *r = static_cast<Btl_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
            f_DllBattle_00051210(&r->text, 2, 0x30B);
            f_DllBattle_000511D8(&r->text, pokemon);
            f_DllBattle_000511D8(&r->text, item);
            f_DllBattle_0006D88C(flow, r);
            Btl_RequestBytes *r2 = static_cast<Btl_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x15, pokemon));
            r2->unk_5 = pokemon;
            r2->unk_4 = 0xF;
            f_DllBattle_0006D88C(flow, r2);
        }
    }
}
