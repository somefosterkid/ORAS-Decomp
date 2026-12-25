//! DllBattle:0x00019C48 _ZN22Unk_DllBattle_00017D6820f_DllBattle_00019C48Ev
#include "DllBattle/Unk_DllBattle_00017D68.h"

bool Unk_DllBattle_00017D68::f_DllBattle_00019C48() {
    u32 kind = 1;
    Unk_DllBattle_00017D68Setup *setup = m_10;
    u32 index = m_815;
    if (sub_DllBattle_000006D8(sub_DllBattle_000006D0()) || sub_DllBattle_000006E0(sub_DllBattle_000006D0())) {
        m_81c |= 1;
        return true;
    }
    u32 index_in = index;
    if (m_817) {
        m_820 = new (m_heap) Unk_DllBattle_00017D68View(this, m_28, &m_group[1], m_heap);
        m_slot[index_in] = new (m_heap) Unk_DllBattle_00017D68Slot(this, m_7d8, &m_group[0], setup->m_48, index_in, kind, 0, 0, 0, m_28, m_heap);
        m_820->f_DllBattle_00073110(m_slot[index_in]->m_54, index_in, kind);
        for (u32 i = 0; i < m_814; i++) {
            if (i != index_in) {
                m_820->SetButtonObj((u8)i, kind, setup->m_48);
            }
        }
    } else {
        m_slot[index_in] = new (m_heap) Unk_DllBattle_00017D68Slot(this, m_7d8, &m_group[0], setup->m_48, index_in, kind, 0, 0, 0, m_28, m_heap);
        m_824 = new (m_heap) Unk_DllBattle_00017D68View(this, m_28, &m_group[1], m_heap);
        for (u32 i = 0; i < 4; i++) {
            if (HasId((u8)i)) {
                m_824->SetButton((u8)i, f_DllBattle_00075B9C((u8)i));
            }
        }
        m_slot[index_in]->SetView(m_824);
    }
    return true;
}
