#include "types.h"
#include "DllBattle/BtlEventHandlers.h"

//! DllBattle:0x000CCA54 f_DllBattle_000CCA54
extern "C" void f_DllBattle_000CCA54(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    if ((f_DllBattle_00071668(4) == pokemon) && (f_DllBattle_00071668(0x4f) == 0)) {
        if (f_DllBattle_0005CCC4(f_DllBattle_00058C4C(flow, pokemon)) == 0) {
            u32 move = f_DllBattle_00071668(0x12);
            if ((f_DllBattle_000004A8(move & 0xffff, 4) != 0) && (f_DllBattle_0006B618(0x41, 1) != 0)) {
                u32 who = f_DllBattle_00071668(3);
                f_DllBattle_0004F328(flow, pokemon, who & 0xff);
                f_DllBattle_0006B618(0x53, 1);
            }
        }
    }
}
