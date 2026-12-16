#include "DllField/Unk_Field75.h"

extern "C" void sub_003F1840(u32 v);
extern "C" u32 f_DllField_000C6270(void* p);

// 000A76F0: no match (the game post-increments r1 by 8 on the first store)
void f_DllField_000A76F0(void* unused, Unk_Field75Rec* rec, u8 v)
{
    rec->m_00 = v;
    sub_003F1840(v);
    rec->m_14 = 1.0f;
    rec->m_18 = 0;
    rec->m_19 = 0;
}

//! DllField:0x000C25CC f_DllField_000C25CC
void f_DllField_000C25CC(Unk_Field75Pair* p)
{
    if (p->m_20)
        p->m_20->vf4(p->m_1c);
    if (p->m_d8)
        p->m_d8->vf4(p->m_1c);
}

void f_DllField_0007444C(Unk_Field75Obj* o);

//! DllField:0x000A9100 f_DllField_000A9100
u32 f_DllField_000A9100(Unk_Field75Obj* o, u32 kind)
{
    if (kind == 0 || kind == 1 || kind == 2 || kind == 3) {
        f_DllField_0007444C(o);
        return 0;
    }
    return 0;
}

//! DllField:0x000B1B78 _ZN18Unk_Field75Hold5CC5CheckEv
bool Unk_Field75Hold5CC::Check()
{
    if (f_DllField_000C6270(this))
        return true;
    if (m_5cc && m_5cc->f_DllField_0000D8EC())
        return true;
    return false;
}

extern "C" u32 sub_0010E060(void* p);
extern "C" u32 sub_003560F0(void* p);
extern "C" u32 sub_001EEFB4(void* p);
extern "C" u32 sub_004C7224(u32 key, void* p);

//! DllField:0x000A7FB8 f_DllField_000A7FB8
bool f_DllField_000A7FB8(Unk_Field75Gate* g)
{
    if (g->m_f8 && sub_003560F0(g->m_f8))
        return false;
    if (g->m_104 && !sub_001EEFB4(g->m_104))
        return false;
    return sub_004C7224(sub_0010E060(g->m_10->m_08->m_14), g->m_4c) != 0;
}

// 000AFC18: no match (2 words: the game hoists mov r1,#4 before mov r2,#1)

extern "C" u32 sub_00407EA8(void* p);
Unk_Field75Poly* f_DllField_00072F3C(Unk_Field75Probe* p, u32 arg);

//! DllField:0x000AEE64 f_DllField_000AEE64
u32 f_DllField_000AEE64(Unk_Field75Probe* p)
{
    if (p->m_c0 && sub_004C5278(p->m_c0))
        return 1;
    if (sub_00407EA8(p->m_110))
        return 0;
    Unk_Field75Poly* r = f_DllField_00072F3C(p, 1);
    if (r)
        return r->vf8();
    return 0;
}

// 000AC400 and 000B1B34: no match yet (return-path layout; the game keeps the key in r5)
