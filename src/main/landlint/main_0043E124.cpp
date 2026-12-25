//! 0x0043E124 sub_main_0043E124
#include "Unk_PssTimedAction.h"

static __forceinline void SetKind(Unk_PssHead *h, u32 flag) {
    h->m_kind = flag ? 0x19 : 0x1A;
}

extern "C" void sub_main_0043E124(Unk_PssTimedAction *a0, const Unk_PssVec *a1, u32 a2, u32 a3) {
    SetKind(&a0->m_bits, a3);
    a0->m_bits.m_flag = a3;
    Unk_PssPayload *p = &a0->m_70;
    p->m_0 = a2;
    p->m_4 = a1->m_0;
    p->m_8 = a1->m_8;
    Unk_Time64 t;
    sub_001399F0(&t);
    sub_0012B724(&t);
    u32 v = sub_0012FBDC(&t);
    sub_00126174(&t);
    a0->m_time = v;
}
