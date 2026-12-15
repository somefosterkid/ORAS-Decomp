#include "DllBackGround/BackGround.h"

extern const s32 data_DllBackGround_000075EC[];
extern const s32 data_DllBackGround_000075F8[];

// import stubs of the module (names are placeholders)
u32 f_DllBackGround_00000188(void *obj, s32 i);
void f_DllBackGround_00000190(void *a, void *b, void *c, u32 d, u32 e, u32 f, u32 g);
void f_DllBackGround_000001F8(void *a, BGHelper *b, u32 c);
void f_DllBackGround_000001A8(void *a, BGHelper *b);
void f_DllBackGround_000001B0(void *a, void *b);
void f_DllBackGround_000001B8(void *a, void *b, u32 c);
void f_DllBackGround_000001C0(void *a, void *b);
void f_DllBackGround_00000180(u32 a, u32 b, u32 c);
void f_DllBackGround_00003674(BackGround *self, s32 b);
void f_DllBackGround_000002B8(void *p, u32 size);
void f_DllBackGround_00000398(void *p);
void f_DllBackGround_000003A0(void *p);
void f_DllBackGround_00000200(void *a, u32 b);
void f_DllBackGround_00000198(void *a, void *b, void *c, u32 d, u32 e);
u32 f_DllBackGround_000001F0(void *a, u32 b);
void f_DllBackGround_000002A8(void *a, void *b, void *c, u32 d, u32 e, u32 f);
void f_DllBackGround_000002B0(void *a, void *b, void *c, u32 d, u32 e, u32 f);

//! DllBackGround:0x0000183C _ZN10BackGround6SetVecEPK6BGVec8
void BackGround::SetVec(const BGVec8 *p)
{
    m_11c = *p;
    m_11a = 1;
}

//! DllBackGround:0x000006AC _ZN10BackGround10f_000006ACEj
void BackGround::f_000006AC(u32 a)
{
    SetD9();
    if (m_251 && m_da) {
        f_DllBackGround_00000198(m_ec, m_10, m_18, m_1c, a);
    }
}

//! DllBackGround:0x00001E24 _ZN10BackGround10f_00001E24Ej
void BackGround::f_00001E24(u32 a)
{
    if (m_251 && m_da) {
        f_DllBackGround_000002B0(m_dc, m_10, m_18, m_1c, a, m_f4);
    }
}

//! DllBackGround:0x00000660 _ZN10BackGround10f_00000660Ejj
void BackGround::f_00000660(u32 a, u32 b)
{
    if (m_251 && m_da) {
        f_DllBackGround_00000190(m_dc, m_10, m_18, a, b, 0, m_f4);
    }
}

//! DllBackGround:0x000006E4 _ZN10BackGround10f_000006E4Ev
void BackGround::f_000006E4()
{
    SetD9();
    if (m_251 && m_da) {
        u32 x = f_DllBackGround_00000188(m_10, 0);
        f_DllBackGround_00000198(m_ec, m_10, m_18, m_1c, x);
    }
}

//! DllBackGround:0x00001E60 _ZN10BackGround10f_00001E60Ev
void BackGround::f_00001E60()
{
    if (m_251 && m_da) {
        u32 x = f_DllBackGround_00000188(m_10, 0);
        f_DllBackGround_000002B0(m_dc, m_10, m_18, m_1c, x, m_f4);
    }
}

//! DllBackGround:0x00001B08 _ZN10BackGround10f_00001B08Ej
void BackGround::f_00001B08(u32 a)
{
    if (m_251 && m_da) {
        u32 y = f_DllBackGround_00000188(m_10, 2);
        u32 x = f_DllBackGround_00000188(m_10, 0);
        f_DllBackGround_000002A8(m_ec, m_10, m_18, a, x, y);
    }
}

//! DllBackGround:0x000005F8 _ZN10BackGround10f_000005F8Ej
void BackGround::f_000005F8(u32 a)
{
    if (m_251 && m_da) {
        u32 y = f_DllBackGround_00000188(m_10, 2);
        u32 x = f_DllBackGround_00000188(m_10, 0);
        f_DllBackGround_00000190(m_dc, m_10, m_18, a, x, y, m_f4);
    }
}

//! DllBackGround:0x00000F80 _ZN10BackGround10f_00000F80Ev
u32 BackGround::f_00000F80()
{
    if (m_250) {
        return 0;
    }
    for (s32 i = 0; i < m_21c; i++) {
        u32 *p = &m_220[i];
        if (*p) {
            if (!f_DllBackGround_000001F0(m_20, *p)) {
                return 0;
            }
            *p = 0;
        }
    }
    return 1;
}

//! DllBackGround:0x00001854 _ZN10BackGround10f_00001854Ev
u32 BackGround::f_00001854()
{
    if (m_d6 == 1 && m_6c) {
        f32 a = m_6c->GetValD0(0);
        if (m_6c->GetValE8(0) > a) {
            return 0;
        }
    }
    return 1;
}

void BackGround::SetD9()
{
    m_d9 = 1;
}

//! DllBackGround:0x00000FE8 _ZN10BackGround10f_00000FE8Ej
void BackGround::f_00000FE8(u32 a)
{
    if (m_251) {
        if (m_30) {
            f_DllBackGround_000001F8(m_18, m_30, a);
        }
        if (m_58) {
            f_DllBackGround_000001F8(m_18, m_58, a);
        }
        if (m_60) {
            f_DllBackGround_000001F8(m_18, m_60, a);
        }
        if (m_6c) {
            f_DllBackGround_000001F8(m_18, m_6c, a);
        }
        f_DllBackGround_00000200(m_18, 0xf1);
    }
}

//! DllBackGround:0x00001630 _ZN10BackGround10f_00001630Ef
void BackGround::f_00001630(f32 v)
{
    if (m_251) {
        if (m_30) {
            m_30->SetD4(0, v);
        }
        if (m_58) {
            m_58->SetD4(0, v);
        }
        if (m_60) {
            m_60->SetD4(0, v);
        }
    }
}

//! DllBackGround:0x0000434C _ZN10BackGround10f_0000434CEv
void BackGround::f_0000434C()
{
    if (!m_d6 && m_6c) {
        m_6c->SetD4(0, 1.0f);
        m_6c->SetD4(1, 1.0f);
        m_6c->SetD4(2, 1.0f);
        m_6c->SetD4(3, 1.0f);
        m_d6 = 1;
    }
}

void BackGround::SetD4One(s32 i)
{
    m_6c->SetD4(i, 1.0f);
}

//! DllBackGround:0x00000834 _ZN10BackGround10f_00000834Ev
void BackGround::f_00000834()
{
    if (m_251) {
        if (m_30) {
            f_DllBackGround_000001A8(m_18, m_30);
        }
        if (m_58) {
            f_DllBackGround_000001A8(m_18, m_58);
        }
        if (m_60) {
            f_DllBackGround_000001A8(m_18, m_60);
        }
        if (m_6c) {
            f_DllBackGround_000001A8(m_18, m_6c);
        }
        if (m_da) {
            f_DllBackGround_000001B0(m_dc, m_18);
        }
        f_DllBackGround_000001B8(m_18, m_104, 0);
        f_DllBackGround_000001B8(m_18, m_100, 0);
        for (s32 i = 0; i < 2; i++) {
            f_DllBackGround_000001C0(m_18, m_9c[i]);
        }
        f_DllBackGround_000001C0(m_18, m_9c[2]);
    }
}

//! DllBackGround:0x000004F4 _ZN10BackGround10f_000004F4Ei
void BackGround::f_000004F4(s32 a)
{
    if (m_251) {
        BGSub *sub = &m_200;
        m_d7 = a;
        if (m_30) {
            m_30->v18(a);
            m_30->v16(a);
        }
        if (m_58) {
            m_58->v18(a);
            m_58->v16(a);
        }
        s32 b = (sub->m_19 & m_d7) != 0;
        if (m_60) {
            m_60->v18(b);
            m_60->v16(b);
        }
        if (m_6c) {
            m_6c->v18(b);
        }
        if (m_da) {
            f_DllBackGround_00000180(0, 0, 0);
        }
    }
}

// 0x000024A8 (switch with jump table) is not judgeable: match.py does not model the table's relocations.

//! DllBackGround:0x00001EAC _ZN10BackGround10f_00001EACEv
void BackGround::f_00001EAC()
{
    f_DllBackGround_00003674(this, 1);
    if (m_20) {
        f_DllBackGround_000002B8(m_20, 0x88);
    }
}

//! DllBackGround:0x00002370 _ZN10BackGround10f_00002370Ev
void BackGround::f_00002370()
{
    if (m_158) {
        for (s32 i = 0; i < 8; i++) {
            if (m_158[i].m_a) {
                delete m_158[i].m_a;
                m_158[i].m_a = 0;
            }
            if (m_158[i].m_b) {
                delete m_158[i].m_b;
                m_158[i].m_b = 0;
            }
        }
        if (m_158) {
            f_DllBackGround_00000398(m_158);
            m_158 = 0;
        }
    }
    if (m_154) {
        delete m_154;
        m_154 = 0;
    }
    if (m_150) {
        delete m_150;
        m_150 = 0;
    }
    for (s32 i = 0; i < 3; i++) {
        if (m_164[i]) {
            delete m_164[i];
            m_164[i] = 0;
        }
        if (m_170[i]) {
            delete m_170[i];
            m_170[i] = 0;
        }
        if (m_144[i]) {
            f_DllBackGround_000003A0(m_144[i]);
            m_144[i] = 0;
        }
    }
}
