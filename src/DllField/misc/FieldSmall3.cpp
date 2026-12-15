#include "DllField/FieldSmall3.h"

// unmatched (r2/r3 temp order): f_DllField_000915B4
void f_DllField_000915B4(FieldPair5* dst, const FieldPair5* src)
{
    dst->CopyFrom(src);
}

// unmatched (store order of the two strb): f_DllField_00082510
void f_DllField_00082510(FieldCounter12* p, u8 v)
{
    p->m_10 = 0;
    p->m_11 = v;
    if (p->m_0c + 1 >= 0)
        p->m_0c = p->m_0c + 1;
}

// unmatched (vcvt result stored with vstr): f_DllField_0008A7D8
void f_DllField_0008A7D8(const FieldPosSel* p, s32* x, s32* y)
{
    f32 a = p->m_14;
    f32 b = p->m_08 == 0 ? p->m_0c : p->m_18;
    *x = (s32)b;
    *y = (s32)a;
}

//! DllField:0x00088CCC f_DllField_00088CCC
void f_DllField_00088CCC(FieldVirtHolder* p, s32 a, s32 b)
{
    FieldVirtSub* s = &p->m_1f4;
    if (s->m_04 != 1 && s->m_04 == 2)
        s->m_0c->vf17(a, b);
}

//! DllField:0x00088CF8 f_DllField_00088CF8
void f_DllField_00088CF8(FieldVirtHolder* p)
{
    FieldVirtSub* s = &p->m_1f4;
    if (s->m_04 != 1 && s->m_04 == 2)
        s->m_0c->vf18();
}

inline void FieldPair5::CopyFrom(const FieldPair5* o)
{
    m_00 = o->m_00;
    m_04 = o->m_04;
}
