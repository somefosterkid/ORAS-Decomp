//! DllBattleMatch:0x0001A8E0 _ZThn84_N34Unk_DllBattleMatch_vtable_0001F9388UiEvent0Ei
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001F938.h"
#include "proto/f_DllBattleMatch_0000F3B0.h"

void Unk_DllBattleMatch_vtable_0001F938::UiEvent0(s32 choice)
{
    if (m_58) {
        f_DllBattleMatch_0000F3B0(m_58, 1);
    } else if (m_5c) {
        f_DllBattleMatch_0000F3B0(m_5c, 5);
    } else if (m_60) {
        f_DllBattleMatch_0000F3B0(m_60, 9);
    }
    switch (choice) {
    case 0:
        SetStep(2);
        m_1c->Set39(0);
        Finish(31);
        break;
    case 1:
        SetStep(3);
        Finish(18);
        break;
    case 2:
        SetStep(4);
        Finish(17);
        break;
    }
}

