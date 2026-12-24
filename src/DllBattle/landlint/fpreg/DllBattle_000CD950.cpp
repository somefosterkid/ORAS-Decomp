//@flags: fpreg
//! DllBattle:0x000CD950 sub_DllBattle_000CD950
#include "DllBattle/BtlEventHandlers.h"

static bool IsForm(Btl_MonCtx* flow, u8 pokemon) {
    Unk_DllBattle_PokeParam* user = f_DllBattle_00058C4C(flow, pokemon);
    if (user->GetM0c() == 0x1A5) {
        return true;
    }
    return false;
}

extern "C" void sub_DllBattle_000CD950(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (work[0] != 0) {
        if (IsForm(flow, pokemon)) {
            f_DllBattle_0004E870(factor, flow, pokemon, f_DllBattle_0004F9EC(f_DllBattle_0004FD94(flow)), 1);
        }
    }
}
