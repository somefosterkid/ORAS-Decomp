#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001F6E4.h"
#include "proto/f_DllBattleMatch_0000F3B0.h"

//! DllBattleMatch:0x0000B8CC _ZN34Unk_DllBattleMatch_vtable_0001F6E48UiEvent1Ev
//! DllBattleMatch:0x0001A624 _ZThn84_N34Unk_DllBattleMatch_vtable_0001F6E48UiEvent1Ev
void Unk_DllBattleMatch_vtable_0001F6E4::UiEvent1()
{
    f_DllBattleMatch_0000F3B0(m_58, 0x13);
    m_40.m_a = 7;
    SetResult(3);
    m_3c = 1;
}

//! DllBattleMatch:0x0000B89C _ZN34Unk_DllBattleMatch_vtable_0001F6E48UiEvent0Ei
//! DllBattleMatch:0x0001A5F4 _ZThn84_N34Unk_DllBattleMatch_vtable_0001F6E48UiEvent0Ei
void Unk_DllBattleMatch_vtable_0001F6E4::UiEvent0(s32 choice)
{
    f_DllBattleMatch_0000F3B0(m_58, 17);
    Finish(20);
}
