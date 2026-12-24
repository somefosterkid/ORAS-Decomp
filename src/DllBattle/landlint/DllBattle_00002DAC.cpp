#include "DllBattle/Unk_DllBattle_vtable_000E4E54.h"

inline void Unk_DllBattle_vtable_000E4E54::ReleaseStates()
{
    if (m_10) {
        m_10->vf4();
        if (m_10) m_10->vf1();
        m_10 = 0;
    }
    if (m_14) {
        m_14->vf1();
        m_14 = 0;
    }
}

//! DllBattle:0x00002DAC _ZN29Unk_DllBattle_vtable_000E4E54D1Ev
Unk_DllBattle_vtable_000E4E54::~Unk_DllBattle_vtable_000E4E54()
{
    ReleaseStates();
    if (m_8) {
        m_19 = 1;
        if (m_8->vf11()) {
            if (m_8) {
                m_8->vf9();
            }
            m_8 = 0;
        }
    }
    sub_DllBattle_00000298(m_40);
    m_1c.sub_00361208();
}
