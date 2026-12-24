//@flags: fpregO2
#include "types.h"
#include "DllBattle/BtlEventHandlers.h"

//! DllBattle:0x000B3B34 f_DllBattle_000B3B34
extern "C" void f_DllBattle_000B3B34(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    if (f_DllBattle_00071668(2) == pokemon) {
        Btl_RequestCondition *request = static_cast<Btl_RequestCondition*>(f_DllBattle_0006FCC0(flow, 0xB, (u8) f_DllBattle_00071668(3)));
        u16 five = 5;
        request->unk_F = pokemon;
        request->unk_4 = five;
        request->unk_8 = Btl_ConditionTurns15();
        f_DllBattle_0006D88C(flow, request);
    }
}
