//! DllBattle:0x000CD1E0 sub_DllBattle_000CD1E0
#include "DllBattle/BtlEventHandlers.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
static bool IsForm(Btl_MonCtx* flow, u32 pokemon) {
    Unk_DllBattle_PokeParam* user = sub_DllBattle_00058C4C(flow, pokemon);
    if (user->GetM0c() == 0x1A5) {
        return true;
    }
    return false;
}
extern "C" void sub_DllBattle_000CD1E0(Btl_Rec38* factor, Btl_MonCtx* flow, u32 pokemon, s32* work) {
    if (work[0] != 0 && f_DllBattle_00071668(2) == pokemon && IsForm(flow, pokemon)) {
        f_DllBattle_0004E870(factor, flow, pokemon, 0, 0);
    }
}
