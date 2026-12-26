//@flags: fpreg
#include "DllBattle/BtlEventHandlers.h"

//! DllBattle:0x000B8BAC f_DllBattle_000B8BAC
extern "C" void f_DllBattle_000B8BAC(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    if (f_DllBattle_00071668(3) != pokemon) {
        return;
    }
    u8 value = f_DllBattle_00071668(6);
    Unk_DllBattle_PokeParam* user = f_DllBattle_00058C4C(flow, value);
    Btl_RequestStats* request = static_cast<Btl_RequestStats*>(f_DllBattle_0006FCC0(flow, 0x10, pokemon));
    request->unk_E = pokemon;
    request->unk_4 = f_DllBattle_0007A8BC(user, 8);
    request->unk_8 = f_DllBattle_0007A8BC(user, 0xA);
    request->unk_F_0 = 1; request->unk_F_2 = 1;
    f_DllBattle_00051210(&request->text, 2, 0x493);
    f_DllBattle_000511D8(&request->text, value);
    f_DllBattle_0006D88C(flow, request);
}
