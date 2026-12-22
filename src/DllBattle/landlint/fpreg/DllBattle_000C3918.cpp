//@flags: fpreg
#include "types.h"
#include "DllBattle/BtlEventHandlers.h"

//! DllBattle:0x000C3918 f_DllBattle_000C3918
extern "C" void f_DllBattle_000C3918(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u16 item = f_DllBattle_00058C4C(flow, pokemon)->GetM12();
        if (item != 0) {
            Btl_RequestBytes *r = static_cast<Btl_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x24, pokemon));
            r->unk_4 = 1;
            r->unk_5 = 1;
            f_DllBattle_0006D88C(flow, r);
            *work = 1;
            if (f_DllBattle_00071668(0x47) == 0 && f_DllBattle_00071668(0x48) == 0 && f_DllBattle_00050EB0(item, 5) != 0) {
                Btl_RequestSwap *r2 = static_cast<Btl_RequestSwap*>(f_DllBattle_0006FCC0(flow, 0x23, pokemon));
                r2->unk_4 = f_DllBattle_00071668(4);
                r2->unk_6 = item;
                r2->unk_5 = 1;
                f_DllBattle_0006D88C(flow, r2);
            }
        }
    }
}
