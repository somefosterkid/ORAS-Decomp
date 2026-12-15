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
        p->m_20->vf4(p->m_1C);
    if (p->m_D8)
        p->m_D8->vf4(p->m_1C);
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
    if (m_5CC && m_5CC->f_DllField_0000D8EC())
        return true;
    return false;
}

// 000AC400 and 000B1B34: no match yet (return-path layout; the game keeps the key in r5)
