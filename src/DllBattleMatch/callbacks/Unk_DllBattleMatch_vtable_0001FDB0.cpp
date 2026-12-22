//@flags: O2
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001FDB0.h"
#include "proto/f_DllBattleMatch_0000F3B0.h"
#include "proto/sub_DllBattleMatch_000006AC.h"
#include "proto/sub_DllBattleMatch_000006B4.h"

//! DllBattleMatch:0x00016724 _ZN34Unk_DllBattleMatch_vtable_0001FDB08UiEvent1Ev
//! DllBattleMatch:0x0001B160 _ZThn84_N34Unk_DllBattleMatch_vtable_0001FDB08UiEvent1Ev
void Unk_DllBattleMatch_vtable_0001FDB0::UiEvent1()
{
    if (m_38 == 1) {
        f_DllBattleMatch_0000F3B0(m_58, 19);
        SetStep(7);
        Finish(3);
        sub_DllBattleMatch_000006B4(sub_DllBattleMatch_000006AC(m_58), 0);
    }
}
