//@flags: O2
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001F478.h"
#include "proto/f_DllBattleMatch_0000F3B0.h"
#include "proto/sub_DllBattleMatch_000001BC.h"

//! DllBattleMatch:0x0000F354 _ZN34Unk_DllBattleMatch_vtable_0001F4788UiEvent0Ei
void Unk_DllBattleMatch_vtable_0001F478::UiEvent0(s32 choice)
{
    if (choice >= 1) {
        sub_DllBattleMatch_000001BC(0, 0, 0);
    }
    if (choice == 0) {
        SetStep(2);
        Finish(7);
    }
    f_DllBattleMatch_0000F3B0(m_58, 1);
}
