#include "DllBattle/BtlLeafMisc.h"

void sub_0044D71C(u32);

// DllBattle:0x0000C52C: r1/r2 swap only (unmatched, 6 tries)
bool Unk_DllBattle_CtxHolder::startFlags() {
    Unk_DllBattle_Ctx7D8* c = m_ctx;
    u32 v = c->m_10->m_40;
    c->m_7d8 = 1;
    c->m_7d9 = 1;
    c->m_7e0 = v;
    sub_0044D71C(10);
    return true;
}

// DllBattle:0x00013550: armcc merges the loads into vldmia, game does vldr each (unmatched, 6 tries)
void Unk_DllBattle_Scale34::scale(float s) {
    m_34 *= s;
    m_38 *= s;
    m_3c *= s;
    m_4c = 1;
}

//! DllBattle:0x00012B4C setA
void Unk_DllBattle_Obj8User::setA(u32 a) {
    sub_0011DA70(m_8, a, 1);
    sub_00111AF4(m_8, a, 0.0f);
}

//! DllBattle:0x00012B8C setB
void Unk_DllBattle_Obj8User::setB(u32 a, u32 n) {
    sub_00111AF4(m_8, a, (float)n);
}
