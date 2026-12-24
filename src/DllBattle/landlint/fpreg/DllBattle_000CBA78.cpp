//@flags: fpreg
#include "DllBattle/BtlEventHandlers.h"

//! DllBattle:0x000CBA78 f_DllBattle_000CBA78
static inline void TwinHeld(Btl_MonCtx* flow, u8 pokemon, u8 * temp_r0, u8 * temp_r0_2, s32 kHeld)
{
        Unk_DllBattle_PokeParam* user = f_DllBattle_00058C4C(flow, pokemon);
        if (user->GetM0c() == 351 && user->m_153 != kHeld) {
            Btl_RequestBytesText* request = static_cast<Btl_RequestBytesText*>(f_DllBattle_0006FCC0(flow, 0x3A, pokemon));
            request->unk_4 = pokemon;
            request->unk_5 = kHeld;
            f_DllBattle_00051210(&request->text, 2, 0xDE);
            f_DllBattle_000511D8(&request->text, pokemon);
            f_DllBattle_0006D88C(flow, request);
        }
}
extern "C" void f_DllBattle_000CBA78(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    u8 *user;
    u8 *request;
    if (f_DllBattle_00071668(2) == pokemon) {
        TwinHeld(flow, pokemon, user, request, 0);
    }
}
