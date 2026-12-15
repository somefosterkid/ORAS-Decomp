#include "DllField/FieldSmall2.h"

int f_DllField_00000330(int a, int b, int c);

//! DllField:0x00082FE4 f_DllField_00082FE4
void f_DllField_00082FE4(const FieldObj20* obj, FieldCmdOut* out)
{
    out->m_04 = obj->m_20;
    out->m_00 = 1;
}

//! DllField:0x00090578 f_DllField_00090578
bool f_DllField_00090578(const FieldObj23C* obj)
{
    return obj->m_23c != 7;
}

//! DllField:0x000915B4 f_DllField_000915B4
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
    const FieldFloat14* p = h->m_1ac;
    if (p)
        return p->m_1c;
    return 0.0f;
}

//! DllField:0x00088D6C f_DllField_00088D6C
f32 f_DllField_00088D6C(const FieldHolder1AC* h)
{
    const FieldFloat14* p = h->m_1ac;
    if (p)
        return p->m_14;
    return 0.0f;
}

//! DllField:0x00090560 f_DllField_00090560
f32 f_DllField_00090560(const FieldObj1D8* o)
{
    if (o->m_1d8)
        return o->m_1c;
    return 0.0f;
}

//! DllField:0x00082510 f_DllField_00082510
void f_DllField_00082510(FieldCounter* c, u8 v)
{
    c->m_10 = 0;
    c->m_11 = v;
    s32 n = c->m_0c + 1;
    if (n >= 0)
        c->m_0c = n;
}

//! DllField:0x0008A7D8 f_DllField_0008A7D8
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

//! DllField:0x0007F14C f_DllField_0007F14C
void f_DllField_0007F14C(FieldVecTab* t, s32 i, const FieldVec7* v)
{
    if (i < 5)
        t->m_00[i] = *v;
    else
        f_DllField_00000330(0, 0, 0);
}
