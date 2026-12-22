#include "types.h"
#include "DllBattle/BtlEventHandlers.h"

//! DllBattle:0x000C4BE8 f_DllBattle_000C4BE8
extern "C" void f_DllBattle_000C4BE8(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    if (f_DllBattle_00071668(2) == pokemon) {
        if (f_DllBattle_0004F4E8(flow, pokemon) != 0) {
            u16 item = f_DllBattle_00058C4C(flow, pokemon)->GetM12();
            u32 param = f_DllBattle_00050EB0(item, 7);
            if (item != 0 && param != 0) {
                return;
            }
        }
        f_DllBattle_0006B618(0x23, 0x1F);
    }
}
