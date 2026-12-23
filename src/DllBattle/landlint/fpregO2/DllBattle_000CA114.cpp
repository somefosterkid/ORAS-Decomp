//@flags: fpregO2
#include "types.h"
#include "DllBattle/BtlEventHandlers.h"

//! DllBattle:0x000CA114 f_DllBattle_000CA114
extern "C" void f_DllBattle_000CA114(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    u8 pokemon_c = pokemon;
    Unk_DllBattle_PokeParam* user;
    u32 room;
    u32 amount;
    if (f_DllBattle_00071668(2) == pokemon_c) {
        user = f_DllBattle_00058C4C(flow, pokemon_c);
        if ((f_DllBattle_00063DCC(user) == 0) && (f_DllBattle_00051254(user) == 0)) {
            amount = f_DllBattle_00051230(user, 3);
            room = f_DllBattle_0007A934(user, 0xE) - f_DllBattle_0007A934(user, 0xD);
            if (amount > room) {
                amount = room;
            }
            Btl_RequestAmount *request = static_cast<Btl_RequestAmount*>(f_DllBattle_0006FCC0(flow, 7, pokemon_c));
            request->unk_7 = pokemon_c;
            request->unk_4 = 1;
            request->unk_14 = amount;
            request->unk_5 = 1;
            f_DllBattle_0006D88C(flow, request);
        }
    }
}
