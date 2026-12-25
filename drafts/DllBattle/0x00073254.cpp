//! DllBattle:0x00073254 _ZN22Unk_DllBattle_00017D6820f_DllBattle_00073254EP27Unk_DllBattle_00017D68Setup
#include "DllBattle/Unk_DllBattle_00017D68.h"
void Unk_DllBattle_00017D68::f_DllBattle_00073254(Unk_DllBattle_00017D68Setup *setup) {
    if (m_10->m_4b == 1) {
        m_918.Set(setup->m_120, setup->m_124);
        Unk_DllBattle_00072C7C *d = &m_918;
        m_slot[0]->Attach(d);
        m_slot[1]->Attach(d);
    }
}
