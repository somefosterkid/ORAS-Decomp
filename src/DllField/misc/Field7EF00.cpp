#include "DllField/FieldSmall2.h"

int f_DllField_00000330(int a, int b, int c);

//! DllField:0x00082FE4 f_DllField_00082FE4
void f_DllField_00082FE4(const FieldObj20* obj, FieldCmdOut* out)
{
    u32 v = obj->m_20;
    out->m_04 = v;
    out->m_00 = 1;
}

//! DllField:0x00090578 f_DllField_00090578
bool f_DllField_00090578(const FieldObj23C* obj)
{
    if (obj->m_23c == 7)
        return false;
    return true;
}

// unmatched: f_DllField_000915B4
void f_DllField_000915B4(FieldRec5* dst, const FieldRec5* src)
{
    dst->m_00 = src->m_00;
    dst->m_04 = src->m_04;
}

//! DllField:0x0009F7B4 f_DllField_0009F7B4
void f_DllField_0009F7B4(FieldObjAA4* obj)
{
    u32 v = obj->m_aa4;
    obj->m_aba = 1;
    obj->m_ab0 = v;
}

//! DllField:0x00088D54 f_DllField_00088D54
f32 f_DllField_00088D54(const FieldHolder1AC* h)
{
    f32 r = 0.0f;
    const FieldFloat14* p = h->m_1ac;
    if (p)
        r = p->m_1c;
    return r;
}

//! DllField:0x00088D6C f_DllField_00088D6C
f32 f_DllField_00088D6C(const FieldHolder1AC* h)
{
    f32 r = 0.0f;
    const FieldFloat14* p = h->m_1ac;
    if (p)
        r = p->m_14;
    return r;
}

//! DllField:0x00090560 f_DllField_00090560
f32 f_DllField_00090560(const FieldObj1D8* o)
{
    if (o->m_1d8 == 0)
        return 0.0f;
    return o->m_1c;
}

// unmatched: f_DllField_00082510
void f_DllField_00082510(FieldCounter* c, u8 v)
{
    c->m_10 = 0;
    c->m_11 = v;
    s32 n = c->m_0c + 1;
    if (n >= 0)
        c->m_0c = n;
}

// unmatched: f_DllField_0008A7D8
void f_DllField_0008A7D8(const FieldScale* s, s32* a, s32* b)
{
    f32 x = s->m_14;
    f32 y = s->m_08 == 0 ? s->m_0c : s->m_18;
    *a = (s32)y;
    *b = (s32)x;
}

//! DllField:0x000874A4 f_DllField_000874A4
u16 f_DllField_000874A4(const FieldObj44* o)
{
    if (o->m_44 == 0)
        f_DllField_00000330(0, 0, 0);
    return o->m_44;
}

// unmatched: f_DllField_0007F14C
void f_DllField_0007F14C(FieldVecTab* t, s32 i, const FieldVec7* v)
{
    if (i < 5)
        t->m_00[i] = *v;
    else
        f_DllField_00000330(0, 0, 0);
}

void f_DllField_000935C8(void* p, int v);
void f_DllField_0008F730(u8* p);
void sub_0039533C(FieldSub64* p);
u32 sub_004CA86C(void* p);
FieldSys0C* sub_003FE92C();
void sub_001E40C4(void* p, u32 v);
u32 sub_001E5180(void* p);
u32 sub_0034AF0C(u32 v);

// unmatched: f_DllField_0008A40C
u8* f_DllField_0008A40C(FieldObj1C* o)
{
    f_DllField_000935C8(o->m_1c, 0);
    return &o->m_20;
}

// unmatched: f_DllField_0008F710
u8* f_DllField_0008F710(FieldObj740* o)
{
    f_DllField_0008F730(o->m_740);
    return &o->m_77c;
}

//! DllField:0x0009F5EC f_DllField_0009F5EC
u32 f_DllField_0009F5EC(FieldHolder30* o)
{
    sub_0039533C(o->m_30);
    return sub_004CA86C(o->m_30->m_64);
}

//! DllField:0x000954DC f_DllField_000954DC
u32 f_DllField_000954DC(void* unused, const FieldCmdOut* in)
{
    u16 v = in->m_04;
    sub_001E40C4(sub_003FE92C()->m_0c->m_64, v);
    return 0;
}

//! DllField:0x00095E70 f_DllField_00095E70
u32 f_DllField_00095E70()
{
    u32 r = 0;
    if (sub_001E5180(sub_003FE92C()->m_0c->m_64))
        r = 1;
    return r;
}

// unmatched: f_DllField_00088CCC
void f_DllField_00088CCC(FieldHost1F4* h)
{
    FieldStateSlot* s = &h->m_1f4;
    if (s->m_04 == 2)
        s->m_0c->vf17();
}

// unmatched: f_DllField_00088CF8
void f_DllField_00088CF8(FieldHost1F4* h)
{
    FieldStateSlot* s = &h->m_1f4;
    if (s->m_04 == 2)
        s->m_0c->vf18();
}

// unmatched: f_DllField_00083DC8
void f_DllField_00083DC8(FieldVec3* dst, const FieldVec3* a, const FieldVec3* b)
{
    dst->x = a->y * b->z - a->z * b->y;
    dst->y = a->z * b->x - a->x * b->z;
    dst->z = a->x * b->y - a->y * b->x;
}

// unmatched: f_DllField_0008B6E8
void f_DllField_0008B6E8(FieldHost4* h, int flag)
{
    if (flag) {
        if (h->m_04)
            h->m_04->vf05();
    } else {
        f_DllField_00000330(0, 0, 0);
    }
}

void f_DllField_0006C998(void* p);
u32 sub_004D03AC(u32 v);

//! DllField:0x000934C8 f_DllField_000934C8
bool f_DllField_000934C8(const FieldNode0* n)
{
    if (n->m_14 == 0 && sub_004D03AC(n->m_00))
        return true;
    return false;
}

//! DllField:0x0008A3D8 f_DllField_0008A3D8
void f_DllField_0008A3D8(FieldObj48* o, u8 v)
{
    o->m_9d = v;
    if (v != 0)
        return;
    if (o->m_48)
        f_DllField_0006C998(o->m_48);
    o->m_b0 = 0;
    o->m_b4 = 0;
    o->m_b8 = 0;
}

// unmatched: f_DllField_0008BBE4
u32 f_DllField_0008BBE4(const FieldGrid* g, const FieldVec3* v)
{
    u32 lo = (s32)(v->z / g->m_0c) & 0xff;
    u32 hi = (s32)(v->x / g->m_0c) & 0xff;
    return lo | (hi << 8);
}

void sub_001E55D8(void* p, u32 a, u32 b, u32 c);
void sub_003FCAF8(void* p, u32 a, u32 b, bool c);
void sub_003EBB24(f32 v);

// unmatched (regs/clamp): f_DllField_00095BF0
u32 f_DllField_00095BF0(void* unused, const FieldCmdArgs* a)
{
    u16 x = a->m_04;
    u16 y = a->m_08;
    u16 z = a->m_0c;
    sub_001E55D8(sub_003FE92C()->m_0c->m_64, x, y, z);
    return 0;
}

// unmatched (regs/clamp): f_DllField_000962BC
u32 f_DllField_000962BC(void* unused, const FieldCmdArgs* a)
{
    u16 x = a->m_04;
    u16 y = a->m_08;
    bool z = a->m_0c != 0;
    sub_003FCAF8(sub_003FE92C()->m_14, x, y, z);
    return 0;
}

//! DllField:0x000A0B34 f_DllField_000A0B34
FieldElem44* f_DllField_000A0B34(FieldArr44* o, u32 i)
{
    if (o->m_1c4 > i)
        return &o->m_b4[i];
    f_DllField_00000330(0, 0, 0);
    return &o->m_b4[0];
}

// unmatched (regs/clamp): f_DllField_000881B8
void f_DllField_000881B8(FieldClamp* o, f32 v)
{
    o->m_04 = v;
    if (v <= 0.01f)
        v = 0.01f;
    o->m_04 = v;
    sub_003EBB24(o->m_08);
    o->m_00 = 1;
}

// unmatched (regs/clamp): f_DllField_00088FF4
void f_DllField_00088FF4(FieldClamp* o, f32 v)
{
    o->m_04 = v;
    if (v <= 0.01f)
        v = 0.01f;
    o->m_04 = v;
    sub_003EBB24(o->m_08);
    o->m_00 = 0;
}

void sub_001E30B8(void* p, bool a, bool b);
void sub_00482998(void* p, int v);

// unmatched (regs): f_DllField_000950B4
u32 f_DllField_000950B4(void* unused, const FieldCmdArgs* a)
{
    bool x = a->m_04 != 0;
    bool y = a->m_08 != 0;
    sub_001E30B8(sub_003FE92C()->m_0c->m_64, x, y);
    return 0;
}

//! DllField:0x0009F720 f_DllField_0009F720
u32 f_DllField_0009F720(FieldState04* o)
{
    if (o->m_00 & 3) {
        f_DllField_00000330(0, 0, 0);
        return 0;
    }
    sub_00482998(o->m_04, 1);
    o->m_00 = 0x10;
    return 1;
}

// unmatched (pool order): f_DllField_00091AD0
void f_DllField_00091AD0(FieldRec2C* o)
{
    o->m_00 = 1;
    o->m_04 = -1;
    o->m_08 = 9;
    o->m_0c = 0.0f;
    o->m_10 = 0.0f;
    o->m_14 = 1.0f;
    o->m_18 = 1.0f;
    o->m_1c = 1.0f;
    o->m_20 = 1.0f;
    o->m_24 = 1.0f;
    o->m_28 = 1.0f;
}

//! DllField:0x000915C8 f_DllField_000915C8
void f_DllField_000915C8(FieldRecB* o, const FieldTriple* src)
{
    o->m_00 = 0;
    o->m_04.m_00 = src->m_00;
    o->m_04.m_04 = src->m_04;
    o->m_04.m_08 = src->m_08;
    o->m_14 = 0.0f;
    o->m_18 = 0.0f;
    o->m_1c = 1.0f;
    o->m_20 = 0.0f;
    o->m_24 = 1.0f;
    o->m_28 = 0.0f;
}
