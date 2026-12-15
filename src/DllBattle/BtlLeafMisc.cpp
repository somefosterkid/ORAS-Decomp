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

//! DllBattle:0x00012B4C setA
void Unk_DllBattle_Obj8User::setA(u32 a) {
    sub_0011DA70(m_8, a, 1);
    sub_00111AF4(m_8, a, 0.0f);
}

//! DllBattle:0x00012B8C setB
void Unk_DllBattle_Obj8User::setB(u32 a, u32 n) {
    sub_00111AF4(m_8, a, (float)n);
}

extern void f_DllBattle_000003A8(u32 a, u32 b, u32 c);

//! DllBattle:0x000056D0 storeArgs
bool Unk_DllBattle_ArgBuf::storeArgs(u32 a, const u32* args) {
    m_list.assign(args);
    return true;
}

void Unk_DllBattle_ArgList::assign(const u32* args) {
    u8 n = args[0];
    m_count = n;
    if (n < 16) {
        for (u32 i = 0; i < n; i++) {
            m_v[i] = args[1 + i];
        }
    } else {
        f_DllBattle_000003A8(0, 0, 0);
    }
}
