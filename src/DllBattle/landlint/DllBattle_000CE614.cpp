#include "types.h"
#include "DllBattle/BtlEventHandlers.h"

//! DllBattle:0x000CE614 f_DllBattle_000CE614
extern "C" void f_DllBattle_000CE614(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, u32* work) {
    u32 state;
    u32 count;
    if ((f_DllBattle_00071668(2) == pokemon) && (work[2] == 0)) {
        if ((work[1] >= 5U) || ((f_DllBattle_0004F6B4(flow, pokemon, &state) != 0) && ((state & 0xF) != 3) && (count = work[1] + 1, work[1] = count, (count >= 5U)))) {
            Btl_RequestText *request = static_cast<Btl_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
            f_DllBattle_00051210(&request->text, 2, 0x1F3);
            f_DllBattle_000511D8(&request->text, pokemon);
            f_DllBattle_0006D88C(flow, request);
            work[2] = 1;
            u32 const &c0 = 0; work[3] = c0;
        }
    }
}
