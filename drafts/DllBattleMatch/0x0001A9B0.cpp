//@flags: O2
//! DllBattleMatch:0x0001A9B0 _ZThn84_N34Unk_DllBattleMatch_vtable_0001F9388UiEvent1Ev
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001F938.h"
#include "proto/f_DllBattleMatch_0000F3B0.h"

void Unk_DllBattleMatch_vtable_0001F938::UiEvent1()
{
    if (m_58) {
        f_DllBattleMatch_0000F3B0(m_58, 3);
    } else if (m_5c) {
        f_DllBattleMatch_0000F3B0(m_5c, 7);
    } else if (m_60) {
        f_DllBattleMatch_0000F3B0(m_60, 11);
    }
    m_1c->Set0(0);
    m_1c->Set2(0);
    SetStep(7);
    Finish(1);
}
