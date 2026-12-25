//! 0x0043E45C sub_main_0043E45C
#include "Unk_PssTimedAction.h"
extern "C" void sub_main_0043E45C(Unk_PssTimedAction* a0, u32 a1, const Unk_PssVec* a2, const Unk_PssVec* a3, u8 a4) {
    Unk_Time64 t;
    a0->m_head = (a0->m_head & 0x00FFFFFF) | 0x20000000;
    Unk_PssAction2* p = &a0->m_70b;
    sub_001399F0(&t);
    sub_0012B724(&t);
    u32 v = sub_0012FBDC(&t);
    sub_00126174(&t);
    p->m_0 = v;
    p->m_4 = a1;
    p->m_8 = a2->m_0;
    p->m_10 = a2->m_8;
    p->m_c = a3->m_0;
    p->m_18 = a3->m_8;
    p->m_20 = a4;
    sub_001399F0(&t);
    sub_0012B724(&t);
    u32 w = sub_0012FBDC(&t);
    sub_00126174(&t);
    a0->m_time = w;
}
