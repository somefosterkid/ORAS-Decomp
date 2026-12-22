#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001F37C.h"
#include "proto/sub_DllBattleMatch_000001BC.h"

//! DllBattleMatch:0x0000771C _ZN34Unk_DllBattleMatch_vtable_0001F37C8UiEvent0Ei
//! DllBattleMatch:0x0001A084 _ZThn84_N34Unk_DllBattleMatch_vtable_0001F37C8UiEvent0Ei
void Unk_DllBattleMatch_vtable_0001F37C::UiEvent0(s32 choice)
{
    if (choice >= 1) {
        sub_DllBattleMatch_000001BC(0, 0, 0);
    }
    if (choice == 0) {
        m_60 = 1;
    }
}
