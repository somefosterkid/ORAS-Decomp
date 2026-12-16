#include "DllBattle/Unk_DllBattle_vtable_000E5B5C.h"

// UNMATCHED (see NEXT.txt) DllBattle:0x000962CC Unk_DllBattle_vtable_000E5B5C::vf2
void Unk_DllBattle_vtable_000E5B5C::vf2() {
    m_24 = 0;
    m_d6 = 6;
    sub_0034B424(reinterpret_cast<u8*>(m_e0));
    m_e8 = 0;
    m_e9 = 3;
    m_ea = 0x24;
    u32 i = 0;
    switch (m_d4) {
    case 0: break;
    case 1: i = 1; break;
    case 2: i = 2; break;
    case 3: i = 3; break;
    case 4: i = 4; break;
    }
    m_e4->sub_0034D304(i);
    f_DllBattle_0005BB9C(1);
    f_DllBattle_000584D4(m_d8, data_DllBattle_000D809C[i].m_8);
}
