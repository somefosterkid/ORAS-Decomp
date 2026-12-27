//@flags: fpregO2
//! DllBattle:0x000CEAA4 sub_DllBattle_000CEAA4
#include "DllBattle/BtlEventHandlers.h"
static inline void ShowText(Btl_MonCtx* flow, u8 pokemon) {
    Btl_RequestText* request = static_cast<Btl_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
    request->unk_0_23 = 1;
    f_DllBattle_00051210(&request->text, 2, 0x1F0);
    f_DllBattle_000511D8(&request->text, pokemon);
    f_DllBattle_0006D88C(flow, request);
}
extern "C" void sub_DllBattle_000CEAA4(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (work[0] == 0) {
        *work++ = 1;
        *work++ = 0;
        *work++ = 0;
        *work = 1;
        ShowText(flow, pokemon);
    }
}
