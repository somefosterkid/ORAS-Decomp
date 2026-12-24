//@flags: fpregO2
#include "Unk_main_vtable_005DDFFC.h"
#include "Unk_main_vtable_005DB498.h"

//! 0x0039B9CC Unk_main_vtable_005DDFFC::sub_0039B9CC
void Unk_main_vtable_005DDFFC::sub_0039B9CC() {
    u32 kind = 7;
    m_20.m_file = 0;
    m_20.m_index = -1;
    m_28 = 0;
    m_2c = 0;
    m_68 = 0;
    m_6c = 0;
    m_78 = 0;
    m_7c = 0;
    m_80 = 0;
    m_e4 = kind;
    m_e8 = 1.0f;
    m_ec = 1.0f;
    m_f0 = 1.0f;
    m_f4 = 0.0f;
    m_f8 = 0.0f;
    m_fc = 0.0f;
    m_130.x = 0.0f;
    m_130.y = 0.0f;
    m_130.z = 0.0f;
    m_13c = 0;
    m_140 = 0;
    m_144 = 0;
    m_148 = 0;
    m_14c = 0;
    m_154 = 0;
    m_150 = 1;
    m_158 = 0;
    m_15c = 1;
    {
        Unk_Mtx34* d = reinterpret_cast<Unk_Mtx34*>(&m_block84);
        const Unk_Mtx34* src = sub_0017A428();
        *d = *src;
    }
    {
        Unk_Mtx34* d = &m_b4;
        const Unk_Mtx34* src = sub_0017A428();
        *d = *src;
    }
    {
        Unk_Mtx34* d = &m_100;
        const Unk_Mtx34* src = sub_0017A428();
        *d = *src;
    }
}
