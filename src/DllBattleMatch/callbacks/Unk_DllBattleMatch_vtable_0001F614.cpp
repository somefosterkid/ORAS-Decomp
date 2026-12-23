#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001F614.h"
#include "proto/sub_DllBattleMatch_000001BC.h"
#include "proto/sub_DllBattleMatch_0000097C.h"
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

//! DllBattleMatch:0x0000A894 _ZN34Unk_DllBattleMatch_vtable_0001F6148UiEvent0Ei
//! DllBattleMatch:0x0001A510 _ZThn84_N34Unk_DllBattleMatch_vtable_0001F6148UiEvent0Ei
void Unk_DllBattleMatch_vtable_0001F614::UiEvent0(s32 choice)
{
    if (choice >= 1) {
        sub_DllBattleMatch_000001BC(0, 0, 0);
    }
    if (m_38 == 1) {
        sub_DllBattleMatch_0000097C(m_64, 0);
        f_DllBattleMatch_0000F3B0(m_5c, 3);
        Finish(18);
    }
}
