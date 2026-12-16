#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030DAC.h"

typedef Unk_DllSangoZukan_vtable_00030DAC Zukan30DAC;
typedef Unk_DllSangoZukan_vtable_00030DAC_Poly Zukan30DACPoly;

void* sub_001235A8(u32 size, void* heap);
void sub_00391CE8(void* p);
int f_DllSangoZukan_0001902C(void* p);
void f_DllSangoZukan_00029B34(Unk_DllSangoZukan_Obj1c* p, u32 v);
Zukan30DACPoly* f_DllSangoZukan_00001BB4(void* mem, const Unk_DllSangoZukan_Setup* s, u32 a, u32 b);
void f_DllSangoZukan_0000BA50(Zukan30DAC* p);
void f_DllSangoZukan_00016090(Zukan30DAC* p, const Unk_DllSangoZukan_Req* r);
void f_DllSangoZukan_00015ECC(Zukan30DAC* p, u32 v);

// builds the 0x58-byte helper from the setup words, flushes pending work; steps the index of twelve
//! DllSangoZukan:0x0000BF3C Unk_DllSangoZukan_vtable_00030DAC::vf8
int Zukan30DAC::vf8() {
    {
    Unk_DllSangoZukan_Setup setup;
    setup.m_00 = m_8;
    setup.m_04 = m_c;
    setup.m_08 = 1;
    setup.m_0c = 1;
    setup.m_10 = m_18;
    setup.m_14 = m_1c->m_38;
    setup.m_18 = m_20->m_28;
    setup.m_1c = 0;
    setup.m_20 = 0;
    setup.m_24 = 1;
    void* mem = sub_001235A8(0x58, m_8);
    Zukan30DACPoly* obj = (Zukan30DACPoly*)mem;
    if (mem) {
        obj = f_DllSangoZukan_00001BB4(mem, &setup, 0, 0);
    }
    m_24 = obj;
    }
    f_DllSangoZukan_0000BA50(this);
    if (m_28.m_0 != 0) {
        Unk_DllSangoZukan_Req req = m_28;
        m_28.m_0 = 0;
        f_DllSangoZukan_00016090(this, &req);
    }
    if (m_35 != 0) {
        m_35 = 0;
        f_DllSangoZukan_00015ECC(this, 1);
    }
    m_4 = (m_4 + 1) % 12;
    return 0;
}

// releases the helper and its buffers, steps the index of twelve; returns 1 while the helper is busy
// best form: 4w off (mov r5,#0 scheduled before the m_44 store); not marked
// DllSangoZukan:0x0000C10C Unk_DllSangoZukan_vtable_00030DAC::vf14
int Zukan30DAC::vf14() {
    if (m_24 != 0 && f_DllSangoZukan_0001902C(m_24) > 0) {
        return 1;
    }
    f_DllSangoZukan_00029B34(m_1c, 0);
    Unk_DllSangoZukan_Obj1c* o1c = m_1c;
    o1c->m_44 = true;
    Zukan30DACPoly* t3c = m_3c;
    if (t3c != 0) {
        sub_00391CE8(m_1c->m_38);
        if (m_3c != 0) {
            delete m_3c;
            m_3c = 0;
        }
    }
    if (m_38 != 0) {
        operator delete(m_38);
        m_38 = 0;
    }
    if (m_24 != 0) {
        delete m_24;
        m_24 = 0;
    }
    m_4 = (m_4 + 1) % 12;
    return 0;
}
