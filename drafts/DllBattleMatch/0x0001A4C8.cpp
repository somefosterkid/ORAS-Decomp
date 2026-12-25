//! DllBattleMatch:0x0001A4C8 _ZThn84_N34Unk_DllBattleMatch_vtable_0001F5D48UiEvent1Ev
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001F5D4.h"
#include "proto/f_DllBattleMatch_0000F3B0.h"

void Unk_DllBattleMatch_vtable_0001F5D4::UiEvent1()
{
    f_DllBattleMatch_0000F3B0(m_58, 15);
    SetStep(7);
    m_1c->Set1(0xFF);
    Finish(2);
}
