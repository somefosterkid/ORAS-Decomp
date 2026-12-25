#include "DllBattle/Unk_DllBattle_vtable_000E5EE0.h"

// UNMATCHED (see NEXT.txt) DllBattle:0x000A1F34 Unk_DllBattle_vtable_000E5EE0::vf2
void Unk_DllBattle_vtable_000E5EE0::vf2() {
    m_24 = 0;
    m_e0 = 2;
    Unk_DllBattle_vtable_000E5EE0* self = this;
    f_DllBattle_00053594(self, 0, 5);
    m_30f = 0x33;
    m_30c = static_cast<u8>(m_308) / 6;
    f_DllBattle_00053500(this);
    f_DllBattle_000533B4(this);
    if (m_30c) {
        sub_0034AF28(m_f0, 6, 1);
    } else {
        sub_0034B07C(m_f0, 6, 1);
    }
    f_DllBattle_0005335C(this);
    u8 i = m_308 % 6;
    m_f4->sub_0034D304(i);
    f_DllBattle_0005BB9C(1);
    f_DllBattle_000584D4(m_e8, data_DllBattle_000D81C0[i].m_8);
}

//! DllBattle:0x000A16B8 Unk_DllBattle_vtable_000E5EE0::vf6
void Unk_DllBattle_vtable_000E5EE0::vf6(const Unk_DllBattle_Params12* p) {
    m_d4 = *p;
    sub_003016E0(m_f8, sizeof(m_f8), m_d4.m_4, &m_d4);
    m_308 = f_DllBattle_000A1A24(this);
    u32 g = g_DllBattle_104AC8.m_4;
    switch (m_d4.m_kind) {
    case 0:
        sub_003652DC(Lyt(), m_e8, 0x38);
        sub_00365720(Lyt(), m_e8, 0x38, g, 0x2a);
        break;
    case 1:
        sub_003652DC(Lyt(), m_e8, 0x38);
        sub_00365720(Lyt(), m_e8, 0x38, g, 0x2b);
        break;
    case 2:
        sub_003652DC(Lyt(), m_e8, 0x38);
        sub_00365720(Lyt(), m_e8, 0x38, g, 0x2d);
        break;
    case 3:
        sub_003652DC(Lyt(), m_e8, 0x38);
        sub_00365720(Lyt(), m_e8, 0x38, g, 0x2e);
        break;
    }
}
