//@flags: fpreg
#include "DllBattle/BtlEventHandlers.h"

//! DllBattle:0x000BD3D4 f_DllBattle_000BD3D4
extern "C" void f_DllBattle_000BD3D4(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    if (f_DllBattle_00071668(3) != pokemon) {
        return;
    }
    Unk_DllBattle_PokeParam* user = f_DllBattle_00058C4C(flow, pokemon);
    Btl_RequestStats* request = static_cast<Btl_RequestStats*>(f_DllBattle_0006FCC0(flow, 0x10, pokemon));
    request->unk_E = pokemon;
    request->unk_4 = f_DllBattle_0007A8BC(user, 9);
    request->unk_6 = f_DllBattle_0007A8BC(user, 8);
    request->unk_F_0 = 1; request->unk_F_1 = 1;
    f_DllBattle_00051210(&request->text, 2, 0x305);
    f_DllBattle_000511D8(&request->text, pokemon);
    f_DllBattle_0006D88C(flow, request);
    Btl_RequestBytes* request1 = static_cast<Btl_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x17, pokemon));
    request1->unk_5 = pokemon;
    request1->unk_4 = 0xA;
    f_DllBattle_0006D88C(flow, request1);
}
