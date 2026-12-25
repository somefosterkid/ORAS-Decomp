//! DllBattle:0x00053E18 sub_DllBattle_00053E18
#include "types.h"
#include "DllBattle/upstream/BattlePanelMoves.h"
extern "C" const Unk_ButtonD9528 data_DllBattle_000D99FC[];
static __forceinline int IsWaza(u32 i) {
    if (i == 0 || i == 1 || i == 2 || i == 3) return 1;
    return 0;
}
extern "C" bool sub_DllBattle_00053E18(Btl_MovePanel* panel, u32 index) {
    bool usable = f_DllBattle_000016D0(panel->unk_FC);
    if (IsWaza(index) && usable) {
        Unk_DllBattle_PokeParam* user = f_DllBattle_00061A04(panel->Client()->v0(), panel->unk_DA);
        user->GetCore();
        u8 slot = data_DllBattle_000D99FC[index].unk_0;
        if (user->GetMoveCount() <= slot) return false;
        usable = f_DllBattle_00056714(user, slot) != 0 || panel->unk_E6 != 0;
    } else if (index == 8) {
        return panel->unk_E6 == 0;
    }
    return usable;
}
