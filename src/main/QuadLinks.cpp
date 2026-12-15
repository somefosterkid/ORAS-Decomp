#include "main/QuadLinks.h"
//! 0x0043E794 _ZN10QuadHolder3SetEPK7SrcQuadhh
bool QuadHolder::Set(const SrcQuad* q, u8 a, u8 b) {
    m_74 = q->m_0;
    u32 c = q->m_c;
    m_78 = q->m_8;
    m_7c = c;
    m_80 = b;
    m_82 = a;
    return true;
}

void sub_004337D8(void* p);
void sub_00113AFC(void* p);

//! 0x00433180 _ZN8TwoOwned7ReleaseEv
void TwoOwned::Release() {
    if (m_10) {
        sub_004337D8(m_10);
    }
    if (m_18) {
        sub_00113AFC(m_18);
    }
}


//! 0x0043A588 _ZN8LinkUser6NotifyEv
bool LinkUser::Notify() {
    if (m_24) {
        m_9 = 1;
        m_24->m_4->sub_00430458();
        return true;
    }
    return false;
}

u32 sub_00160B24(Mode10* p, u32 v);

//! 0x00422FC8 _ZN5ModeA2GoEv
u32 ModeA::Go() {
    if (m_5) {
        Mode10* p = m_14;
        if (p && p->m_10 == 1) {
            return sub_00160B24(p, 4);
        }
    }
    return 0;
}

//! 0x0042452C _ZN5ModeB2GoEv
u32 ModeB::Go() {
    if (m_5) {
        Mode10* p = m_10;
        if (p && p->m_10 == 1) {
            return sub_00160B24(p, 4);
        }
    }
    return 0;
}

//! 0x00426274 _ZN5ModeC2GoEv
u32 ModeC::Go() {
    if (m_5) {
        Mode10* p = m_28;
        if (p && p->m_10 == 1) {
            return sub_00160B24(p, 4);
        }
    }
    return 0;
}

s32 sub_0043B3B0(Counter* c);

//! 0x0043B010 _ZN7Counter5CheckEv
s32 Counter::Check() {
    s32 n = m_4->m_210;
    if (n > 0) {
        if ((s32)((u32)sub_0043B3B0(this) & 0x80000000u) < 0) {
            return -1;
        }
    }
    return n;
}

//! 0x0043ED1C _ZN10QuadHolder4Set2EPK7SrcQuadh
bool QuadHolder::Set2(const SrcQuad* q, u8 b) {
    m_74 = q->m_0;
    u32 c = q->m_c;
    m_78 = q->m_8;
    m_7c = c;
    m_80 = b;
    return true;
}

