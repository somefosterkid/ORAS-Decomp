// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattlePanelMoves.cpp
#include "DllBattle/BtlPanels.h"
#include "DllBattle/upstream/BattlePanelMoves.h"

// Whether a button of a move panel can be used. The first four are moves: they need the move and its PP
// (a guess). The result of the call to GetCore is not used in the game either.

extern "C" {
extern const Unk_ButtonD90A0 data_DllBattle_000D90A0[];
extern const Unk_ButtonD9528 data_DllBattle_000D9528[];
}

//! DllBattle:0x000549A4 f_DllBattle_000549A4
extern "C" bool f_DllBattle_000549A4(Btl_MovePanel* panel, u32 index) {
    bool usable = f_DllBattle_000016D0(panel->unk_FC);
    if ((index == 0 || index == 1 || index == 2 || index == 3) && usable) {
        Unk_DllBattle_PokeParam* user = f_DllBattle_00061A04(panel->Client()->v0(), panel->unk_DA);
        user->GetCore();
        u8 slot = data_DllBattle_000D9528[index].unk_0;
        if (user->GetMoveCount() <= slot) {
            usable = false;
        } else {
            usable = f_DllBattle_00056714(user, slot) != 0 || panel->unk_E6 != 0;
        }
    }
    return usable;
}

//! DllBattle:0x0005619C f_DllBattle_0005619C
extern "C" bool f_DllBattle_0005619C(Btl_MovePanel* panel, u32 index) {
    bool usable = f_DllBattle_000016D0(panel->unk_FC);
    if ((index == 0 || index == 1 || index == 2 || index == 3) && usable) {
        Unk_DllBattle_PokeParam* user = f_DllBattle_00061A04(panel->Client()->v0(), panel->unk_DA);
        user->GetCore();
        u8 slot = data_DllBattle_000D90A0[index].unk_0;
        if (user->GetMoveCount() <= slot) {
            usable = false;
        } else {
            usable = f_DllBattle_00056714(user, slot) != 0 || panel->unk_E6 != 0;
        }
    }
    return usable;
}
