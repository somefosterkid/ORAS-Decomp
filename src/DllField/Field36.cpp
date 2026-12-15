#include "DllField/Unk_Field36.h"

//! DllField:0x00082FE4 f_DllField_00082FE4
void f_DllField_00082FE4(Unk_F36Src20* a, Unk_F36Out4* out)
{
    out->m_val = a->m_unk20;
    out->m_flag = 1;
}

// 00090578: no match yet (compare/CSE shape)

//! DllField:0x00088D3C f_DllField_00088D3C
f32 f_DllField_00088D3C(Unk_F36Has1B0* a)
{
    f32 r = 0.0f;
    if (a->m_scale)
        r = a->m_scale->m_scale;
    return r;
}

//! DllField:0x00090548 f_DllField_00090548
f32 f_DllField_00090548(Unk_F36Has1D8* a)
{
    if (!a->m_enabled)
        return 0.0f;
    return a->m_scale;
}

// 00082510: no match yet (compare/CSE shape)

//! DllField:0x00086AD4 f_DllField_00086AD4
void f_DllField_00086AD4(Unk_F36Blk0C* a, Unk_F36Block* out)
{
    out->m_m = a->m_blk.m_m;
    out->m_a = a->m_blk.m_a;
    out->m_b = a->m_blk.m_b;
    out->m_c = a->m_blk.m_c;
}

void f_DllField_000935C8(void* p, u32 v);
void f_DllField_000869B0(Unk_F36Sub* p);

//! DllField:0x0008A40C f_DllField_0008A40C
Unk_F36Sub* f_DllField_0008A40C(Unk_F36Holder1C* a)
{
    f_DllField_000935C8(a->m_obj1C, 0);
    return &a->m_sub20;
}

//! DllField:0x0008F6EC f_DllField_0008F6EC
Unk_F36Pair34* f_DllField_0008F6EC(Unk_F36Pair34* a, Unk_F36Pair p)
{
    a->m_pair = p;
    a->m_flag34 = 0;
    f_DllField_000869B0(&a->m_sub8);
    return a;
}

//! DllField:0x00090314 f_DllField_00090314
Unk_F36Pair34* f_DllField_00090314(Unk_F36Pair34* a, Unk_F36Pair p)
{
    a->m_pair = p;
    a->m_flag34 = 0;
    f_DllField_000869B0(&a->m_sub8);
    return a;
}

//! DllField:0x000A25C4 f_DllField_000A25C4
bool f_DllField_000A25C4(int x)
{
    return x == 4 || x == 0x1C || x == 0x23;
}

//! DllField:0x0008A7D8 f_DllField_0008A7D8
void f_DllField_0008A7D8(Unk_F36Scale8* a, s32* x, s32* y)
{
    f32 u = a->m_mode == 0 ? a->m_c : a->m_alt;
    *x = (s32)u;
    *y = (s32)a->m_scale;
}

//! DllField:0x0009018C f_DllField_0009018C
void f_DllField_0009018C(Unk_F36State23C* a, u16 v)
{
    if (a->m_state != 7) {
        a->m_val = v;
        a->m_flag = 1;
    }
}
