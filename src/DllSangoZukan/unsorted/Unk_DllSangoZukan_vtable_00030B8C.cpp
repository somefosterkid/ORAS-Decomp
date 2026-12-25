#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030B8C.h"
#include "Unk_ZukanLink.h"
#include "proto/sub_001235A8.h"

Unk_DllSangoZukan_vtable_00030B8C_Poly* sub_00112090(void* mem, void* v);
Unk_DllSangoZukan_vtable_00030B8C_Poly* sub_000179FC(void* mem, Unk_ZukanSetup1C* setup);

//! DllSangoZukan:0x00009BA4 Unk_DllSangoZukan_vtable_00030B8C::vf8
int Unk_DllSangoZukan_vtable_00030B8C::vf8() {
    Unk_ZukanSetup1C s;
    s.m_a = m_20.m_0 ? m_20.m_0 : m_8;
    s.m_body.m_b = m_20.m_4 ? m_20.m_4 : m_c;
    void* mem = sub_001235A8(0xc, m_8);
    Unk_DllSangoZukan_vtable_00030B8C_Poly* p = (Unk_DllSangoZukan_vtable_00030B8C_Poly*)mem;
    if (mem) {
        p = sub_00112090(mem, s.m_a);
    }
    m_28 = p;
    mem = sub_001235A8(0xc, m_8);
    p = (Unk_DllSangoZukan_vtable_00030B8C_Poly*)mem;
    if (mem) {
        p = sub_00112090(mem, s.m_body.m_b);
    }
    m_2c = p;
    s.m_body.m_p28 = m_28;
    s.m_body.m_p2c = m_2c;
    s.m_body.m_flag = 0;
    s.m_body.m_src20 = m_10->m_20;
    s.m_body.m_14 = m_14;
    mem = sub_001235A8(0x24, m_8);
    p = (Unk_DllSangoZukan_vtable_00030B8C_Poly*)mem;
    if (mem) {
        p = sub_000179FC(mem, &s);
    }
    m_1c = p;
    m_4 = (m_4 + 1) % 12;
    return 0;
}
