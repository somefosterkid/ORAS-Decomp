//@flags: fpreg
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000EF60.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5E68.h"

extern "C" void sub_00139DA4(void *p);
extern "C" void sub_002FF2F8(void *p);
extern "C" void *sub_00453B44(void *p);
extern "C" void sub_0049EEC8();

//! DllHologramMail:0x000047FC Unk_DllHologramMail_vtable_0000EF60::~Unk_DllHologramMail_vtable_0000EF60@D1
Unk_DllHologramMail_vtable_0000EF60::~Unk_DllHologramMail_vtable_0000EF60()
{
    sub_00003B5C();
    if (m_20) sub_0014EA9C(0, 0, 0);
    m_34->vf4();
    if (m_34) {
        delete m_34;
        m_34 = 0;
    }
    for (int i = 0; i < 15; i++) {
        if (m_30[i * 2]) {
            delete m_30[i * 2];
            m_30[i * 2] = 0;
        }
        sub_00139DA4(*(1 + i * 2 + m_30));
    }
    sub_002FF2F8(m_30);
    if (m_2c) {
        delete m_2c;
        m_2c = 0;
    }
    if (m_28) {
        delete m_28;
        m_28 = 0;
    }
    if (m_8) {

        ::operator delete(sub_00453B44(m_8));
        m_8 = 0;
    }
    sub_0049EEC8();
}
