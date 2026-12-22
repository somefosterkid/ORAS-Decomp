#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001F724.h"
#include "proto/f_DllBattleMatch_0000F3B0.h"

//! DllBattleMatch:0x00010304 _ZN34Unk_DllBattleMatch_vtable_0001F7248UiEvent1Ev
//! DllBattleMatch:0x0001A660 _ZThn84_N34Unk_DllBattleMatch_vtable_0001F7248UiEvent1Ev
void Unk_DllBattleMatch_vtable_0001F724::UiEvent1()
{
    if (m_38 == 1) {
        f_DllBattleMatch_0000F3B0(m_58, 3);
        m_40.m_a = 7;
        SetResult(1);
        m_3c = 1;
    }
}
