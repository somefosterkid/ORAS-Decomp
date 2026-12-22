#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001F614.h"
#include "proto/f_DllBattleMatch_0000F3B0.h"

//! DllBattleMatch:0x0000A8F4 _ZN34Unk_DllBattleMatch_vtable_0001F6148UiEvent1Ev
//! DllBattleMatch:0x0001A570 _ZThn84_N34Unk_DllBattleMatch_vtable_0001F6148UiEvent1Ev
void Unk_DllBattleMatch_vtable_0001F614::UiEvent1()
{
    if (m_38 == 1) {
        f_DllBattleMatch_0000F3B0(m_5c, 3);
        SetResult(0x12);
        m_3c = 1;
    }
}
