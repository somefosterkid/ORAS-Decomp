//@flags: fpreg
#include "DllBattle/BtlEventHandlers.h"

//! DllBattle:0x000C0D60 f_DllBattle_000C0D60
extern "C" void f_DllBattle_000C0D60(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    if (f_DllBattle_0006B618(0x53, 1) != 0) {
        Btl_RequestText* request = static_cast<Btl_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        f_DllBattle_00051210(&request->text, 2, 0x2FF);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_0006D88C(flow, request);
    }
}
