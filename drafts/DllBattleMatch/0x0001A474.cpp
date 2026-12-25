//@flags: O2
//! DllBattleMatch:0x0001A474 _ZThn84_N34Unk_DllBattleMatch_vtable_0001F5948UiEvent1Ev
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001F594.h"
#include "proto/f_DllBattleMatch_0000F3B0.h"
#include "proto/sub_DllBattleMatch_000001BC.h"
#include "proto/sub_DllBattleMatch_0000EA74.h"

void Unk_DllBattleMatch_vtable_0001F594::UiEvent1()
{
    if (m_38 == 2) {
        f_DllBattleMatch_0000F3B0(m_58, 7);
        m_1c->Set2(0);
        SetStep(7);
        Finish(4);
    }
}
