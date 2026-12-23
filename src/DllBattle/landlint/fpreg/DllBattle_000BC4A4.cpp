//@flags: fpreg
#include "types.h"
#include "DllBattle/BtlEventHandlers.h"

//! DllBattle:0x000BC4A4 f_DllBattle_000BC4A4
extern "C" void f_DllBattle_000BC4A4(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    if (f_DllBattle_00071668(3) != pokemon) {
        return;
    }
    if (f_DllBattle_000502B0(flow, 1)) {
        Btl_RequestBytes *request = static_cast<Btl_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x1d, pokemon));
        request->unk_4 = 1;
        f_DllBattle_0006D88C(flow, request);
        return;
    }
    Btl_RequestBytesValueText *request = static_cast<Btl_RequestBytesValueText*>(f_DllBattle_0006FCC0(flow, 0x1c, pokemon));
    request->unk_4 = 1;
    request->unk_8 = f_DllBattle_0004FD78(5).raw;
    f_DllBattle_00051210(&request->text, 2, 0x35c);
    f_DllBattle_000511D8(&request->text, pokemon);
    f_DllBattle_0006D88C(flow, request);
}
