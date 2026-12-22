#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001F594.h"
#include "proto/f_DllBattleMatch_0000F3B0.h"
#include "proto/sub_DllBattleMatch_000001BC.h"
#include "proto/sub_DllBattleMatch_0000EA74.h"

//! DllBattleMatch:0x00009B7C _ZN34Unk_DllBattleMatch_vtable_0001F5948UiEvent0Ei
//! DllBattleMatch:0x0001A3C4 _ZThn84_N34Unk_DllBattleMatch_vtable_0001F5948UiEvent0Ei
void Unk_DllBattleMatch_vtable_0001F594::UiEvent0(s32 choice)
{
    if (m_38 == 2) {
        if (choice >= 2) {
            sub_DllBattleMatch_000001BC(0, 0, 0);
        }
        switch (choice) {
        case 0:
            sub_DllBattleMatch_0000EA74(this, 1);
            SetStep(2);
            Finish(11);
            break;
        case 1:
            sub_DllBattleMatch_0000EA74(this, 2);
            SetStep(3);
            Finish(11);
            break;
        }
        f_DllBattleMatch_0000F3B0(m_58, 5);
    }
}
