//! DllBattle:0x00053EF8 sub_DllBattle_00053EF8
#include "types.h"
#include "DllBattle/upstream/BattlePanelMoves.h"
#include "DllBattle/Btl_WazaView.h"
#include "DllBattle/sub_DllBattle_000016D8.h"
#include "DllBattle/sub_DllBattle_00000900.h"
#include "DllBattle/sub_DllBattle_00056714.h"
#include "gdata/DllBattle/DllBattle_BtlPaneView.h"
static __forceinline void SetPressed(Btl_MovePanel *p, u32 r) {
    if (r) r = 1;
    p->unk_E6 = r;
}
static __forceinline int IsWaza(u32 i) {
    if (i == 0 || i == 1 || i == 2 || i == 3) return 1;
    return 0;
}
extern "C" void sub_DllBattle_00053EF8(Btl_MovePanel *panel, u32 index) {
    if (IsWaza(index)) {
        Unk_DllBattle_PokeParam *user = f_DllBattle_00061A04(panel->Client()->v0(), panel->unk_DA);
        u8 count = user->GetMoveCount();
        u8 slot = data_DllBattle_000D99FC[index].m_0;
        if (count > slot) {
            sub_DllBattle_00000190();
            SetPressed(panel, sub_DllBattle_00000900(sub_DllBattle_00000208(sub_DllBattle_00000200(), 1), 0x100, 0));
            if (panel->unk_20 == 0 || panel->unk_20->v34() == 0) {
                if (sub_DllBattle_00056714(user, slot) != 0 || panel->unk_E6 != 0) {
                    sub_DllBattle_000016D8(panel->unk_FC, index, 0x6000D);
                } else {
                    sub_DllBattle_000016D8(panel->unk_FC, index, 0x6000C);
                }
            }
        }
    }
}
