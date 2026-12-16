//@flags: fpreg
#include "DllContestResult/Unk_DllContestResultVtable_0000476C.h"

extern "C" s32 sub_0041EC48(void*);
extern "C" void sub_00372174(void*, u32);
extern "C" void f_DllBattle_000648E8(void*, void*);

//! DllContestResult:0x00002B3C Unk_DllContestResultVtable_0000476C::vf3
void Unk_DllContestResultVtable_0000476C::vf3()
{
    if (sub_0041EC48(m_d0) && m_d0) {
        m_d0->vf1();
        m_d0 = 0;
    }
    if (m_2c) {
        sub_00372174(m_c->m_1c->m_80, m_ec);
        for (u32 i = 0; i < 2; i++) {
            f_DllBattle_000648E8(m_10[i], m_4);
            if (m_10[i]) {
                ::operator delete(m_10[i]);
                m_10[i] = 0;
            }
        }
    }
    if (m_20) {
        m_20->vf1();
        m_20 = 0;
    }
    Unk_DllContestResultVtable_0000476C_Holder* h = m_cc;
    if (h->m_8) {
        h->m_8->vf1();
        h->m_8 = 0;
    }
    if (m_cc) {
        m_cc->vf1();
        m_cc = 0;
    }
}
