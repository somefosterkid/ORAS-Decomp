//! DllBattle:0x000731AC _ZN22Unk_DllBattle_00017D6820f_DllBattle_000731ACEP27Unk_DllBattle_00017D68Setupj //@flags: O2
#include "DllBattle/Unk_DllBattle_00017D68.h"
void Unk_DllBattle_00017D68::f_DllBattle_000731AC(Unk_DllBattle_00017D68Setup *setup, u32 a) {
    u32 i = m_10->m_4b == 1 ? setup->m_4a : m_815;
    Unk_DllBattle_00017D68Slot *slot = m_slot[i];
    Unk_DllBattle_0004BA78_Param param;
    param.m_0 = this;
    param.m_4 = slot;
    param.m_8 = m_group;
    param.m_C = a;
    param.m_D = m_80c;
    m_14 = new (m_4) Unk_DllBattle_0004BA78_Obj(param);
    m_14->vf10(m_4, m_c);
    slot->m_c8 = m_14;
    if (m_10->m_4b == 1) {
        sub_DllBattle_0003EFA8(m_14, sub_DllBattle_00072C7C(&m_918));
    }
}
