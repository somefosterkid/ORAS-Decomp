#include "DllField/FieldSmall3.h"
#include "proto/sub_004028D0.h"
#include "proto/sub_DllField_00000330.h"

void sub_003BF748(void* p, s32 a, s32 b);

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

//! DllField:0x000871B4 f_DllField_000871B4
void f_DllField_000871B4(FieldVirtHolder2* p)
{
    if (p->m_1f8 == 2) {
        FieldRet5C* r = p->m_200->vf31();
        if (r)
            sub_003BF748(r->m_5c, 5, 0);
    }
}

// unmatched (mov r1/r2 order): f_DllField_000983F0
void f_DllField_000983F0(FieldFlag31* p)
{
    if (!p->m_31) {
        p->m_31 = 1;
        p->m_60 = 0;
        sub_004028D0(p->m_00);
    }
}

//! DllField:0x0008B6E8 f_DllField_0008B6E8
void f_DllField_0008B6E8(FieldCall5* p, s32 flag, s32 unused)
{
    if (flag) {
        if (p->m_04)
            p->m_04->vf5(flag, unused);
    } else {
        sub_DllField_00000330(0, 0, 0);
    }
}

// unmatched (first two vldr order): f_DllField_0008BBE4
u32 f_DllField_0008BBE4(const FieldGrid* g, const FieldVec3I* v)
{
    u32 b = (u8)(s32)(v->m_00 / g->m_0c);
    u32 a = (u8)(s32)(v->m_08 / g->m_0c);
    return a | (b << 8);
}

extern "C" FieldEntry12 data_DllField_000F17DC[0x43];

//! DllField:0x00088E74 f_DllField_00088E74
FieldEntry12* f_DllField_00088E74(u32 key)
{
    FieldEntry12* e = data_DllField_000F17DC;
    for (u32 i = 0; i < 0x43; i++, e++) {
        if (e->m_00 == key)
            return e;
    }
    sub_DllField_00000330(0, 0, 0);
    return data_DllField_000F17DC;
}
