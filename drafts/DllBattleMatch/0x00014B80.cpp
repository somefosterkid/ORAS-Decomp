//@flags: O2
//! DllBattleMatch:0x00014B80 _ZN34Unk_DllBattleMatch_vtable_0001FC308UiEvent0Ei
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001FC30.h"
#include "proto/f_DllBattleMatch_0000F3B0.h"
#include "proto/sub_DllBattleMatch_000001BC.h"

void Unk_DllBattleMatch_vtable_0001FC30::UiEvent0(s32 choice)
{
    if (choice >= 2) {
        sub_DllBattleMatch_000001BC(0, 0, 0);
    }
    switch (choice) {
    case 0:
        m_1c->Set0(1);
        SetStep(2);
        Finish(43);
        break;
    case 1:
        m_1c->Set0(2);
        SetStep(3);
        m_1c->Set39(0);
        Finish(31);
        break;
    }
    f_DllBattleMatch_0000F3B0(m_58, 5);
}

