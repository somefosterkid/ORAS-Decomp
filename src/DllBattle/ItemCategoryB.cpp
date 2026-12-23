#include "DllBattle/Unk_DllBattle_vtable_000E5BA4.h"

extern const Unk_DllBattle_CategoryRow data_DllBattle_000DA594[];

// UNMATCHED (see NEXT.txt) DllBattle:0x000979DC Unk_DllBattle_vtable_000E5BA4::vf2
void Unk_DllBattle_vtable_000E5BA4::vf2() {
    m_24 = 0;
    m_dc = 3;
    sub_0034B424(reinterpret_cast<u8*>(m_e8));
    m_f0 = 0;
    m_f1 = 3;
    m_f2 = 0x16;
    u32 i = 2;
    if (static_cast<u8>(m_d8) == 0) {
        i = 0;
    } else if (static_cast<u8>(m_d8) == 1) {
        i = 1;
    }
    m_ec->sub_0034D304(i);
    f_DllBattle_0005BB9C(1);
    f_DllBattle_000584D4(m_e0, data_DllBattle_000DA594[i].m_8);
}
