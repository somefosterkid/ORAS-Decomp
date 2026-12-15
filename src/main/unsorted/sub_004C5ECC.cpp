#include "Unk_GridView.h"

void sub_00126174(s32 a, s32 b, s32 c);   // code.bin: bx lr, nothing else refers to it

//! code.bin:0x004C5ECC sub_004C5ECC
bool Unk_GridView::sub_004C5ECC()
{
    if (m_14 == 0) {
        sub_00126174(0, 0, 0);
        return false;
    }
    return m_11 == 3;
}

//! code.bin:0x004C5F08 sub_004C5F08
u32 Unk_GridView::sub_004C5F08()
{
    Unk_GridViewData *d = m_1c->m_c;
    s32 i = d->m_2c;
    if (d->m_20[i * 28 + 16] == 0)
        sub_00126174(0, 0, 0);
    return *(u32 *)(d->m_20 + i * 28 + 8);
}

//! code.bin:0x004C5F58 sub_004C5F58
s32 Unk_GridView::sub_004C5F58()
{
    s16 a = m_a4;
    s16 b = m_a2;
    s32 cols = m_90;
    s32 n = a - b;
    if (n < 0)
        n = b - a;
    s16 x = (s16)(m_8c - 1) / cols;
    s16 tmp = m_9e;
    s32 w = tmp;
    s32 lim = n / w - 1;
    if (x < lim)
        return 0;
    s32 y = (s16)(m_10c - 1) / cols;
    return (s16)((y - m_aa + 1) * w);
}

// does not match yet (20w: the m_108 test is a branch, not a conditional chain)
bool Unk_GridView::sub_004C5FDC(s32 a, s32 b)
{
    s16 base = a + b * m_90;
    if (m_c8 % m_9e == 0 && m_ce == 0) {
        if (m_108 != 0)
            sub_00126174(0, 0, 0);
    } else {
        sub_00126174(0, 0, 0);
    }
    s16 v = (s16)(Row() * m_90 + base);
    return v >= 0 && m_8c > v;
}

s32 Unk_GridView::Row()
{
    return m_c8 / m_9e;
}
