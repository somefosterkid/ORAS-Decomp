//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/EventHandlersChange2.cpp
#include "DllBattle/BtlEventHandlers.h"

// Battle event handlers that change a pokemon's type, ability, item or form (guesses, from the values
// and requests they use). The labels of f_DllBattle_00071668 and the names of the steps are guesses too.

//! DllBattle:0x000C937C f_DllBattle_000C937C
extern "C" void f_DllBattle_000C937C(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    Unk_DllBattle_PokeParam* user = f_DllBattle_00058C4C(flow, pokemon);
    if (user->GetM0c() == 0x22B) {
        u32 hp = f_DllBattle_0007A934(user, 13);
        u32 half = f_DllBattle_00050060(user, 2);
        u8 form = hp <= half ? 1 : 0;
        if (user->m_153 != form) {
            Btl_RequestBytesText* request =
                static_cast<Btl_RequestBytesText*>(f_DllBattle_0006FCC0(flow, 0x3A, pokemon));
            request->unk_4 = pokemon;
            request->unk_5 = form;
            request->unk_0_23 = 1;
            f_DllBattle_00051210(&request->text, 1, form == 1 ? 0xBF : 0xC0);
            f_DllBattle_0006D88C(flow, request);
        }
    }
}

