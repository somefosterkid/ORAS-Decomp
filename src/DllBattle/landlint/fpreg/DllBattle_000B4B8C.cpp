//@flags: fpreg
#include "types.h"
#include "DllBattle/BtlEventHandlers.h"

//! DllBattle:0x000B4B8C f_DllBattle_000B4B8C
extern "C" void f_DllBattle_000B4B8C(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    u16 move;
    if (f_DllBattle_00071668(3) == pokemon) {
        move = f_DllBattle_00071668(0x12);
        if (move != 0xA5) {
            Btl_RequestCondition *request = static_cast<Btl_RequestCondition*>(f_DllBattle_0006FCC0(flow, 0xB, pokemon));
            request->unk_F = pokemon;
            request->unk_4 = 0x1B;
            request->unk_8 = f_DllBattle_000502EC(move);
            request->unk_10_byte = 2;
            f_DllBattle_0006D88C(flow, request);
        }
    }
}
