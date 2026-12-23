#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001F4D4.h"
#include "proto/f_DllBattleMatch_0000F3B0.h"
#include "proto/sub_DllBattleMatch_000001BC.h"
#include "proto/sub_DllBattleMatch_000006AC.h"
#include "proto/sub_DllBattleMatch_000006B4.h"

//! DllBattleMatch:0x0000965C _ZN34Unk_DllBattleMatch_vtable_0001F4D410Community3EPKj
//! DllBattleMatch:0x0001B6DC _ZThn88_N34Unk_DllBattleMatch_vtable_0001F4D410Community3EPKj
void Unk_DllBattleMatch_vtable_0001F4D4::Community3(const u32 *id)
{
    m_38 = m_7c != *id ? 16 : 14;
}

//! DllBattleMatch:0x00009514 _ZN34Unk_DllBattleMatch_vtable_0001F4D48UiEvent0Ei
//! DllBattleMatch:0x0001A304 _ZThn84_N34Unk_DllBattleMatch_vtable_0001F4D48UiEvent0Ei
void Unk_DllBattleMatch_vtable_0001F4D4::UiEvent0(s32 choice)
{
    if (m_38 == 3) {
        if (choice >= 1) {
            sub_DllBattleMatch_000001BC(0, 0, 0);
        }
        if (m_6c == 0) {
            m_38 = 1;
        } else if (m_6c == 1) {
            m_38 = 4;
        } else {
            m_38 = 16;
        }
        f_DllBattleMatch_0000F3B0(m_60, 1);
        sub_DllBattleMatch_000006B4(sub_DllBattleMatch_000006AC(m_60), 0);
    }
}

//! DllBattleMatch:0x0000958C _ZN34Unk_DllBattleMatch_vtable_0001F4D48UiEvent1Ev
//! DllBattleMatch:0x0001A37C _ZThn84_N34Unk_DllBattleMatch_vtable_0001F4D48UiEvent1Ev
void Unk_DllBattleMatch_vtable_0001F4D4::UiEvent1()
{
    if (m_38 == 3) {
        f_DllBattleMatch_0000F3B0(m_60, 3);
        SetStep(7);
        Finish(3);
    }
}
