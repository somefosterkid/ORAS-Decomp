//@flags: fpreg
#include "types.h"
#include "DllBattle/BtlEventHandlers.h"
//! DllBattle:0x000BA3F4 f_DllBattle_000BA3F4
extern "C" void f_DllBattle_000BA3F4(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    if (f_DllBattle_00071668(2) == pokemon) {
        Unk_DllBattle_PokeParam* user = f_DllBattle_00058C4C(flow, pokemon);
        u8 n = user->GetMoveCount();
        u8 used = 0;
        u8 i = 0;
        bool found = false;
        for (; i < n; i++) {
            if (f_DllBattle_0005ADD4(user, i) == 0x183)
                found = true;
            else if (f_DllBattle_000D22AC(user, i) != 0)
                used++;
        }
        if (found && n >= 2 && used >= n - 1)
            return;
        f_DllBattle_0006B618(0x23, 0x1f);
    }
}
