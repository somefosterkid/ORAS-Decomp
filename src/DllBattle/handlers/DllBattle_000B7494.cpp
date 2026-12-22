#include "DllBattle/BtlEventHandlers.h"

//! DllBattle:0x000B7494 f_DllBattle_000B7494
extern "C" void f_DllBattle_000B7494(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    Unk_DllBattle_PokeParam* user;
    u8 temp_r0_3;
    u8 temp_r0;
    u32 temp_r0_2;
    if ((f_DllBattle_00071668(3) == pokemon) && (temp_r0 = f_DllBattle_00071668(6), user = f_DllBattle_00058C4C(flow, temp_r0), temp_r0_2 = f_DllBattle_000501B4(user), temp_r0_3 = f_DllBattle_00050160(user, temp_r0_2), (temp_r0_3 != 4))) {
        u8 var_r5 = f_DllBattle_00056714(user, temp_r0_3);
        if ((u32) var_r5 > 4U) {
            var_r5 = 4;
        }
        if (var_r5 != 0) {
            Btl_RequestBytesText* request = static_cast<Btl_RequestBytesText*>(f_DllBattle_0006FCC0(flow, 9, pokemon));
            request->unk_6 = temp_r0_3;
            request->unk_5 = temp_r0;
            request->unk_4 = var_r5;
            f_DllBattle_00051210(&request->text, 2, 0x281);
            f_DllBattle_000511D8(&request->text, temp_r0);
            f_DllBattle_000511D8(&request->text, temp_r0_2);
            f_DllBattle_000511D8(&request->text, var_r5);
            f_DllBattle_0006D88C(flow, request);
        }
    }
}
