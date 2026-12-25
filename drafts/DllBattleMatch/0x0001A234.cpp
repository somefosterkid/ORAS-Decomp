//@flags: O2
//! DllBattleMatch:0x0001A234 _ZThn84_N34Unk_DllBattleMatch_vtable_0001F4788UiEvent0Ei
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001F478.h"
#include "proto/f_DllBattleMatch_0000F3B0.h"
#include "proto/sub_DllBattleMatch_000001BC.h"
#include "proto/sub_DllBattleMatch_00000404.h"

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

