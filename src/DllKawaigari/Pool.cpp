#include "Unk_DllKawaigari_Pool.h"

//! DllKawaigari:0x0001387C f_DllKawaigari_0001387C
void f_DllKawaigari_0001387C()
{
    Unk_KgPool** g = data_DllKawaigari_0010CD50;
    f_DllKawaigari_0001FF98(g[0]);
    g[0]->m_body.m_count = 50;
    f_DllKawaigari_0001FF98(g[1]);
    Unk_KgPool* s1 = g[0];
    u32* p1 = &g[1]->m_0;
    u32 v1 = s1->m_0;
    *p1++ = v1;
    f_DllKawaigari_0001FF2C(p1, v1);
    g[1]->m_body.m_count = 50;
    f_DllKawaigari_0001FF98(g[2]);
    Unk_KgPool* s2 = g[0];
    u32* p2 = &g[2]->m_0;
    u32 v2 = s2->m_0;
    *p2++ = v2;
    f_DllKawaigari_0001FF2C(p2, v2);
    g[2]->m_body.m_count = 50;
    f_DllKawaigari_0001FF98(g[3]);
    Unk_KgPool* s3 = g[0];
    u32* p3 = &g[3]->m_0;
    u32 v3 = s3->m_0;
    *p3++ = v3;
    f_DllKawaigari_0001FF2C(p3, v3);
    g[3]->m_body.m_count = 50;
    f_DllKawaigari_0001FF98(g[4]);
    Unk_KgPool* s4 = g[0];
    u32* p4 = &g[4]->m_0;
    u32 v4 = s4->m_0;
    *p4++ = v4;
    f_DllKawaigari_0001FF2C(p4, v4);
    g[4]->m_body.m_count = 50;
}

// 0x1FF2C (rebase 50 96-byte records, count at +0x12C0): game unrolls by 2 with an odd-count peel; not matched
