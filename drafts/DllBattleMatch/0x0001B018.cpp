//@flags: O2
//! DllBattleMatch:0x0001B018 _ZThn84_N34Unk_DllBattleMatch_vtable_0001FC308UiEvent1Ev
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001FC30.h"
#include "proto/f_DllBattleMatch_0000F3B0.h"
#include "proto/sub_DllBattleMatch_000001BC.h"

void Unk_DllBattleMatch_vtable_0001FC30::UiEvent1()
{
    f_DllBattleMatch_0000F3B0(m_58, 7);
    m_1c->Set0(0);
    SetStep(7);
    Finish(1);
}
