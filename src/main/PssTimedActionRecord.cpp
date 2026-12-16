//@flags: fpreg
#include "Unk_PssTimedAction.h"

// unmatched (4w, r7/r8 swap only; permute 1 min found nothing): 0x0043DEE0 sub_0043DEE0 sub_0043DEE0
void sub_0043DEE0(Unk_PssTimedAction* a0, const Unk_PssVec* a1, u32 a2) {
    Unk_Time64 t;
    a0->m_head = (a0->m_head & 0x00FFFFFF) | 0x24000000;
    Unk_PssPayload* p = &a0->m_70;
    sub_001399F0(&t);
    sub_0012B724(&t);
    u32 v = sub_0012FBDC(&t);
    sub_00126174(&t);
    p->m_18 = v;
    p->m_0 = a0->m_44;
    p->m_8 = a0->m_48;
    p->m_4 = a1->m_0;
    p->m_10 = a1->m_8;
    p->m_1c = a2;
    sub_001399F0(&t);
    sub_0012B724(&t);
    u32 w = sub_0012FBDC(&t);
    sub_00126174(&t);
    a0->m_time = w;
}


//! 0x0043DF84 sub_0043DF84
void sub_0043DF84(Unk_PssTimedAction* a0, u32 a1, const Unk_PssVec* a2) {
    Unk_Time64 t;
    a0->m_head = (a0->m_head & 0x00FFFFFF) | 0x1F000000;
    Unk_PssAction2* p = &a0->m_70b;
    sub_001399F0(&t);
    sub_0012B724(&t);
    u32 v = sub_0012FBDC(&t);
    sub_00126174(&t);
    p->m_0 = v;
    p->m_4 = a1;
    p->m_8 = a2->m_0;
    unsigned long long z = 0;
    p->m_10 = (a2->m_8);
    p->m_c = (u32)z;
    p->m_18 = z;
    p->m_20 = 3;
    sub_001399F0(&t);
    sub_0012B724(&t);
    u32 w = sub_0012FBDC(&t);
    sub_00126174(&t);
    a0->m_time = w;
}
