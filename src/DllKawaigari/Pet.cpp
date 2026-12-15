#include "Unk_DllKawaigari_Pet.h"

//! DllKawaigari:0x00003B7C f_DllKawaigari_00003B7C
s32 Unk_KgPet::f_DllKawaigari_00003B7C(Unk_KgPet* a, Unk_KgPet* b)
{
    s32 ra = a->m_568;
    s32 rb = b->m_568;
    s32 sa = a->m_4f2;
    s32 sb = b->m_4f2;
    if (sa >= 0 && sb >= 0) {
        s32 d = ra - rb;
        if (d < 0) d = -d;
        if (d >= 3) {
            sb = -1;
            sa = sb;
        }
    }
    if (ra > 12) sa = -1;
    if (rb > 12) sb = -1;
    a->SetRange(sa);
    b->SetRange(sb);
    return 0;
}

//! DllKawaigari:0x000119E8 f_DllKawaigari_000119E8
s32 Unk_KgPet::f_DllKawaigari_000119E8(Unk_KgPet* a, Unk_KgPet* b)
{
    s32 ra = a->m_568;
    s32 rb = b->m_568;
    s32 sa = a->m_4f2;
    s32 sb = b->m_4f2;
    if (sa >= 0 && sb >= 0) {
        s32 d = ra - rb;
        if (d < 0) d = -d;
        if (d >= 3) {
            sb = -1;
            sa = sb;
        }
    }
    if (ra > 12) sa = -1;
    if (rb > 12) sb = -1;
    a->SetRange(sa);
    b->SetRange(sb);
    return 0;
}

void Unk_KgPet::SetRange(s32 sel)
{
    if (sel >= 0) {
        m_534 = m_588;
        m_538 = m_5a0;
        m_51c = m_56c;
    } else {
        s32 t = m_510;
        m_51c = t;
        m_534 = t - 4;
        m_538 = t + 4;
    }
}

// 0x3C54 / 0x11AC0 (same as above with fields 0x4F4/0x5AC/0x520.., sel<0 averages 0x514/0x518): game lays the b-block out differently, 55 words differ; not matched
