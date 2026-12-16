#include "DllBattle/Unk_DllBattle_vtable_000E5A9C.h"

//! DllBattle:0x00093A90 Unk_DllBattle_vtable_000E5A9C::vf3
void Unk_DllBattle_vtable_000E5A9C::vf3() {
    sub_0034CC1C(m_f0);
    switch (m_f8) {
    case 0:
        Begin();
        return;
    case 1:
        if (m_fa >= 0x1a || sub_004C69D4(&unk_4, m_e8, m_fa)) {
            m_f8 = m_f9;
        }
        return;
    default:
        sub_0014EA9C(0, 0, 0);
    case 2:
        if (m_e4 == 3) {
            sub_0014EA9C(0, 0, 0);
        }
        m_24 = 1;
        return;
    }
}
