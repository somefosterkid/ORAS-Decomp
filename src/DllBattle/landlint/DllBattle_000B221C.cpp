#include "types.h"
#include "DllBattle/BtlEventHandlers.h"

//! DllBattle:0x000B221C f_DllBattle_000B221C
extern "C" void f_DllBattle_000B221C(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    if (f_DllBattle_00071668(2) == pokemon) {
        Btl_RequestCondition *request = static_cast<Btl_RequestCondition*>(f_DllBattle_0006FCC0(flow, 0xB, f_DllBattle_00071668(3)));
        request->unk_F = pokemon;
        request->unk_4 = 4;
        request->unk_8 = f_DllBattle_000657BC(4);
        f_DllBattle_0006D88C(flow, request);
    }
}
