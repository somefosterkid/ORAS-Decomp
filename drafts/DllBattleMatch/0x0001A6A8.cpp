//! DllBattleMatch:0x0001A6A8 _ZThn84_N34Unk_DllBattleMatch_vtable_0001F7648UiEvent0Ei
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001F764.h"
#include "proto/f_DllBattleMatch_0000F3B0.h"
#include "proto/sub_DllBattleMatch_000001BC.h"
#include "proto/sub_DllBattleMatch_0000EA74.h"

void Unk_DllBattleMatch_vtable_0001F764::UiEvent0(s32 choice)
{
    if (choice >= 2) {
        sub_DllBattleMatch_000001BC(0, 0, 0);
    }
    switch (choice) {
    case 0:
        SetStep(2);
        Finish(2);
        m_1c->Set0(0);
        break;
    case 1:
        SetStep(3);
        Finish(3);
        m_1c->Set0(3);
        sub_DllBattleMatch_0000EA74(this, 1);
        break;
    }
    f_DllBattleMatch_0000F3B0(m_58, 5);
}
