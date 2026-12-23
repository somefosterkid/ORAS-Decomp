#include "types.h"
#include "DllBattle/BtlEventHandlers.h"

//! DllBattle:0x000CDF68 f_DllBattle_000CDF68
extern "C" void f_DllBattle_000CDF68(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        work[0] = 1;
        work[1] = 0;
        work[2] = 0;
        work[3] = 1;
        Btl_RequestText *request = static_cast<Btl_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        request->unk_0_23 = 1;
        f_DllBattle_00051210(&request->text, 2, 0x1f0);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_0006D88C(flow, request);
    }
}
