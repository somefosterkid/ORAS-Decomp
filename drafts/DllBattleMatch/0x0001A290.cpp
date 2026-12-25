//! DllBattleMatch:0x0001A290 _ZThn84_N34Unk_DllBattleMatch_vtable_0001F4788UiEvent1Ev
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001F478.h"
#include "proto/f_DllBattleMatch_0000F3B0.h"
#include "proto/sub_DllBattleMatch_000001BC.h"
#include "proto/sub_DllBattleMatch_00000404.h"

void Unk_DllBattleMatch_vtable_0001F478::UiEvent1()
{
    f_DllBattleMatch_0000F3B0(m_58, 3);
    SetStep(7);
    if (sub_DllBattleMatch_00000404(m_4->m_1c->m_0->m_3994, m_c)) {
        SetResult(5);
    } else {
        SetResult(4);
    }
    m_3c = 1;
}
