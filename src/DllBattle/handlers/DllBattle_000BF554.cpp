#include "DllBattle/BtlEventHandlers.h"

//! DllBattle:0x000BF554 f_DllBattle_000BF554
extern "C" void f_DllBattle_000BF554(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u8 temp_r5 = f_DllBattle_00071668(6);
        Btl_RequestItem* request = static_cast<Btl_RequestItem*>(f_DllBattle_0006FCC0(flow, 0x20, pokemon));
        request->unk_6 = temp_r5;
        request->unk_4 = 0xFU;
        f_DllBattle_00051210(&request->text, 2, 0x195);
        f_DllBattle_000511D8(&request->text, request->unk_6);
        f_DllBattle_000511D8(&request->text,  request->unk_4);
        f_DllBattle_0006D88C(flow, request);
    }
}
