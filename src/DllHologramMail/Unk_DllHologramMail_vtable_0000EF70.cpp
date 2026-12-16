//@flags: fpreg
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000EF70.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030AA8.h"

extern "C" void* sub_00371E20(void* p);
extern "C" void* sub_003724A0(void* p);

//! DllHologramMail:0x00004E9C Unk_DllHologramMail_vtable_0000EF70::~Unk_DllHologramMail_vtable_0000EF70@D1
Unk_DllHologramMail_vtable_0000EF70::~Unk_DllHologramMail_vtable_0000EF70()
{
    if (m_1c) {
        sub_00139DA4(m_1c);
        m_1c = 0;
    }
    m_2c->m_04 = 0;
    sub_00139DA4(m_30);
    if (m_2c) {
        delete m_2c;
        m_2c = 0;
    }
    for (int i = 0; i < 2; i++) {
        sub_00139404(m_3c, m_44[i]);
    }
    sub_00372174(m_3c, m_40);
    for (int i = 0; i < 2; i++) {
        if (m_4c[i]) {
            ::operator delete(sub_00371E20(m_4c[i]));
            m_4c[i] = 0;
        }
    }
    if (m_3c) {
        ::operator delete(sub_003724A0(m_3c));
        m_3c = 0;
    }
    if (m_14) {
        sub_00139DA4(m_14);
        m_14 = 0;
    }
    if (m_1c) {
        sub_00139DA4(m_1c);
        m_1c = 0;
    }
    if (m_c) {
        delete m_c;
        m_c = 0;
    }
    m_10 = 0;
}
