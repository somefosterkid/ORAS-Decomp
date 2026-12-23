//@flags: fpreg
#include "types.h"
#include "DllBattle/BtlEventHandlers.h"

//! DllBattle:0x000C33C4 f_DllBattle_000C33C4
extern "C" void f_DllBattle_000C33C4(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    u8 pokemon_c = pokemon;
    Btl_MonCtx* flow_c = flow;
    if ((f_DllBattle_0004F808(flow_c, pokemon_c) != 0) && (f_DllBattle_0006B618(0x23, 0x1F) != 0)) {
        Btl_RequestBytes *request = static_cast<Btl_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x27, pokemon));
        request->unk_5 = 3;
        request->unk_4 = pokemon_c;
        request->unk_6 = 0;
        f_DllBattle_0006D88C(flow, request);
    }
}
