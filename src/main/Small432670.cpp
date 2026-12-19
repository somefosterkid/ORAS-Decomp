#include "Unk_Misc43.h"

extern Unk_Registry_Misc43 data_00617970;
void sub_00170414(void* p, u32 a, u32 b);
void sub_00354B68(void* p, u32 a, u32 b, u32 c, u32 d);
u32 sub_003674F0();

//! 0x00432670 sub_00432670
void sub_00432670(Unk_Link170414* o, u32* src, u32 v)
{
    u32 x = *src;
    o->m_38 = x;
    o->m_5c = v;
    sub_00170414(&o->m_30, x, v);
}

//! 0x00435F40 sub_00435F40
void sub_00435F40(Unk_Flag8A* o, s32* src)
{
    s32 x = *src & 0x80000000;
    if (x < 0) {
        o->m_8a = 1;
    } else {
        o->m_a0 = 1;
    }
}

//! 0x00437B9C sub_00437B9C
void sub_00437B9C(Unk_Quad* out, Unk_QuadSrc* src)
{
    f32 a = src->m_a0.m_w[0], b = src->m_a0.m_w[1], c = src->m_a0.m_w[2], d = src->m_a0.m_w[3];
    out->m_w[0] = a;
    out->m_w[1] = b;
    out->m_w[2] = c;
    out->m_w[3] = d;
}

//! 0x00440A30 sub_00440A30
void sub_00440A30(Unk_QuadHolder* o, Unk_Quad* src, u32 v)
{
    f32 a = src->m_w[0], b = src->m_w[1], c = src->m_w[2], d = src->m_w[3];
    o->m_8.m_w[0] = a;
    o->m_8.m_w[1] = b;
    o->m_8.m_w[2] = c;
    o->m_8.m_w[3] = d;
    o->m_48 = v;
}

//! 0x00438274 sub_00438274
void sub_00438274(Unk_HexaHolder* o, Unk_Hexa* src)
{
    f32 a = src->m_w[0], b = src->m_w[1], c = src->m_w[2], d = src->m_w[3], e = src->m_w[4], f = src->m_w[5];
    o->m_68.m_w[0] = a;
    o->m_68.m_w[1] = b;
    o->m_68.m_w[2] = c;
    o->m_68.m_w[3] = d;
    o->m_68.m_w[4] = e;
    o->m_68.m_w[5] = f;
}

//! 0x0042CDD0 sub_0042CDD0
void sub_0042CDD0(u32 a, u32 v)
{
    data_00617970.m_60->m_1c = v;
}

//! 0x0043FE54 sub_0043FE54
void sub_0043FE54(Unk_Flag57* o)
{
    o->m_57 = 1;
    o->m_20->m_d04 = 1;
}

//! 0x0043E100 sub_0043E100
void sub_0043E100(Unk_Short0C0* o)
{
    o->m_c0 = sub_003674F0();
}

//! 0x0041E658 sub_0041E658
void sub_0041E658(Unk_Slot0C* o, u32 a, u32 b, u32 c, u32 d)
{
    sub_00354B68(o->m_8, a, b, c, d);
}

//! 0x0041F04C sub_0041F04C
void sub_0041F04C(Unk_Slot0C* o, u32 a, u32 b, u32 c, u32 d)
{
    sub_00354B68(o->m_c, a, b, c, d);
}

// 0x00439BE0 (sub_0013B9B0(o); sub_0015E858(o->m_14)) not matched: the game does not tail-call the second call
